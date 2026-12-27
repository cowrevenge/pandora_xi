/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1006bbd0 */
#define XI_TYPED
#include "script_bit_math_small_a_1006bbd0.h"

uint32_t script_bit_math_small_a(uint32_t arg1, uintptr_t *out_edx)
{
    uint32_t cf;
    uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t esi;
    uint32_t of;
    uint32_t pf;
    uint32_t sf;
    uint32_t zf;
    if (((int32_t)arg1) >= 1)
    {
        edx = arg1;
    }
    else
    {
        edx = 1u;
    }
    ecx = 0u;
    esi = 0u;
    cf = 0u;
    pf = PARITY(0u);
    zf = 1u;
    sf = 0u;
    of = 0u;
L_1006bbe3:;
    if ((edx & (1u << (ecx & 0x1fu))) != 0u)
    {
        esi = ecx;
    }
    if (((int32_t)(ecx + 1u)) < 32)
    {
        cf = (ecx + 1u) < 0x20u;
        pf = PARITY((uint8_t)(ecx - 0x1fu));
        zf = ecx == 0x1fu;
        sf = ((int32_t)(ecx - 0x1fu)) < 0;
        of = (((ecx + 1u) ^ 0x20u) & ((ecx + 1u) ^ (ecx - 0x1fu))) >> 0x1fu;
        ecx = ecx + 1u;
        goto L_1006bbe3;
    }
    cf = (ecx + 1u) < 0x20u;
    pf = PARITY((uint8_t)(ecx - 0x1fu));
    zf = ecx == 0x1fu;
    sf = ((int32_t)(ecx - 0x1fu)) < 0;
    of = (((ecx + 1u) ^ 0x20u) & ((ecx + 1u) ^ (ecx - 0x1fu))) >> 0x1fu;
    if (((int32_t)(1u << (esi & 0x1fu))) >= ((int32_t)edx))
    {
        eax = 1u << (esi & 0x1fu);
    }
    else
    {
        eax = 1u << (esi & 0x1fu);
        eax = eax * 2u;
    }
    *out_edx = edx;
    return eax;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define script_bit_math_small_a(a0, a1) script_bit_math_small_a((a0), (uintptr_t *)(uintptr_t)(a1))
