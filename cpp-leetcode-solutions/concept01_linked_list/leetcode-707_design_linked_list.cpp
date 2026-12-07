/**
    LeetCode Question 707:
        https://leetcode.com/problems/design-linked-list
 */
#include <stdlib.h>
#include <iostream>

using namespace std;

// 1. Define the individual node structure
typedef struct Node {
    int val;
    struct Node* next;
} node;

// 2. Define the main Linked List structure containing metadata
typedef struct {
    Node* head;
    int size;
} myLinkedList;


myLinkedList* myLinkedListCreate() {
    myLinkedList* list = (myLinkedList*) malloc (sizeof(myLinkedList));
    list -> head = NULL;
    list -> size = 0;
    return obj;
}

int myLinkedListGet(myLinkedList* obj, int index) {
    if(index < 0 || index >= obj -> size){
        return -1;
    }
    node* temp = obj -> head;
    int count = 1;
    while(temp != NULL){
        if(count == index){
            return temp -> val;
        }
        count++;
        temp = temp -> next;
    }
    return -1;
}

void myLinkedListAddAtHead(myLinkedList* obj, int val) {
    node* newHead = (node*) malloc (sizeof(node));
    newHead->val = val;
    newHead->next = obj -> head;
    obj -> head = newHead;
    obj->size++;
}

void myLinkedListAddAtTail(myLinkedList* obj, int val) {
    node* newNode = (node*) malloc (sizeof(node));
    newNode -> val = val;
    newNode -> next = NULL;

    if (obj->size == 0) {
        obj->head = newNode;
    } else {
        node* temp = obj -> head;
        for(int i = 0; i < obj->size - 1; i++){
            temp = temp -> next;
        }
        temp->next = newNode;
    }
    obj->size++;
}

void myLinkedListAddAtIndex(myLinkedList* obj, int index, int val) {
    if(val > obj->size){
        return;
    }

    if (index <= 0) {
        myLinkedListAddAtHead(obj, val);
        return;
    }
    if (index == obj->size) {
        myLinkedListAddAtTail(obj, val);
        return;
    }

    node* temp = (node*) malloc (sizeof(node));
    temp -> val = val;

    node* cur = obj -> head;

    for(int i= 0; i < index - 1 ;i++){
        cur = cur -> next;
    }
    temp -> next = cur -> next;
    cur -> next = temp;

    obj -> size++;
}

void myLinkedListDeleteAtIndex(myLinkedList* obj, int index) {


}

void myLinkedListFree(myLinkedList* obj) {
    obj -> head = NULL;
}

/**
 * Your MyLinkedList struct will be instantiated and called as such:
 * MyLinkedList* obj = myLinkedListCreate();
 * int param_1 = myLinkedListGet(obj, index);

 * myLinkedListAddAtHead(obj, val);

 * myLinkedListAddAtTail(obj, val);

 * myLinkedListAddAtIndex(obj, index, val);

 * myLinkedListDeleteAtIndex(obj, index);

 * myLinkedListFree(obj);
*/