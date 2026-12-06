f = open("input.txt", "r")

lines = []

for line in f:
    lines.append(line.strip())

f.close()

print("List of lines:", lines)