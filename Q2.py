import matplotlib.pyplot as plt

names = [
    "Bubble",
    "Selection",
    "Insertion",
    "Merge",
    "Quick"
]

times = []

for i in range(5):
    x = float(input("Enter time for " + names[i] + " Sort: "))
    times.append(x)

plt.bar(names, times)

plt.xlabel("Sorting Algorithms")
plt.ylabel("Time in Seconds")
plt.title("Sorting Algorithm Comparison")

plt.show()