/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10072e00 */
#define XI_TYPED
#include "YmTask_GetDepthScale_step_empty_b_10072e00.h"
#include "CMoOtTask_CMoOtTask_empty_b_10042520.h"
#include "CMoResource_ReleaseChain_10071ec0.h"
#include "YmResource_fn_10071050_10071050.h"

void YmTask_GetDepthScale_step_empty_b_10072e00(struct o_10072e00_0 *self, uintptr_t in_edx, uint32_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_8;
    struct o_10005a40_v6732 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_edi = 0u;
    uintptr_t reg_esi = in_esi;
    uintptr_t eax;
    struct o_100013c0_t3 *ecx;
    uintptr_t edx;
    uint32_t esi;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    l_4.f_0 = (uintptr_t)self;
    l_8.f_0 = in_esi;
    *out_edx = in_edx;
    CMoOtTask_CMoOtTask_empty_b();
    t1 = (*out_edx);
    if (g_1047d118 == 0)
    {
        edx = t1;
    }
    else
    {
        eax = (uintptr_t)g_1047d118;
        edx = t1;
        *out_eax = (uintptr_t)((struct o_10004ed0_0 *)eax);
        *out_edx = edx;
        {
            pnx_callee_eax = (*out_eax);
            t2 = (XI_AT(-12) CMoResource_ReleaseChain(0u, (struct o_10071ec0_1 *)((struct o_10004ed0_0 *)eax)->f_0, reg_edi, (*out_edx), reg_esi, (struct o_10071ec0_1 *)reg_esi, &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
        }
        t3 = (*out_edx);
        *out_edx = t3;
        {
            *out_ecx = (uintptr_t)(&g_1047d118);
            (XI_AT(-12) YmResource_fn_10071050((*out_eax), reg_edi, reg_esi, out_ecx, out_edx));
        }
        t4 = (*out_edx);
        g_1047d118 = 0;
        edx = t4;
    }
    if (g_1047d104 != 0)
    {
        eax = (uintptr_t)g_1047d104;
        *out_eax = (uintptr_t)((struct o_10004ed0_0 *)eax);
        *out_edx = edx;
        {
            pnx_callee_eax = (*out_eax);
            t5 = (XI_AT(-12) CMoResource_ReleaseChain(0u, (struct o_10071ec0_1 *)((struct o_10004ed0_0 *)eax)->f_0, reg_edi, (*out_edx), reg_esi, (struct o_10071ec0_1 *)reg_esi, &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
        }
        t6 = (*out_edx);
        *out_edx = t6;
        {
            *out_ecx = (uintptr_t)(&g_1047d104);
            (XI_AT(-12) YmResource_fn_10071050((*out_eax), reg_edi, reg_esi, out_ecx, out_edx));
        }
        t7 = (*out_edx);
        g_1047d104 = 0;
        edx = t7;
    }
    if (self->f_40008 != 0)
    {
        eax = (uintptr_t)self->f_40008;
        *out_eax = (uintptr_t)((struct o_10005a40_v6732 *)eax);
        *out_edx = edx;
        {
            pnx_callee_eax = (*out_eax);
            t8 = (XI_AT(-12) CMoResource_ReleaseChain(0u, (struct o_10071ec0_1 *)((struct o_10005a40_v6732 *)eax)->f_0, reg_edi, (*out_edx), reg_esi, (struct o_10071ec0_1 *)reg_esi, &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
        }
        t9 = (*out_edx);
        {
            *out_ecx = (uintptr_t)(&self->f_40008);
            (XI_AT(-12) YmResource_fn_10071050((*out_eax), reg_edi, reg_esi, out_ecx, out_edx));
        }
        self->f_40008 = 0;
    }
    if (g_1047d124 != 0)
    {
        eax = (uintptr_t)g_1047d124;
        if ((*((struct o_10028cd0_v255 **)eax)) == 0)
        {
            goto L_10072ebe;
        }
        eax = (uintptr_t)(*((struct o_10028cd0_v255 **)eax));
    L_10072e84:;
        if (((struct o_10072e00_v75 *)eax)->f_2c == 0)
        {
            esi = 0u;
        }
        else
        {
            ecx = ((struct o_10072e00_v75 *)eax)->f_2c;
            esi = ecx->f_0;
        }
        ((struct o_10072e00_v75 *)eax)->f_1a = (uint8_t)(((struct o_10072e00_v75 *)eax)->f_1a | 4u);
        if (((struct o_10002bc0_v2 *)g_103d3cb8)->f_2c == 0u)
        {
            ((struct o_10072e00_v75 *)eax)->f_18 = (uint16_t)(((struct o_10072e00_v75 *)eax)->f_18 & 0x8000u);
        }
        t10 = ((struct o_10072e00_v75 *)eax)->f_14;
        l_4.f_0 = t10;
        {
            *out_ecx = (uintptr_t)(&l_4);
            (XI_AT(-12) YmResource_fn_10071050((*out_eax), reg_edi, reg_esi, out_ecx, out_edx));
        }
        if (esi != 0u)
        {
            eax = esi;
            goto L_10072e84;
        }
    }
L_10072ebe:;
    return;
}

#undef l_4
#undef l_8

/* the judge's shim includes this file and calls it with 32-bit words */
#define YmTask_GetDepthScale_step_empty_b_10072e00(a0, a1, a2, a3, a4, a5, a6) (XI_SP(a3) YmTask_GetDepthScale_step_empty_b_10072e00((struct o_10072e00_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6)))
