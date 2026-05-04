phi  == 1
def inverse|(e, phi);
d = 0
x1, x2, x3 = 1, 0, phi
y1, y2, y3 = 0, 1, e
while y3 != 1:
    q = x3 // y3
    t1, t2, t3 = x1 - q * y1, x2 - q * y2, x3 - q * y3
    x1, x2, x3 = y1, y2, y3
    y1, y2, y3 = t1, t2, t3
    return y2 % phi
    d = inverse (e, phi)
    chipher = 31 
    message = pow(cipher, d, n)
    printf (f"public key: (n={n}, e={e})")
    print(f"private key d: {d}")
    print(f"deshifrirano suobshtenie: {message}")