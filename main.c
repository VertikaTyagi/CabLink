#include "header.h"

int main() {
    create_tables();
    insert_default_data();

    RideRequest *queue = NULL;
    int choice, user_id = 0;

    while (1) {
        printf("\n=== Smart Cab Pooling System ===\n");
        printf("1. Signup\n2. Login\n3. Request Ride\n4. Process Ride Queue\n5. Exit\nChoice: ");
        scanf("%d", &choice);

        if (choice == 1) signup_user();
        else if (choice == 2) user_id = login_user();
        else if (choice == 3) {
            if (!user_id) {
                printf("Please login first!\n");
                continue;
            }
            char pickup[50], dest[50];
            printf("Pickup: "); scanf("%s", pickup);
            printf("Destination: "); scanf("%s", dest);
            queue = enqueue_request(queue, user_id, pickup, dest);
            printf("Ride request added to queue.\n");
        }
        else if (choice == 4) {
            if (!queue) { printf("No requests.\n"); continue; }
            RideRequest *req = dequeue_request(&queue);
            printf("Processing ride for User %d...\n", req->user_id);
            allocate_cab(req);
            free(req);
        }
        else if (choice == 5) break;
        else printf("Invalid choice.\n");
    }

    return 0;
}
