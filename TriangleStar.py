
while(True):
    num = int(input("Enter a number between 3 and 9: "))
    if(not(num < 3 or 9 < num)):
        break
    else:
        print("Invalid input. Enter a number between 3 and 9: ")


for a in range(2 * num):
    times = num - abs(num - a)
    print("*" * times)