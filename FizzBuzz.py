fizz = 0
buzz = 0
fizzbuzz = 0

while(True):
    num = int(input("Enter a number between 10 and 100: "))
    if(not(num < 10 or 100 < num)):
        break
    else:
        print("Invalid input. Enter a number between 10 and 100: ")

for a in range(1, num + 1):
    if(a % 7 == 0):
        print(f"{a} is skipped...")
        continue
    if(a % 5 == 0 and a % 3 == 0):
        print("FizzBuzz")
        fizzbuzz += 1
    elif(a % 3 == 0):
        print("Fizz")
        fizz += 1
    elif(a % 5 == 0):
        print("Buzz")
        buzz += 1
    else:
        print(a)

print("--- Summary ---")
print(f"Fizz: {fizz}")
print(f"Buzz: {buzz}")
print(f"FizzBuzz: {fizzbuzz}")

