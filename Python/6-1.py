
plain_text = input("평문 입력: ")
shift = int(input("이동 거리 입력: "))


encrypted_text = ""
for c in plain_text:
    x = ord(c)
    x = x + shift
    cc = chr(x)
    encrypted_text += cc

print("암호문:", encrypted_text)


decrypted_text = ""
for c in encrypted_text:
    x = ord(c)
    x = x - shift
    cc = chr(x)
    decrypted_text += cc

print("복호문:", decrypted_text)
