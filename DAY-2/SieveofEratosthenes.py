def sieve(self, n):
    if n < 2: return []
    is_prime = bytearray([1]) * (n + 1)
    is_prime[0] = is_prime[1] = 0
    
    for p in range(2, int(n**0.5) + 1):
        if is_prime[p]:
            is_prime[p*p : n+1 : p] = bytearray([0]) * len(is_prime[p*p : n+1 : p])
    return [i for i, prime in enumerate(is_prime) if prime]