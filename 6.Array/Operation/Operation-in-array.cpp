
✅ Most Important Summary (Logic Line)

✅ Traversing → Loop 0 to size-1
✅ Insertion → Right Shift + place value
✅ Deletion → Left Shift
✅ Searching → Compare one by one
✅ Reverse → Two pointers swap
✅ Sorting → Compare + Swap
✅ Max/Min → Keep best value
✅ Merge/Copy → Loop copy
✅ Rotation → Save + shift + put back

✅ 1)-------------------------- Traversing (Print / Visit)---------------------
👉 Array ke har element ko 1 by 1 access karna.
--------------------------------------------
✅ Example Work:
--------------------------------------------
Print all elements

Count elements
--------------------------------------------
🔑 Logic:
--------------------------------------------
Start i = 0

Go till i < size

Print arr[i]
--------------------------------------------
✅ Code:
--------------------------------------------
for(int i=0; i<size; i++){
    cout << arr[i] << " ";
}

✅ 2) ---------------Insertion (Add Element at Any Position)------------------------------------------
👉 Array me new element add karna (position/index pe).
----------------------------
✅ Types:
--------------------------------------------
✅ (A) Insert at End

last me add

✅ (B) Insert at Beginning

index 0 pe add (shift right)

✅ (C) Insert at Any Position

beech me add (shift required)
--------------------------------------------------------
📌 Important:

Normal array fixed size hota hai, so insertion ke liye space hona chahiye.
--------------------------------------------------------
🔑 Logic:
--------------------------------------------
Suppose you want to insert value at pos

Check space available (size < capacity)

Shift all elements right from last index to pos

Put arr[pos] = value

Increase size by 1
--------------------------------------------
✅ Example:

arr = [10,20,30,40], size=4
insert 25 at pos=2
shift: [10,20,30,30,40]
insert: [10,20,25,30,40]

--------------------------------------------
✅ Code:

for(int i=size; i>pos; i--){
    arr[i] = arr[i-1];
}
arr[pos] = value;
size++;

✅ 3)--------------------- Deletion (Remove Element from Any Position)--------------
👉 Array me se element ko remove karna.
-----------------------------------------------------
✅ Types:

✅ (A) Delete from End
✅ (B) Delete from Beginning (shift left)
✅ (C) Delete from any Position
-----------------------------------------------------
🔑 Logic:
--------------------------------------------
To delete element from pos

Shift elements left from pos to size-2

Decrease size by 1
--------------------------------------------
✅ Example:

arr = [10,20,30,40], size=4
delete pos=1
shift: [10,30,40,_]
size=3

--------------------------------------------
✅ Code:

for(int i=pos; i<size-1; i++){
    arr[i] = arr[i+1];
}
size--;

✅ 4)------------------------- Searching (Linear Search)--------------
👉 Element array me present hai ya nahi find karna.

-----------------------------------------------------
✅ Types:

✅ (A) Linear Search (O(n))

one by one check

for(int i=0; i<size; i++){
   if(arr[i] == key) { cout<<"Found"; }
}

✅ (B) Binary Search (O(log n))

⚠️ Only works when array is sorted
-----------------------------------------------------
🔑 Logic:
--------------------------------------------
Start from index 0

Compare each element with key

If found → return index

Else → not found
--------------------------------------------
✅ Code:

int key = 30;
int index = -1;

for(int i=0; i<size; i++){
    if(arr[i] == key){
        index = i;
        break;
    }
}

✅ 5)-------------------------- Update / Modify Value--------------
👉 Kisi index pe value change karna.
--------------------------------------------
Example:

arr[2] = 999;
--------------------------------------------
🔑 Logic:
--------------------------------------------
Choose index

Replace old value with new value
--------------------------------------------
✅ Code:

arr[index] = newValue;

✅ 6)------------------------------ Find Maximum Element----------------------
🔑 Logic:
--------------------------------------------
Assume first element is max

Compare with all

Update max when bigger value found
--------------------------------------------
✅ Code:

int mx = arr[0];
for(int i=1; i<size; i++){
    if(arr[i] > mx){
        mx = arr[i];
    }
}

✅ 7)-------------- Find Minimum Element------------------------------------
🔑 Logic:
--------------------------------------------
Same like max, just reverse condition
--------------------------------------------
✅ Code:

int mn = arr[0];
for(int i=1; i<size; i++){
    if(arr[i] < mn){
        mn = arr[i];
    }
}

✅ 8)------------------------------ Sum and Average------------------------------------
🔑 Logic:
--------------------------------------------
Sum all elements

Avg = sum / size
--------------------------------------------
✅ Code:

