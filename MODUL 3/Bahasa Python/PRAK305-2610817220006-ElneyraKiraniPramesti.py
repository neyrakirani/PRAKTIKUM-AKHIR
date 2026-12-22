total_second = int(input())

day = total_second // 86400
remaining_second = total_second % 86400
hour = remaining_second // 3600
remaining_second %= 3600
minute = remaining_second // 60
second = remaining_second % 60

if day > 0:
    print(f"{day} hari {hour:02d} : {minute:02d} : {second:02d} ")
else:
    print(f"{hour:02d} : {minute:02d} : {second:02d}")