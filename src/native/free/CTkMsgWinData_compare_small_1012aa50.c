/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1012aa50 */
#define XI_TYPED
#include "CTkMsgWinData_compare_small_1012aa50.h"

uintptr_t CTkMsgWinData_compare_small(uint32_t pnx_entry, uintptr_t self, uint32_t arg1, uint32_t in_edx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t eax;
    uintptr_t ecx;
    uint32_t edx;
    uintptr_t t1;
    uint32_t t2;
    switch (pnx_entry)
    {
        case 1:
            eax = (uint32_t)(*out_eax);
            self = (*out_ecx);
            in_edx = (uint32_t)(*out_edx);
            goto E_1012aa58;
        case 2:
            eax = (uint32_t)(*out_eax);
            self = (*out_ecx);
            in_edx = (uint32_t)(*out_edx);
            goto E_1012aa5e;
        case 3:
            eax = (uint32_t)(*out_eax);
            self = (*out_ecx);
            in_edx = (uint32_t)(*out_edx);
            goto E_1012aa65;
        case 4:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            in_edx = (uint32_t)(*out_edx);
            goto E_1012aa6f;
        case 5:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            goto E_1012aa73;
        default:
            break;
    }
E_1012aa50:;
    if (((uint8_t)arg1) == 0u)
    {
    E_1012aa58:;
        ((struct o_1012aa50_1 *)self)->f_1c = (uint16_t)4u;
    }
E_1012aa5e:;
    if (((struct o_1012aa50_1 *)self)->f_20 == 0u)
    {
        eax = ((struct o_1012aa50_1 *)self)->f_20;
        edx = in_edx;
    }
    else
    {
        eax = ((struct o_1012aa50_1 *)self)->f_20;
    E_1012aa65:;
        if (((struct o_1012aa50_1 *)self)->f_1c == 3u)
        {
            edx = in_edx;
        }
        else
        {
            ecx = (uint32_t)((uint32_t)(((uint32_t)self & 0xffff0000u) | ((struct o_1012aa50_1 *)self)->f_1c));
        E_1012aa6f:;
            *out_eax = (uint32_t)eax;
            *out_edx = in_edx;
            t1 = XI_CALL_AT(0, (uintptr_t)((uint32_t)eax), 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)ecx, (uintptr_t)ecx);
            t2 = (uint32_t)(*out_edx);
            eax = t1;
            edx = t2;
        }
    }
E_1012aa73:;
    *out_edx = edx;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkMsgWinData_compare_small(a0, a1, a2, a3, a4, a5, a6, a7) ((uint32_t)(uintptr_t)(XI_SP(a4) CTkMsgWinData_compare_small(((a0) == 0x1012aa58u ? 1u : (a0) == 0x1012aa5eu ? 2u : (a0) == 0x1012aa65u ? 3u : (a0) == 0x1012aa6fu ? 4u : (a0) == 0x1012aa73u ? 5u : 0u), (uintptr_t)(uintptr_t)(a1), (a2), (a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7))))
