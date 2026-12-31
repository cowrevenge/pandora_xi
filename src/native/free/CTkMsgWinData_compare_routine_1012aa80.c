/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1012aa80 */
#define XI_TYPED
#include "CTkMsgWinData_compare_routine_1012aa80.h"

uintptr_t CTkMsgWinData_compare_routine(uintptr_t self, uint32_t arg1, uint32_t arg2, uint32_t in_edx, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t eax;
    uint32_t ecx;
    uint32_t edx;
    uintptr_t t1;
    uint32_t t2;
    if (((uint32_t)((int16_t)arg1)) == 5u)
    {
        if (((uint32_t)((int16_t)arg2)) == 1u)
        {
            ((struct o_1012aa50_1 *)self)->f_1c = (uint16_t)1u;
        }
        else
        {
            if (((uint32_t)((int16_t)arg2)) == 2u)
            {
                ((struct o_1012aa50_1 *)self)->f_1c = (uint16_t)2u;
            }
        }
    }
    else
    {
        if (((uint32_t)((int16_t)arg1)) == 6u)
        {
            ((struct o_1012aa50_1 *)self)->f_1c = (uint16_t)4u;
        }
    }
    if (((struct o_1012aa50_1 *)self)->f_20 == 0u)
    {
        eax = ((struct o_1012aa50_1 *)self)->f_20;
        edx = in_edx;
    }
    else
    {
        eax = ((struct o_1012aa50_1 *)self)->f_20;
        if (((struct o_1012aa50_1 *)self)->f_1c == 3u)
        {
            edx = in_edx;
        }
        else
        {
            ecx = (uint32_t)((uint32_t)(((uint32_t)self & 0xffff0000u) | ((struct o_1012aa50_1 *)self)->f_1c));
            *out_eax = (uint32_t)eax;
            *out_edx = in_edx;
            t1 = XI_CALL_AT(0, (uintptr_t)((uint32_t)eax), 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)ecx, (uintptr_t)ecx);
            t2 = (uint32_t)(*out_edx);
            eax = t1;
            edx = t2;
        }
    }
    *out_edx = edx;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkMsgWinData_compare_routine(a0, a1, a2, a3, a4, a5, a6) ((uint32_t)(uintptr_t)(XI_SP(a4) CTkMsgWinData_compare_routine((uintptr_t)(uintptr_t)(a0), (a1), (a2), (a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6))))
