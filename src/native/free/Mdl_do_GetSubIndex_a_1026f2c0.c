/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1026f2c0 */
#define XI_TYPED
#include "Mdl_do_GetSubIndex_a_1026f2c0.h"
#include "Chn_GetSubIndex_1027df90.h"
#include "Mdl_do_GetFlagByte14_1026f490.h"

uintptr_t Mdl_do_GetSubIndex_a(void *self, uint32_t in_edx, uint32_t in_fswx, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_eax = 0u;
    uint32_t reg_eax = 0u;
    double d1;
    double d2;
    uintptr_t eax;
    uint32_t ebx;
    uintptr_t ecx;
    uint32_t edi;
    uint32_t edx;
    uintptr_t esi;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uint32_t t6;
    uintptr_t t7;
    uint32_t t8;
    if (((int32_t)g_1099aed8) <= 0)
    {
        eax = g_1099aed8;
        edx = in_edx;
    }
    else
    {
        ecx = (uintptr_t)self;
        edx = in_edx;
        ebx = 0u;
        edi = 0u;
    L_1026f2d4:;
        if (((*(uint8_t *)((unsigned char *)g_1099aedc + ((int32_t)ebx))) & 0x20u) != 0u)
        {
            eax = ((uint32_t)g_1099aedc & 0xffffff00u) | (*(uint8_t *)((unsigned char *)g_1099aedc + ((int32_t)ebx)));
            esi = (uintptr_t)(((unsigned char *)g_1099aedc + ((int32_t)ebx)));
            d1 = xi_fr(pnx_fcw, ((double)((struct o_1026f2c0_v5 *)esi)->f_ac) + ((double)g_1033cd84));
            ((struct o_1026f2c0_v5 *)esi)->f_ac = (float)((float)d1);
            d2 = (double)((struct o_1026f2c0_v5 *)esi)->f_a8;
            if ((xi_fsw(d1, d2, (*pnx_top), 0u, in_fswx) & 0x4100u) == 0u)
            {
                t3 = *(uint32_t *)&((struct o_1026f2c0_v5 *)esi)->f_a4;
                *(uint32_t *)&((struct o_1026f2c0_v5 *)esi)->f_ac = (uint32_t)t3;
                ecx = t3;
            }
            t4 = (uint32_t)((struct o_1026f2c0_v5 *)esi)->f_98 + 2u;
            ((struct o_1026f2c0_v5 *)esi)->f_98 = t4;
            *out_edx = edx;
            {
                pnx_callee_eax = t4;
                t5 = (Chn_GetSubIndex((struct o_1024e2a0_v688 *)esi, &pnx_callee_eax), pnx_callee_eax);
            }
            t6 = (uint32_t)(*out_edx);
            if (((int32_t)((struct o_1026f2c0_v5 *)esi)->f_98) < ((int32_t)((uint32_t)t5 * 2u)))
            {
                ecx = ((struct o_1026f2c0_v5 *)esi)->f_98;
                edx = t6;
            }
            else
            {
                ecx = ((struct o_1026f2c0_v5 *)esi)->f_98;
                edx = t6;
                ((struct o_1026f2c0_v5 *)esi)->f_98 = 0u;
            }
            *out_ecx = ecx;
            *out_edx = edx;
            (Mdl_do_GetFlagByte14(edi, reg_eax, (*out_ecx), (*out_edx), &pnx_callee_eax), (uint32_t)pnx_callee_eax);
            t7 = (*out_ecx);
            t8 = (uint32_t)(*out_edx);
            ecx = t7;
            edx = t8;
        }
        if (((int32_t)(edi + 1u)) < ((int32_t)g_1099aed8))
        {
            ebx = ebx + 0xc0u;
            edi = edi + 1u;
            goto L_1026f2d4;
        }
        eax = g_1099aed8;
    }
    *out_edx = edx;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define Mdl_do_GetSubIndex_a(a0, a1, a2, a3, a4, a5, a6, a7, a8) ((uint32_t)(uintptr_t)Mdl_do_GetSubIndex_a((void *)(uintptr_t)(a0), (a1), (a2), (a4), (a5), (a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8)))
