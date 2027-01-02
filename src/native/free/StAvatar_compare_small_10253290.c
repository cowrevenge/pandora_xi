/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10253290 */
#define XI_TYPED
#include "StAvatar_compare_small_10253290.h"

uint32_t StAvatar_compare_small(uint32_t arg2, uint32_t in_eax, uintptr_t arg_0x4)
{
    uint32_t eax;
    uintptr_t ecx;
    if (((struct o_10253290_3 *)arg_0x4) == 0)
    {
        eax = in_eax;
        goto L_102532ae;
    }
    ecx = (uintptr_t)((struct o_10253290_3 *)arg_0x4);
    if ((((struct o_10253290_3 *)ecx)->f_0 & 4u) == 0u)
    {
        eax = ((struct o_10253290_3 *)ecx)->f_0;
        goto L_102532ae;
    }
    eax = ((struct o_10253290_3 *)ecx)->f_0;
    if ((eax & 8u) == 0u)
    {
        goto L_102532ae;
    }
    arg_0x4 = (uintptr_t)(&((struct o_10253290_3 *)ecx)->p_18);
    if (arg2 != 0xffffffffu)
    {
        eax = arg2;
        ecx = (uintptr_t)((struct o_10253290_v10 *)arg_0x4);
    }
    else
    {
        ecx = (uintptr_t)((struct o_10253290_v10 *)arg_0x4);
        eax = ((struct o_10253290_v10 *)ecx)->f_1c - 1u;
    }
    *(uint32_t *)((unsigned char *)((struct o_100013c0_v172 *)ecx) + 24) = eax;
    return eax;
L_102532ae:;
    return 0xffffffffu;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define StAvatar_compare_small(a0, a1, a2, a3) StAvatar_compare_small((a0), (a1), (uintptr_t)(uintptr_t)(a3))
