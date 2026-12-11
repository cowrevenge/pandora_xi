"""Append the vana-client name flag rows to NAME_FLAGS.md (standing user rule: flag, do not fix)."""
import io
import os

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
P = os.path.join(ROOT, 'NAME_FLAGS.md')

ROWS = [
    (
        '13',
        '`src/native/free/CTkEquip_IsEquipment_wrapper_shared_step_100febe0.c` '
        '(lift: `vendor/cow_ffxi_disassembly/src/lifted/cow_100febe0.c`)',
        '`CTkEquip_IsEquipment_wrapper_shared_step` @ `0x100febe0`',
        'The body is a **flag test on an item record**, not an is-equipment test: '
        '`if (param_2 == 0 || rd8(param_2) != \'\\x01\') { eax = param_2 & 0xffffff00; return; }` then '
        '`eax = (rd16(param_2 + 2) & 0x4000) >> 0xe`. It reads a kind byte at `+0` and **one bit** '
        '(bit 14) at `+2`; nothing consults an equipment list or a slot. vana-client uses this exact '
        'address as "a charged item ready to use" (`crates/vana-client/src/inventory.rs:12`, tagged '
        '30261006_0), which fits the shape ours shows and "IsEquipment" does not. Their word is not '
        'evidence against our code, so the name stands and is flagged.',
        'open',
        '`Get-Content src/native/free/CTkEquip_IsEquipment_wrapper_shared_step_100febe0.c`; '
        '`build/vana_probe.py` (the rd8/0x4000/`>> 0xe` lines with their file:line); '
        '`notes/vana_xref.csv` row `0x100febe0`',
    ),
]


def main():
    text = io.open(P, encoding='utf-8').read()
    if not text.endswith('\n'):
        text += '\n'
    added = 0
    for num, path, name, why, state, evidence in ROWS:
        if '| %s |' % num in text:
            print('row %s already present, skipped' % num)
            continue
        text += ('| %s | %s | %s | %s | %s | %s |\n'
                 % (num, path, name, why, state, evidence))
        added += 1
    io.open(P, 'w', encoding='utf-8', newline='').write(text)
    print('appended %d row(s) to NAME_FLAGS.md' % added)
    return 0


if __name__ == '__main__':
    raise SystemExit(main())
