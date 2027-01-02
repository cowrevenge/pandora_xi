/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10109000 */
#define XI_TYPED
#include "NetCellFont_AllocCopy_10109000.h"
#include "FFWCaBuildQueryBlock_V100_10108590.h"
#include "GNHeap_free_filled_10108600.h"
#include "NetCellFont_GetPoolBlockPayload_101083c0.h"

uintptr_t NetCellFont_AllocCopy(uintptr_t self, uint32_t arg1, struct o_10001520_v178 *arg2, uintptr_t arg3, uintptr_t in_df, uintptr_t in_edx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uint32_t reg_ebp = 0u;
    uintptr_t reg_ebx = 0u;
    uintptr_t reg_edi = 0u;
    uintptr_t reg_esi = 0u;
    uintptr_t eax;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    if (((struct o_10109000_0 *)self)->f_4 == 0)
    {
        ecx = self;
        goto L_10109015;
    }
    eax = ((struct o_10109000_0 *)self)->f_4;
    if (((struct o_10109000_0 *)self)->f_0 >= ((uint16_t)arg1))
    {
        edx = in_edx;
        goto L_10109092;
    }
    ecx = ((uint32_t)self & 0xffff0000u) | ((struct o_10109000_0 *)self)->f_0;
L_10109015:;
    *out_ecx = ecx;
    *out_edx = in_edx;
    t1 = (NetCellFont_GetPoolBlockPayload(0u, &pnx_callee_eax), pnx_callee_eax);
    t2 = (*out_ecx);
    t3 = (*out_edx);
    if (((uint16_t)arg1) > (uint32_t)t1)
    {
        edx = t3;
        ebx = 0u;
    }
    else
    {
        eax = t1;
        ecx = t2;
        edx = t3;
        *out_eax = eax;
        *out_edx = edx;
        t4 = ((XI_AT(-28) FFWCaBuildQueryBlock_V100(4u, (uint16_t)arg1, 0u, reg_ebp, (uint32_t)reg_ebx, (uint32_t)reg_edi, (uint32_t)reg_esi, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
        t5 = (*out_edx);
        if (t4 == 0)
        {
            edx = t5;
            ebx = t4;
        }
        else
        {
            edx = t5;
            ebx = t4;
            if (arg2 != 0)
            {
                if (((uint16_t)arg3) != 0u)
                {
                    esi = (uintptr_t)arg2;
                    edi = ebx;
                    ecx = ((uint16_t)arg3) >> 2u;
                    while ((uint32_t)ecx)
                    {
                        ((struct o_100013c0_t3 *)edi)->f_0 = ((struct o_100013c0_t3 *)esi)->f_0;
                        esi = (uint32_t)esi + (in_df ? (-4) : 4u);
                        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
                        ecx--;
                    }
                    ecx = (uint32_t)arg3 & 3u;
                    while ((uint32_t)ecx)
                    {
                        *((uint8_t *)edi) = (uint8_t)(*((uint8_t *)esi));
                        esi = (uint32_t)esi + (in_df ? (-1) : 1u);
                        edi = (uint32_t)edi + (in_df ? (-1) : 1u);
                        ecx--;
                    }
                    edx = (uint16_t)arg3;
                }
            }
            ((struct o_10109000_v5 *)ebx)->a_0[(uint16_t)arg3] = (uint8_t)0u;
            t6 = ((struct o_10109000_0 *)self)->f_4;
            ((struct o_10109000_0 *)self)->f_0 = (uint16_t)((uint16_t)arg1);
            *out_edx = edx;
            {
                pnx_callee_eax = (*out_eax);
                (XI_AT(-20) GNHeap_free_filled(0u, t6, in_df, reg_ebx, reg_edi, (*out_edx), reg_esi, reg_ebx, reg_edi, reg_esi, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
            }
            t7 = (*out_edx);
            ((struct o_10109000_0 *)self)->f_4 = ebx;
            edx = t7;
        }
    }
    eax = ebx;
L_10109092:;
    *out_edx = edx;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define NetCellFont_AllocCopy(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) ((uint32_t)(uintptr_t)(XI_SP(a6) NetCellFont_AllocCopy((uintptr_t)(uintptr_t)(a0), (a1), (struct o_10001520_v178 *)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9))))
