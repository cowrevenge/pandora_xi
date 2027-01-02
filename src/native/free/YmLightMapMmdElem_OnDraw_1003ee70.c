/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1003ee70 */
#define XI_TYPED
#include "YmLightMapMmdElem_OnDraw_1003ee70.h"
#include "BeginEffectOffscreenPass_10054d70.h"
#include "CMoD3aElem_DrawSegment_1003eb30.h"
#include "CMoD3mLightmapElem_do_SetViewMatrix_10054f80.h"
#include "RegisterWithProcessor_10045d40.h"

uintptr_t YmLightMapMmdElem_OnDraw(struct o_1003ee70_0 *self, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uintptr_t in_fswx, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_28 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-32)))
#define l_18 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_10014390_v669 *)(uintptr_t)(xi_my + (-12)))
#else
    struct o_10005a40_v6732 l_28;
    struct o_10005a40_v6732 l_24;
    struct o_100013c0_t3 l_20;
    struct o_100013c0_t3 l_18;
    struct o_100013c0_t3 l_14;
    struct o_100013c0_t3 l_10;
    struct o_10014390_v669 l_c;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = in_ebp;
    uintptr_t reg_ebx = in_ebx;
    uintptr_t reg_ecx = (uintptr_t)self;
    uintptr_t reg_edi = in_edi;
    uintptr_t reg_esi = in_esi;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uintptr_t eax;
    uintptr_t edx;
    uint32_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uint32_t t2;
    uintptr_t t3;
    uint32_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    l_20.f_0 = in_esi;
    if (self->f_104 == 0)
    {
        eax = (uintptr_t)self->f_104;
        edx = in_edx;
    }
    else
    {
        *out_edx = in_edx;
        t1 = BeginEffectOffscreenPass_10054d70(reg_esi, reg_edi, in_df, &reg_ecx, out_edx, &pnx_callee_esi, &pnx_callee_edi);
        t2 = (uint32_t)(*out_edx);
        *out_edx = t2;
        t3 = (XI_AT(-36) CMoD3aElem_DrawSegment(0u, (struct o_1003eb30_1 *)self, (struct o_1003eb30_2 *)(*out_eax), &reg_ecx));
        t4 = (uint32_t)(*out_edx);
        *out_edx = t4;
        {
            pnx_callee_eax = (*out_eax);
            ((XI_AT(-36) RegisterWithProcessor(0u, (struct o_10045d40_1 *)self, in_df, reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi, in_fswx, reg_ebp, (struct o_10045d40_1 *)reg_ebx, reg_edi, reg_esi, pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &reg_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
        }
        t5 = (*out_edx);
        t6 = self->f_d0;
        l_c.f_0 = t6;
        *out_eax = t6;
        *out_edx = t5;
        {
            pnx_callee_eax = (*out_eax);
            t7 = ((XI_AT(-36) RegisterWithProcessor(0u, (struct o_10045d40_1 *)self, in_df, reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi, in_fswx, reg_ebp, (struct o_10045d40_1 *)reg_ebx, reg_edi, reg_esi, pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &reg_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
        }
        t8 = (*out_edx);
        t9 = self->f_d4;
        *(&l_c.a_4[0]) = t9;
        {
            pnx_callee_eax = (*out_eax);
            ((XI_AT(-36) RegisterWithProcessor(0u, (struct o_10045d40_1 *)self, in_df, reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi, in_fswx, reg_ebp, (struct o_10045d40_1 *)reg_ebx, reg_edi, reg_esi, pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &reg_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
        }
        l_24.f_0 = (uintptr_t)(&l_18);
        l_28.f_0 = (uintptr_t)(&l_c);
        t10 = self->f_d8;
        *(&l_c.a_4[1]) = t10;
        l_10.f_0 = 0u;
        l_14.f_0 = 0u;
        l_18.f_0 = 0u;
        *out_eax = (uintptr_t)(&l_18);
        *out_edx = t10;
        t11 = (XI_AT(-104) CMoD3mLightmapElem_do_SetViewMatrix((struct o_10054f80_0 *)(&l_c), (uintptr_t)(&l_18), (*out_eax), reg_ecx, (*out_edx)));
        t12 = (*out_edx);
        eax = t11;
        edx = t12;
    }
    *out_edx = edx;
    return eax;
}

#undef l_10
#undef l_14
#undef l_18
#undef l_20
#undef l_24
#undef l_28
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define YmLightMapMmdElem_OnDraw(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10) ((uint32_t)(uintptr_t)(XI_SP(a8) YmLightMapMmdElem_OnDraw((struct o_1003ee70_0 *)(uintptr_t)(a0), (a1), (a2), (a3), (a4), (a5), (a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10))))