int sum = 0;
for(int i=0; i<size; i++){
    sum += arr[i];
}
float avg = (float)sum / size;

✅ 9)--------------------------- Count Even / Odd------------------------------------
🔑 Logic:
--------------------------------------------
Check each number using % 2
--------------------------------------------
✅ Code:

int even=0, odd=0;
for(int i=0; i<size; i++){
    if(arr[i] % 2 == 0) even++;
    else odd++;
}

✅ 10)-------------- Reverse Array (Two Pointer)------------------------------------
👉 Array ko ulta karna.
--------------------------------------------
Example concept:

[10,20,30,40] => [40,30,20,10]


Using swapping:

int i=0, j=size-1;
while(i<j){
   swap(arr[i], arr[j]);
   i++; j--;
}
--------------------------------------------
🔑 Logic:
--------------------------------------------
i start from 0

j start from last index

Swap arr[i] and arr[j]

Move i++, j--

Stop when i >= j
--------------------------------------------
✅ Code:
--------------------------------------------
int i = 0, j = size-1;
while(i < j){
    int temp = arr[i];
    arr[i] = arr[j];
    arr[j] = temp;

    i++;
    j--;
}

✅ 11)-------------- Sorting (Bubble Sort)------------------------------------
👉 Elements ko order me arrange karna.

--------------------------------------------
✅ Types:
--------------------------------------------
Ascending: small → big

Descending: big → small

Sorting Algorithms:
✅ Bubble Sort
✅ Selection Sort
✅ Insertion Sort
✅ Merge Sort
✅ Quick Sort

Example concept:

[5,2,9,1]  => [1,2,5,9]
--------------------------------------------

🔑 Logic:
--------------------------------------------
Compare adjacent elements

Swap if wrong order

Repeat passes
--------------------------------------------
✅ Code:
--------------------------------------------
for(int i=0; i<size-1; i++){
    for(int j=0; j<size-1-i; j++){
        if(arr[j] > arr[j+1]){
            int temp = arr[j];
            arr[j] = arr[j+1];
            arr[j+1] = temp;
        }
    }
}

✅ 12)------------------------------ Merging Two Arrays------------------------------------
👉 Two arrays ko combine karna.
--------------------------------------------
Example:

A = [1,2,3]
B = [4,5]
Result = [1,2,3,4,5]
--------------------------------------------
🔑 Logic:
--------------------------------------------
Copy array A into C

Then copy array B into C after A
--------------------------------------------
✅ Code:
--------------------------------------------
int k=0;
for(int i=0; i<n; i++){
    c[k++] = a[i];
}
for(int i=0; i<m; i++){
    c[k++] = b[i];
}

✅ 13)------------------------------------ Copy Array------------------------------------
🔑 Logic:
--------------------------------------------
Copy each element using loop
--------------------------------------------
✅ Code:
--------------------------------------------
for(int i=0; i<size; i++){
    b[i] = a[i];
}

✅ 14)-------------- Frequency Count (Simple Method)------------------------------------
🔑 Logic:
--------------------------------------------
Pick 1 element

Count how many times it appears using another loop
--------------------------------------------
✅ Code:
--------------------------------------------
for(int i=0; i<size; i++){
    int count = 0;
    for(int j=0; j<size; j++){
        if(arr[i] == arr[j]) count++;
    }
    cout << arr[i] << " appears " << count << " times\n";
}


⚠️ (This prints duplicates again & again)

✅ 15)-------------- Remove Duplicates (Sorted Array)--------------------------------------------
🔑 Logic:
--------------------------------------------
Keep one pointer j

If new element ≠ previous stored element → store it
--------------------------------------------
✅ Example:
--------------------------------------------
[1,1,2,2,3] => [1,2,3]

--------------------------------------------
✅ Code:
--------------------------------------------
int j = 0;
for(int i=1; i<size; i++){
    if(arr[i] != arr[j]){
        j++;
        arr[j] = arr[i];
    }
}
size = j+1;

✅ 16)---------------------- Left Rotate by 1----------------------
🔑 Logic:
--------------------------------------------
Store first element in temp

Shift all elements left

Put temp at last
--------------------------------------------
✅ Code:
--------------------------------------------
int temp = arr[0];
for(int i=0; i<size-1; i++){
    arr[i] = arr[i+1];
}
arr[size-1] = temp;

✅ 17)---------------------- Right Rotate by 1----------------------
🔑 Logic:
--------------------------------------------
Store last element

Shift all elements right

Put temp at index 0
--------------------------------------------
✅ Code:
--------------------------------------------
int temp = arr[size-1];
for(int i=size-1; i>0; i--){
    arr[i] = arr[i-1];
}
arr[0] = temp;
