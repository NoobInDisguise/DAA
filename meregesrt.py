def merge(arr, si, mid, li):
    left = arr[si:mid + 1]
    right = arr[mid + 1:li + 1]
    i = 0
    j = 0
    k = si

    # Merge left and right into original array
    while i < len(left) and j < len(right):
        if left[i] <= right[j]:
            arr[k] = left[i]
            i += 1
        else:
            arr[k] = right[j]
            j += 1
        k += 1

    # Copy remaining elements if any
    while i < len(left):
        arr[k] = left[i]
        i += 1
        k += 1

    while j < len(right):
        arr[k] = right[j]
        j += 1
        k += 1

def mergesort(arr, si, li):
    if si < li:
        mid = (si + li) // 2
        mergesort(arr, si, mid)
        mergesort(arr, mid + 1, li)
        merge(arr, si, mid, li)

def print_array(arr):
    for val in arr:
        print(val, end=' ')
    print()

if __name__ == "__main__":
    arr = [7, 4, 5, 3, 6, 8, 4, 1]
    print("Print the original array")
    print_array(arr)
    mergesort(arr, 0, len(arr) - 1)
    print("Print the sorted array")
    print_array(arr)

