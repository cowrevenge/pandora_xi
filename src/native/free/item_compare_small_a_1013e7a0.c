/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1013e7a0 */
#define XI_TYPED
#include "item_compare_small_a_1013e7a0.h"

uintptr_t item_compare_small_a(uint32_t pnx_entry, uintptr_t self, uint32_t arg1, uint32_t arg2, uint32_t in_edx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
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
            self = (*out_ecx);
            in_edx = (uint32_t)(*out_edx);
            goto E_1013e7aa;
        case 2:
            eax = (uint32_t)(*out_eax);
            self = (*out_ecx);
            in_edx = (uint32_t)(*out_edx);
            goto E_1013e7ad;
        case 3:
            self = (*out_ecx);
            in_edx = (uint32_t)(*out_edx);
            goto E_1013e7b5;
        case 4:
            eax = (uint32_t)(*out_eax);
            self = (*out_ecx);
            in_edx = (uint32_t)(*out_edx);
            goto E_1013e7be;
        case 5:
            eax = (uint32_t)(*out_eax);
            self = (*out_ecx);
            in_edx = (uint32_t)(*out_edx);
            goto E_1013e7c5;
        case 6:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            in_edx = (uint32_t)(*out_edx);
            goto E_1013e7cf;
        case 7:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            goto E_1013e7d3;
        default:
            break;
    }
E_1013e7a0:;
    if (((uint32_t)((int16_t)arg1)) == 5u)
    {
    E_1013e7b5:;
        ((struct o_1012aa50_1 *)self)->f_1c = (uint16_t)((uint16_t)arg2);
    }
    else
    {
    E_1013e7aa:;
        if (((uint32_t)((int16_t)arg1)) == 6u)
        {
        E_1013e7ad:;
            ((struct o_1012aa50_1 *)self)->f_1c = (uint16_t)0xeu;
        }
    }
E_1013e7be:;
    if (((struct o_1012aa50_1 *)self)->f_20 == 0u)
    {
        eax = ((struct o_1012aa50_1 *)self)->f_20;
        edx = in_edx;
    }
    else
    {
        eax = ((struct o_1012aa50_1 *)self)->f_20;
    E_1013e7c5:;
        if (((struct o_1012aa50_1 *)self)->f_1c == 0xdu)
        {
            edx = in_edx;
        }
        else
        {
            ecx = (uint32_t)((uint32_t)(((uint32_t)self & 0xffff0000u) | ((struct o_1012aa50_1 *)self)->f_1c));
        E_1013e7cf:;
            *out_eax = (uint32_t)eax;
            *out_edx = in_edx;
            t1 = XI_CALL_AT(0, (uintptr_t)((uint32_t)eax), 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)ecx, (uintptr_t)ecx);
            t2 = (uint32_t)(*out_edx);
            eax = t1;
            edx = t2;
        }
    }
E_1013e7d3:;
    *out_edx = edx;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define item_compare_small_a(a0, a1, a2, a3, a4, a5, a6, a7, a8) ((uint32_t)(uintptr_t)(XI_SP(a5) item_compare_small_a(((a0) == 0x1013e7aau ? 1u : (a0) == 0x1013e7adu ? 2u : (a0) == 0x1013e7b5u ? 3u : (a0) == 0x1013e7beu ? 4u : (a0) == 0x1013e7c5u ? 5u : (a0) == 0x1013e7cfu ? 6u : (a0) == 0x1013e7d3u ? 7u : 0u), (uintptr_t)(uintptr_t)(a1), (a2), (a3), (a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8))))
