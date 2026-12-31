/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101526b0 */
#define XI_TYPED
#include "recv_compare_routine_101526b0.h"

uintptr_t recv_compare_routine(uint32_t pnx_entry, uintptr_t self, uint32_t arg1, uint32_t arg2, uint32_t in_edx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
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
            goto E_101526ba;
        case 2:
            eax = (uint32_t)(*out_eax);
            self = (*out_ecx);
            in_edx = (uint32_t)(*out_edx);
            goto E_101526bd;
        case 3:
            eax = (uint32_t)(*out_eax);
            self = (*out_ecx);
            in_edx = (uint32_t)(*out_edx);
            goto E_101526c5;
        case 4:
            self = (*out_ecx);
            in_edx = (uint32_t)(*out_edx);
            goto E_101526cd;
        case 5:
            eax = (uint32_t)(*out_eax);
            self = (*out_ecx);
            in_edx = (uint32_t)(*out_edx);
            goto E_101526d0;
        case 6:
            eax = (uint32_t)(*out_eax);
            self = (*out_ecx);
            in_edx = (uint32_t)(*out_edx);
            goto E_101526d8;
        case 7:
            eax = (uint32_t)(*out_eax);
            self = (*out_ecx);
            in_edx = (uint32_t)(*out_edx);
            goto E_101526de;
        case 8:
            eax = (uint32_t)(*out_eax);
            self = (*out_ecx);
            in_edx = (uint32_t)(*out_edx);
            goto E_101526e5;
        case 9:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            in_edx = (uint32_t)(*out_edx);
            goto E_101526ef;
        case 10:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            goto E_101526f3;
        default:
            break;
    }
E_101526b0:;
    if (((uint32_t)((int16_t)arg1)) == 5u)
    {
    E_101526c5:;
        if (((uint32_t)((int16_t)arg2)) == 1u)
        {
        E_101526d8:;
            ((struct o_1012aa50_1 *)self)->f_1c = (uint16_t)1u;
        }
        else
        {
        E_101526cd:;
            if (((uint32_t)((int16_t)arg2)) == 2u)
            {
            E_101526d0:;
                ((struct o_1012aa50_1 *)self)->f_1c = (uint16_t)2u;
            }
        }
    }
    else
    {
    E_101526ba:;
        if (((uint32_t)((int16_t)arg1)) == 6u)
        {
        E_101526bd:;
            ((struct o_1012aa50_1 *)self)->f_1c = (uint16_t)4u;
        }
    }
E_101526de:;
    if (((struct o_1012aa50_1 *)self)->f_20 == 0u)
    {
        eax = ((struct o_1012aa50_1 *)self)->f_20;
        edx = in_edx;
    }
    else
    {
        eax = ((struct o_1012aa50_1 *)self)->f_20;
    E_101526e5:;
        if (((struct o_1012aa50_1 *)self)->f_1c == 3u)
        {
            edx = in_edx;
        }
        else
        {
            ecx = (uint32_t)((uint32_t)(((uint32_t)self & 0xffff0000u) | ((struct o_1012aa50_1 *)self)->f_1c));
        E_101526ef:;
            *out_eax = (uint32_t)eax;
            *out_edx = in_edx;
            t1 = XI_CALL_AT(0, (uintptr_t)((uint32_t)eax), 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)ecx, (uintptr_t)ecx);
            t2 = (uint32_t)(*out_edx);
            eax = t1;
            edx = t2;
        }
    }
E_101526f3:;
    *out_edx = edx;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define recv_compare_routine(a0, a1, a2, a3, a4, a5, a6, a7, a8) ((uint32_t)(uintptr_t)(XI_SP(a5) recv_compare_routine(((a0) == 0x101526bau ? 1u : (a0) == 0x101526bdu ? 2u : (a0) == 0x101526c5u ? 3u : (a0) == 0x101526cdu ? 4u : (a0) == 0x101526d0u ? 5u : (a0) == 0x101526d8u ? 6u : (a0) == 0x101526deu ? 7u : (a0) == 0x101526e5u ? 8u : (a0) == 0x101526efu ? 9u : (a0) == 0x101526f3u ? 10u : 0u), (uintptr_t)(uintptr_t)(a1), (a2), (a3), (a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8))))
