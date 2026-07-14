#include "linkedlist.h"

#include <stdio.h>

int main(void) {
    LinkedList list;
    list_init(&list);

    list_push_back(&list, 10);
    list_push_back(&list, 20);
    list_push_front(&list, 5);
    list_insert_after(&list, 10, 15);

    puts("รายการเริ่มต้น:");
    list_print(&list);
    printf("จำนวนโหนด: %zu\n", list.size);

    printf("ค้นหา 20: %s\n", list_contains(&list, 20) ? "พบ" : "ไม่พบ");
    list_remove(&list, 10);

    puts("หลังลบ 10:");
    list_print(&list);

    list_clear(&list);
    return 0;
}
