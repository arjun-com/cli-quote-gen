from csv import DictReader

with open("inspiration.csv") as csvf:
    dr = DictReader(csvf)

    with open("inspiration.txt", "w") as f:
        for row in dr:
            f.write(row.get("Quote", "").replace("\n", " ") + "\n")
