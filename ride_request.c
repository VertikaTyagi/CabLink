#include "header.h"

RideRequest *enqueue_request(RideRequest *head, int user_id, char pickup[], char destination[]) {
    RideRequest *node = malloc(sizeof(RideRequest));
    node->user_id = user_id;
    strcpy(node->pickup, pickup);
    strcpy(node->destination, destination);
    node->next = NULL;

    if (!head) return node;
    RideRequest *temp = head;
    while (temp->next) temp = temp->next;
    temp->next = node;
    return head;
}

RideRequest *dequeue_request(RideRequest **head) {
    if (!*head) return NULL;
    RideRequest *temp = *head;
    *head = (*head)->next;
    return temp;
}
