/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10043f40 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "CMoVuElem_Draw_10043f40.h"
#include "DynVBCtor_ReturnZero_10043de0.h"
#include "Gfx_CalcFVFStride_1006a560.h"
#include "KO_MapLocation_fn_1000cb20_1000cb20.h"

uintptr_t CMoVuElem_Draw(struct o_10043f40_0 *self, uintptr_t arg4, uintptr_t arg1, uintptr_t arg2, uint32_t arg3, uintptr_t in_ebx, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t reg_eax = 0u;
    uintptr_t reg_ebp = 0u;
    uintptr_t reg_edi = 0u;
    uintptr_t reg_esi = 0u;
    uint32_t in_esi = 0u;
    uint32_t in_edi = 0u;
    uint32_t in_ebp = 0u;
    uintptr_t eax;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    struct o_10043f40_v9 *esi;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uint32_t t13;
    uintptr_t t14;
    uint32_t t15;
    uintptr_t t16;
    uintptr_t t17;
    uintptr_t t18;
    uintptr_t t19;
    uintptr_t t2;
    uintptr_t t20;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    {
        pnx_callee_eax = (uint32_t)reg_eax;
        t1 = (DynVBCtor_ReturnZero(&pnx_callee_eax), pnx_callee_eax);
    }
    eax = t1;
    if ((*(uintptr_t *)((unsigned char *)self + XI_BY(0x4, 0x8) + ((int32_t)((uint32_t)eax)) * XI_BY(32, 64))) == 0)
    {
        eax = *(uintptr_t *)((unsigned char *)self + XI_BY(0x4, 0x8) + ((int32_t)((uint32_t)eax)) * XI_BY(32, 64));
    }
    else
    {
        ebx = eax;
        esi = (struct o_10043f40_v9 *)(((unsigned char *)self + ((int32_t)((uint32_t)eax)) * XI_BY(32, 64)));
        if (arg4 == 0)
        {
            t13 = (uint32_t)esi->a_4[0].f_14;
            t14 = ((struct o_1003d220_v238 *)g_1047bfa8)->f_ebc;
            XI_CALL_AT(-16, (uintptr_t)((struct o_1003d9a0_v172 *)(*((uintptr_t *)t14)))->f_130, 0x12u, (uintptr_t)0u, (uintptr_t)(*((uintptr_t *)t14)), (uintptr_t)0u, 2u, (uintptr_t)t14, (uintptr_t)t13);
            t15 = self->a_20[(int32_t)((uint32_t)ebx)].f_0;
            t16 = esi->a_4[0].f_0;
            t17 = ((struct o_1003d220_v238 *)g_1047bfa8)->f_ebc;
            XI_CALL_AT(-16, (uintptr_t)((struct o_1003d9a0_v172 *)(*((uintptr_t *)((struct o_1003d220_v238 *)g_1047bfa8)->f_ebc)))->f_14c, 0x12u, (uintptr_t)0u, (uintptr_t)(*((uintptr_t *)((struct o_1003d220_v238 *)g_1047bfa8)->f_ebc)), (uintptr_t)0u, 4u, (uintptr_t)t17, (uintptr_t)0u, (uintptr_t)t16, (uintptr_t)t15);
            ebx = ((uint32_t)ebx * 0x20u) + 0x20u;
        }
        else
        {
            t2 = ((struct o_1003d220_v238 *)g_1047bfa8)->f_ebc;
            *out_edx = *((uintptr_t *)t2);
            t3 = g_1047bfa8;
            t4 = *((uintptr_t *)t2);
            XI_CALL_AT(-16, (uintptr_t)((struct o_1003d9a0_v172 *)t4)->f_130, 0x12u, (uintptr_t)0u, (uintptr_t)t3, (uintptr_t)0u, 2u, (uintptr_t)t2, (uintptr_t)arg4);
            t5 = (*out_ecx);
            t6 = (*out_edx);
            ecx = t5;
            edx = t6;
            reg_eax = g_1047bfa8;
            *out_edx = edx;
            t7 = g_1047bfa8;
            t8 = *((uintptr_t *)((struct o_1003d220_v238 *)g_1047bfa8)->f_ebc);
            t9 = ((struct o_1003d220_v238 *)g_1047bfa8)->f_ebc;
            {
                pnx_callee_eax = reg_eax;
                t10 = (Gfx_CalcFVFStride(arg4, &pnx_callee_eax), pnx_callee_eax);
            }
            t11 = (*out_edx);
            eax = t10;
            edx = t11;
            ebx = t8;
            edi = t9;
            t12 = esi->a_4[0].f_0;
            XI_CALL_AT(-16, (uintptr_t)((struct o_1003d9a0_v172 *)ebx)->f_14c, 0x12u, (uintptr_t)0u, (uintptr_t)t12, (uintptr_t)0u, 4u, (uintptr_t)edi, (uintptr_t)0u, (uintptr_t)t12, (uintptr_t)eax);
        }
        t18 = (uint32_t)arg1 + esi->a_4[0].f_8;
        *out_ebx = ebx;
        reg_eax = g_1047bfa8;
        t19 = g_1047bfa8;
        t20 = (XI_AT(-32) KO_MapLocation_fn_1000cb20((struct o_1000cb20_0 *)((struct o_1003d220_v238 *)t19)->f_dc8, arg3, t18, arg2, reg_ebp, (*out_ebx), reg_edi, (*out_edx), reg_esi, &pnx_callee_eax, &pnx_callee_ebx, out_edx));
        eax = t20;
    }
    *out_ebx = in_ebx;
    reg_esi = in_esi;
    reg_edi = in_edi;
    reg_ebp = in_ebp;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CMoVuElem_Draw(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) ((uint32_t)(uintptr_t)(XI_SP(a6) CMoVuElem_Draw((struct o_10043f40_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9))))
