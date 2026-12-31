/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1011a3b0 */
#define XI_TYPED
#include "NetCellFont_InvokeCallback7C_1011a3b0.h"

uintptr_t NetCellFont_InvokeCallback7C(uint32_t pnx_entry, uintptr_t self, uintptr_t in_edx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t eax;
    uintptr_t edx;
    uintptr_t t1;
    uint32_t t2;
    uintptr_t t3;
    uintptr_t t4;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            self = (*out_ecx);
            edx = (*out_edx);
            goto E_1011a3b7;
        case 2:
            eax = (*out_eax);
            edx = (*out_edx);
            goto E_1011a3c8;
        default:
            break;
    }
E_1011a3b0:;
    if (((struct o_1011a3b0_1 *)self)->f_7c == 0)
    {
        eax = ((struct o_1011a3b0_1 *)self)->f_7c;
        edx = in_edx;
    }
    else
    {
        eax = ((struct o_1011a3b0_1 *)self)->f_7c;
    E_1011a3b7:;
        t1 = ((struct o_1011a3b0_1 *)self)->f_80;
        t2 = (uint32_t)((uint32_t)(((uint32_t)self & 0xffff0000u) | ((struct o_1011a3b0_1 *)self)->f_4c));
        *out_eax = eax;
        *out_edx = t1;
        XI_CALL_AT(0, (uintptr_t)eax, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 3u, (uintptr_t)t2, (uintptr_t)t2, (uintptr_t)t1);
        t3 = (uint32_t)(*out_eax);
        t4 = (*out_edx);
        eax = t3;
        edx = t4;
    }
E_1011a3c8:;
    *out_edx = edx;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define NetCellFont_InvokeCallback7C(a0, a1, a2, a3, a4, a5, a6) ((uint32_t)(uintptr_t)(XI_SP(a3) NetCellFont_InvokeCallback7C(((a0) == 0x1011a3b7u ? 1u : (a0) == 0x1011a3c8u ? 2u : 0u), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6))))
