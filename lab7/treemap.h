#ifndef TREEMAP_H
#define TREEMAP_H
#include <string>
#include <iostream>
#include <cstdlib>

template <class K, class V>
struct treemap_t {
    struct pair_t {
        K key;
        V value;
    };
    struct node_t: pair_t{
        node_t* parent;
        node_t* left;
        node_t* right;
        node_t(node_t* parent): parent{parent}, left{nullptr}, right{nullptr}{

        };   
    };
    node_t* root;
    treemap_t(): root{nullptr}{

    };
    node_t* lookup(node_t** pcur, node_t* parent, const K* key, bool create){
        if (*pcur==nullptr){
            if (!create){
                return nullptr;
            }
            else{
                *pcur = new node_t { parent };
                (*pcur)->key = *key;
            }
        }
        node_t* cur = *pcur;
        if (*key < cur->key){
            return lookup(&cur->left, cur, key, create);
        }
        if (cur->key<*key){
            return lookup(&cur->right, cur, key, create);
        }
        return cur;
    };
    void set_at(const K& key, const V& value){
        node_t* node=lookup(&root, nullptr, &key, true); // need to use address-of operator (&) for key since
                                                        // lookup() takes const K* key instead of const K key  
        node->value=value;
    };
    V& at(const K& key){
        node_t* node=lookup(&root, nullptr, &key, false);
        if (node==nullptr){
            std::cout << "key does not exist" << std::endl;
            exit(1);
        }
        return node->value;
    }
    void display(node_t* cur, std::string prefix){
        if (cur==nullptr){
            return;
        }
        display(cur->left, prefix+" ");
        std::cout << prefix << "(" << cur->key << ", " << cur->value << ")" << std::endl;
        display(cur->right, prefix+" ") ;
    };
    void display(){
        display(root, "");
    };
    struct iterator_t{
        node_t* cur;
        iterator_t(node_t* root){
            cur=root;
            if (cur!=nullptr){
                while (cur->left!=nullptr){
                    cur=cur->left;
                }
            }
        };
        void next(){
            if (cur==nullptr){
                return;
            }
            if (cur->right!=nullptr){
                cur=cur->right;
                while (cur->left!=nullptr){
                    cur=cur->left;
                }
            }
            else{
                while (cur->parent!=nullptr && cur==cur->parent->right){
                    cur=cur->parent;
                }
                cur=cur->parent;
            }
        };
        iterator_t& operator ++(){
            next();
            return *this; // *this instead of this since the type required is iterator_t&
        };
        bool operator != (const iterator_t& it) const{
            return this->cur != it.cur;
        };
        pair_t& operator *(){
            return *cur;
        };
    };
    iterator_t begin(){
        return iterator_t{root}; // use curly braces to create an iterator_t object directly
    };
    V& operator [] (const K& key){ // roughly the same as at() but different in signiture, 
                                   // thus the function returns V& instead of V
        node_t* node=lookup(&root, nullptr, &key, true);
        return node->value;
    };
    iterator_t end(){
        return iterator_t{nullptr};
    };
};

#endif
