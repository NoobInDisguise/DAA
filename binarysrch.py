def binary_search(arr, data):
    left = 0
    right = len(arr) - 1

    while left <= right:
        mid = (left + right) // 2

        if arr[mid] == data:
            return mid
        elif arr[mid] < data:
            left = mid + 1
        else:
            right = mid - 1

    return -1


arr = list(map(int, input("Enter sorted array elements separated by spaces: ").split()))


data = int(input("Enter the value to search for: "))

result = binary_search(arr, data)

if result != -1:
    print(f"Element {data} found at index {result}.")
else:
    print(f"Element {data} not found in the array.")
