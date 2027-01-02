/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10285850 */
#define XI_TYPED
#include "SqDebug_bit_math_small_10285850.h"

uintptr_t SqDebug_bit_math_small(uint32_t pnx_entry, uint32_t in_eax, uint32_t in_edx, uintptr_t arg_0x4, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uint32_t eax;
    uintptr_t ecx;
    switch (pnx_entry)
    {
        case 1:
            eax = in_eax;
            ecx = (uint32_t)(*out_ecx);
            in_edx = (uint32_t)(*out_edx);
            goto E_1028585b;
        case 2:
            eax = in_eax;
            ecx = (uint32_t)(*out_ecx);
            in_edx = (uint32_t)(*out_edx);
            goto E_10285861;
        default:
            break;
    }
    if ((*(uint32_t *)((unsigned char *)((struct o_100013c0_v172 *)arg_0x4) + 24)) == 0u)
    {
        goto L_10285861;
    }
    eax = *(uint32_t *)((unsigned char *)((struct o_100013c0_v172 *)arg_0x4) + 24);
    ecx = (uintptr_t)((struct o_100013c0_v172 *)arg_0x4);
E_1028585b:;
    arg_0x4 = ecx;
    return XI_CALL_AT(0, (uintptr_t)eax, 0x17u, (uintptr_t)eax, (uintptr_t)ecx, (uintptr_t)in_edx, 1u, (uintptr_t)arg_0x4);
L_10285861:;
E_10285861:;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define SqDebug_bit_math_small(a0, a1, a2, a3, a4, a5, a6) ((uint32_t)(uintptr_t)(XI_SP(a3) SqDebug_bit_math_small(((a0) == 0x1028585bu ? 1u : (a0) == 0x10285861u ? 2u : 0u), (a1), (a2), (uintptr_t)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6))))
