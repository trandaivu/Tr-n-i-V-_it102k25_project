#include <stdio.h>
#include <string.h>

#define MAX 100


struct Location {
    char name[50];
};

struct Trip {
    char tripId[20];
    struct Location departure;
    struct Location destination;
    char date[20];
    int totalSeats;
    int bookedSeats;
};


struct Trip list[MAX];
int n = 0;


void addTrip();
void updateTrip();
int findTripIndex(char id[]);


int main() {
    int choice;

    while (1) {
        printf("\n===== MENU =====\n");
        printf("1. Them chuyen\n");
        printf("2. Cap nhat chuyen\n");
        printf("3. Dat ve (dang trong)\n");
        printf("4. Kiem tra ticket (dang trong)\n");
        printf("5. Liet ke chuyen (dang trong)\n");
        printf("6. Thanh toan (dang trong)\n");
        printf("7. Khoa / Huy ticket (dang trong)\n");
        printf("8. Bao cao doanh thu (dang trong)\n");
        printf("0. Thoat\n");

        printf("Chon: ");
        scanf("%d", &choice);
        getchar();

        switch (choice) {
            case 1:
                addTrip();
                break;

            case 2:
                updateTrip();
                break;

            case 0:
                return 0;

            default:
                printf("Lua chon khong hop le!\n");
        }
    }
}


void addTrip() {

    printf("Nhap ma chuyen xe: ");
    fgets(list[n].tripId, sizeof(list[n].tripId), stdin);

    printf("Nhap ten diem khoi hanh: ");
    fgets(list[n].departure.name, sizeof(list[n].departure.name), stdin);

    printf("Nhap ten diem den: ");
    fgets(list[n].destination.name, sizeof(list[n].destination.name), stdin);

    printf("Nhap ngay gio khoi hanh: ");
    fgets(list[n].date, sizeof(list[n].date), stdin);

    printf("Nhap tong so ghe: ");
    scanf("%d", &list[n].totalSeats);

    printf("Nhap so ghe da dat: ");
    scanf("%d", &list[n].bookedSeats);
    getchar();

    n++;
    printf(">>> Them chuyen thanh cong!\n");
}


int findTripIndex(char id[]) {
    for (int i = 0; i < n; i++) {
        if (strcmp(list[i].tripId, id) == 0)
            return i;
    }
    return -1;
}


void updateTrip() {
    char id[20];

    printf("Nhap ma chuyen can cap nhat: ");
    fgets(id, sizeof(id), stdin);

    int index = findTripIndex(id);
    if (index == -1) {
        printf(">>> Khong tim thay chuyen xe!\n");
        return;
    }

    printf("\n=== Cap nhat thong tin chuyen ===\n");

    printf("Nhap ten diem khoi hanh moi: ");
    fgets(list[index].departure.name, sizeof(list[index].departure.name), stdin);

    printf("Nhap ten diem den moi: ");
    fgets(list[index].destination.name, sizeof(list[index].destination.name), stdin);

    printf("Nhap ngay gio moi: ");
    fgets(list[index].date, sizeof(list[index].date), stdin);

    printf("Nhap tong so ghe moi: ");
    scanf("%d", &list[index].totalSeats);

    printf("Nhap so ghe da dat moi: ");
    scanf("%d", &list[index].bookedSeats);
    getchar();

    printf(">>> Cap nhat thanh cong!\n");
}

