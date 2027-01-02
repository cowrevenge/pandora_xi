/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10043e50 */
#define XI_TYPED
#include "DynVB_Create_10043e50.h"
#include "Gfx_CalcFVFStride_1006a560.h"
#include "VBPool_FindMatch_1006b1d0.h"
#include "YmTask_fn_10043f00_10043f00.h"

uint32_t DynVB_Create(struct o_10043e50_0 *self, uintptr_t arg1, uintptr_t arg2, uint32_t in_df, uintptr_t in_ebx, uintptr_t in_edx, uintptr_t in_esi, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_eax = 0u;
    uintptr_t eax;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uint32_t loc_8;
    uintptr_t t1;
    uintptr_t t2;
    uint32_t t3;
    uintptr_t t4;
    struct x_XiDateTime *t5;
    uintptr_t t6;
    uint32_t t7;
    uintptr_t t8;
    uint32_t t9;
    *out_edx = in_edx;
    (XI_AT(-28) YmTask_fn_10043f00((struct o_10043f00_0 *)self, reg_eax, (*out_edx), (*out_esi), &pnx_callee_eax, out_edx, &pnx_callee_esi));
    t1 = (*out_ecx);
    t2 = (*out_edx);
    self->f_44 = (uint8_t)1u;
    ecx = t1;
    edx = t2;
    ebx = (uintptr_t)(&self->a_0[1]);
    loc_8 = 0u;
L_10043e75:;
    ((struct o_10043df0_v0 *)ebx)->f_4 = 0u;
    ((struct o_10043df0_v0 *)ebx)->f_14 = arg2;
    ((struct o_10043df0_v0 *)ebx)->f_18 = arg1;
    *out_edx = edx;
    {
        pnx_callee_eax = reg_eax;
        t3 = (Gfx_CalcFVFStride(arg2, &pnx_callee_eax), (uint32_t)pnx_callee_eax);
    }
    t4 = (*out_edx);
    ((struct o_10043df0_v0 *)ebx)->f_1c = t3;
    *out_ebx = ebx;
    *out_esi = arg1;
    *out_edx = t4;
    {
        pnx_callee_eax = reg_eax;
        t5 = (VBPool_FindMatch((struct o_1006b1d0_0 *)g_1047bff8, (void *)ebx, &pnx_callee_eax, (*out_ebx), (struct o_1006b1d0_4 *)g_1047bff8), ((struct x_XiDateTime *)pnx_callee_eax));
    }
    t6 = (*out_edx);
    if (t5 == 0)
    {
        t7 = ((struct o_10043df0_v0 *)ebx)->f_1c * (uint32_t)arg1;
        t8 = ((struct o_1003d220_v238 *)g_1047bfa8)->f_ebc;
        *out_edx = t7;
        XI_CALL_AT(-24, (uintptr_t)((struct o_1003d9a0_v172 *)(*((uintptr_t *)((struct o_1003d220_v238 *)g_1047bfa8)->f_ebc)))->f_5c, 0x12u, (uintptr_t)0u, (uintptr_t)(*((uintptr_t *)((struct o_1003d220_v238 *)g_1047bfa8)->f_ebc)), (uintptr_t)0u, 6u, (uintptr_t)t8, (uintptr_t)t7, (uintptr_t)0x208u, (uintptr_t)arg2, (uintptr_t)0u, (uintptr_t)ebx);
        t9 = (uint32_t)(*out_edx);
        edx = t9;
    }
    else
    {
        eax = (uintptr_t)t5;
        edx = t6;
        esi = (uintptr_t)((struct x_XiDateTime *)eax);
        edi = ebx;
        ecx = 8u;
        while ((uint32_t)ecx)
        {
            *((uintptr_t *)edi) = ((struct o_10004ed0_0 *)esi)->f_0;
            esi = (uint32_t)esi + (in_df ? (-4) : 4u);
            edi = (uint32_t)edi + (in_df ? (-4) : 4u);
            ecx--;
        }
    }
    if (((int32_t)(loc_8 + 1u)) < ((int8_t)self->f_44))
    {
        ecx = (uint32_t)((int8_t)self->f_44);
        ebx = ebx + 0x20u;
        loc_8 = loc_8 + 1u;
        goto L_10043e75;
    }
    eax = loc_8 + 1u;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    return (uint32_t)eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define DynVB_Create(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11) (XI_SP(a7) DynVB_Create((struct o_10043e50_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11)))
