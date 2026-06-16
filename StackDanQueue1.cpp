#include <iostream>
#include <algorithm>
 using namespace std;
#define MAX 5 
struct Stack {
    int data[MAX];
     int top;
} st;
void initStack() {
    st.top = -1;
}
bool isFullStack() {
    return st.top == MAX - 1;
}
bool isEmptyStack() {
    return st.top == -1;
}
void pushStack(int val) {
    if (isFullStack()) {
        cout << "Stack Penuh!\n";
         } else {
        st.top++;
        st.data[st.top] = val;
        cout << "Data " << val << " berhasil di-push.\n";
    }
}
void popStack() {
	 if (isEmptyStack()) {
	 	 cout << "Stack kosong!\n";
	 	  } else {
	 	  	 cout << "Data " << st.data[st.top] << " berhasil di-pop.\n";
	 	  	  st.top--;
    }
}
void clearStack() {
    st.top = -1;
    cout << "Stack berhasil dikosongkan.\n";
}
void printStack() {
    if (isEmptyStack()) {
        cout << "(Kosong)";
         } else {
        for (int i = st.top; i >= 0; i--) {
         cout << st.data[i] << " ";
        }
	  }
    cout << endl;
}
	struct Queue {
	 int data[MAX];
    int head;
    int tail;
} q;
void initQueue() {
    q.head = q.tail = -1;
}
bool isEmptyQueue() {
    return q.tail == -1;
}
bool isFullQueue() {
    return q.tail == MAX - 1;
}
void enqueue(int val) {
    if (isFullQueue()) {
    cout << "Queue Penuh!\n";
    } else {
     if (isEmptyQueue()) {
            q.head = q.tail = 0;
        } else {
		q.tail++;
        }
        q.data[q.tail] = val;
        cout << "Data " << val << " berhasil di-enqueue.\n";
    }
}
void dequeue() {
    if (isEmptyQueue()) {
    cout << "Queue kosong!\n";
    } else {
     cout << "Data " << q.data[q.head] << " berhasil di-dequeue.\n";
	 	 if (q.head == q.tail) {
            q.head = q.tail = -1; 
        } else {
            q.head++;
        }
    }
}
void clearQueue() {
	 q.head = q.tail = -1;
	  cout << "Queue berhasil dikosongkan.\n";
}
void printQueue() {
	 if (isEmptyQueue()) {
	 	cout << "(Kosong)";
    } else {
     for (int i = q.head; i <= q.tail; i++) {
	 	cout << q.data[i] << " ";
        }
    }
     cout << endl;
}
void binarySearch(int arr[], int size, string type) {
	 if (size == 0) {
	 cout << "Data " << type << " masih kosong untuk dicari.\n";
	  return;
    }
 sort(arr, arr + size); 
  cout << "Data setelah diurutkan untuk Binary Search: ";
    for(int i=0; i<size; i++) cout << arr[i] << " ";
	  cout << endl;
	 int cari;
	 cout << "Masukkan angka yang ingin dicari: ";
	  cin >> cari;
  int awal = 0, akhir = size - 1, posisi = -1;
  while (awal <= akhir) {
  	  int tengah = awal + (akhir - awal) / 2;
  	   if (arr[tengah] == cari) {
  	    posisi = tengah;
		break;
        }
	if (arr[tengah] < cari) awal = tengah + 1;
        else akhir = tengah - 1;
    }	  	
     if (posisi != -1)
        cout << "Data " << cari << " ditemukan.\n";
    else
        cout << "Data " << cari << " tidak ditemukan.\n";
	}
	void menuStack() {
    int pilih, val;
    do {
     cout << "\n+++++++++++++++++++++++++++++\n";
    	cout << "+++++++++ STACK +++++++++++++\n";
		cout << "Tampil data : "; printStack();
		cout << "menu pilihan :\n";
		cout << "1. Push\n2. Pop\n3. Clear\n4. Pencarian (Binary Search)\n5. Kembali\n";
		cout << "pilih .... : ";
		cin >> pilih;
		
		 switch (pilih) {
            case 1:
             cout << "Masukkan nilai: "; cin >> val;
                pushStack(val); break;
			case 2: popStack(); break;
            case 3: clearStack(); break;
			case 4: binarySearch(st.data, st.top + 1, "Stack"); break;
			 }
    } while (pilih != 5);
}void menuQueue() {
    int pilih, val;
    do {
	cout << "\n+++++++++++++++++++++++++++++\n";
    cout << "+++++++++ QUEUE +++++++++++++\n";
	cout << "Tampil data : "; printQueue();	
	cout << "menu pilihan :\n";
	cout << "1. Enqueue\n2. Dequeue\n3. Clear\n4. Pencarian (Binary Search)\n5. Kembali\n";
	cout << "pilih ..... : ";
    cin >> pilih; 
	
	 switch (pilih) {
            case 1:
			 cout << "Masukkan nilai: "; cin >> val;
			  enqueue(val); break;
			  case 2: dequeue(); break;
			  case 3: clearQueue(); break;
            case 4: 
			
                int temp[MAX];
				int size = 0;
				 for(int i=q.head; i<=q.tail; i++) { temp[size++] = q.data[i]; }
				 binarySearch(temp, size, "Queue"); break;
        }
    } while (pilih != 5);
}	int main() {
    initStack();
    initQueue();
    int menu;
     do {
        cout << "\n+++++++++++++++++++++++++++++\n";
        cout << "         MENU PILIHAN         \n";
		cout << "1. Stack\n2. Queue\n3. Keluar\n";
        cout << "pilih ... : ";
		cin >> menu; 
		
		 switch (menu) {
		  case 1: menuStack(); break;
			case 2: menuQueue(); break;
		 	case 3: cout << "Keluar program.\n"; break;	
			default: cout << "Pilihan tidak valid.\n";
        }	
		 } while (menu != 3);

  return 0;
}	


