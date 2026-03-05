num = input("Enter number: ")
numInt = int(num)
steps = 0

result = ""
result = result + num + " → "

while(not numInt == 1):
    if(numInt % 2 == 0):
        numInt = int(numInt / 2)
        steps += 1
        num = str(numInt)
    else:
        numInt = (numInt * 3) + 1
        steps += 1
        num = str(numInt)

    result = result + num + " → "

result = result.strip();
result = result.rstrip(" →")
print(result)
print(f"Total Steps: {steps}")
