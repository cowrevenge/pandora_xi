/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10109340 */
#define XI_TYPED
#include "GNString_assign_substring_10109340.h"
#include "GNString__copyData_101092c0.h"
#include "GNString__expand_101091d0.h"

uintptr_t GNString_assign_substring(struct o_10109340_0 *self, struct o_10001520_v178 *arg1, uintptr_t arg2, uint32_t in_af, uint32_t in_cf, uintptr_t in_df, uint32_t in_ebp, uintptr_t in_ebx, uintptr_t in_edx, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_eax = 0u;
    uintptr_t reg_ebp = in_ebp;
    uintptr_t reg_ebx = in_ebx;
    uintptr_t reg_ecx = (uintptr_t)self;
    uintptr_t reg_edi = 0u;
    uintptr_t reg_esi = 0u;
    uintptr_t eax;
    uint32_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t t1;
    uintptr_t t2;
    struct o_10109000_v5 *t3;
    uintptr_t t4;
    if (self->f_4 == 0)
    {
        edx = in_edx;
    }
    else
    {
        eax = (uintptr_t)self->f_4;
        if (((struct o_10109340_v3 *)eax)->f_2_2 <= 1u)
        {
            edx = in_edx;
        }
        else
        {
            t1 = ((struct o_10109340_v3 *)eax)->f_4;
            *out_edx = in_edx;
            (XI_AT(-20) GNString__copyData((struct o_101092c0_0 *)self, (struct o_10001520_v178 *)t1, in_df, t1, reg_ebx, (*out_edx), &pnx_callee_eax, &reg_ecx, out_edx));
            t2 = (*out_edx);
            edx = t2;
        }
    }
    if (arg1 != 0)
    {
        if (((uint16_t)arg2) != 0u)
        {
            *out_edx = edx;
            t3 = ((struct o_10109000_v5 *)(XI_AT(-20) GNString__expand(0u, (struct o_101091d0_1 *)self, arg2, in_af, in_cf, in_df, reg_eax, reg_ebp, reg_ebx, reg_edi, (uint32_t)reg_esi, in_of, in_pf, in_sf, in_zf, (struct o_101091d0_1 *)reg_ebp, reg_ebx, reg_edi, reg_esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &reg_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)));
            t4 = (*out_edx);
            if (t3 == 0)
            {
                edx = t4;
            }
            else
            {
                eax = (uintptr_t)t3;
                esi = (uintptr_t)arg1;
                edi = (uintptr_t)((struct o_10109000_v5 *)eax);
                ecx = ((uint16_t)arg2) >> 2u;
                while (ecx)
                {
                    ((struct o_100013c0_t3 *)edi)->f_0 = ((struct o_100013c0_t3 *)esi)->f_0;
                    esi = (uint32_t)esi + (in_df ? (-4) : 4u);
                    edi = (uint32_t)edi + (in_df ? (-4) : 4u);
                    ecx--;
                }
                ecx = (uint32_t)arg2 & 3u;
                while (ecx)
                {
                    *((uint8_t *)edi) = (uint8_t)(*((uint8_t *)esi));
                    esi = (uint32_t)esi + (in_df ? (-1) : 1u);
                    edi = (uint32_t)edi + (in_df ? (-1) : 1u);
                    ecx--;
                }
                ((struct o_10109000_v5 *)eax)->a_0[(uint16_t)arg2] = (uint8_t)0u;
                edx = (uint16_t)arg2;
            }
        }
    }
    *out_edx = edx;
    return (uintptr_t)self;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define GNString_assign_substring(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14) ((uint32_t)(uintptr_t)(XI_SP(a13) GNString_assign_substring((struct o_10109340_0 *)(uintptr_t)(a0), (struct o_10001520_v178 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a3), (a4), (uintptr_t)(uintptr_t)(a5), (a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (a9), (a10), (a11), (a12), (uintptr_t *)(uintptr_t)(a14))))
