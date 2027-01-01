/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10048000 */
#define XI_TYPED
#include "YmGenerater_dtor_10048000.h"
#include "ResourceIter_FindNext_100745c0.h"
#include "ResourceIter_Start_10074310.h"
#include "YmAttachments_YmAttachments_are_both_valid_1003b690.h"
#include "YmElem_free_block_1006c110.h"
#include "YmGenerater_Stop_100538e0.h"
#include "YmResourceFile_fn_10073b20_10073b20.h"
#include "YmResource_dtor_1003b5c0.h"
#include "YmScheduler_dtor_10071de0.h"

void YmGenerater_dtor(struct o_10048000_0 *self, uintptr_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t in_fswx, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_34 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-52)))
#define l_30 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-48)))
#define l_2c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_n17878 *)(uintptr_t)(xi_my + (-28)))
#else
    struct o_10010020_4 l_34;
    struct o_100013c0_t3 l_30;
    struct o_100013c0_t3 l_2c;
    struct o_10010020_4 l_28;
    struct o_10010020_4 l_24;
    struct o_100013c0_t3 l_20;
    struct o_n17878 l_1c;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = in_ebp;
    uintptr_t reg_edi = in_edi;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uintptr_t t17;
    struct o_10048000_v18 *t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    l_20.f_0 = in_ebx;
    l_24.f_0 = in_esi;
    self->f_0 = (struct o_n17894 *)c_1032b114;
    self->f_30 = (uintptr_t)c_1032b140;
    edx = in_edx;
L_10048016:;
    l_28.f_0 = 0xffffffffu;
    l_2c.f_0 = 0u;
    l_30.f_0 = 5u;
    l_34.f_0 = (uintptr_t)g_1047d128;
    *out_edx = edx;
    (XI_AT(-56) ResourceIter_Start((uintptr_t)(&l_1c), 0xffffffffu, (uintptr_t)g_1047d128, 5u, 0u, reg_ebp, (*out_ebx), (*out_esi), &pnx_callee_eax, out_edx));
    t1 = (*out_edx);
    edx = t1;
L_1004802b:;
    l_28.f_0 = 0u;
    *out_edx = edx;
    {
        l_28.f_0 = 0u;
        t2 = ((XI_AT(-44) ResourceIter_FindNext((uintptr_t)(&l_1c), (*out_ebx), (*out_esi), &pnx_callee_eax, out_edx)), ((struct o_10048000_v18 *)pnx_callee_eax));
    }
    t3 = (*out_ecx);
    t4 = (*out_edx);
    if (t2 == 0)
    {
        eax = (uintptr_t)t2;
        edx = t4;
        goto L_10048060;
    }
    eax = (uintptr_t)t2;
    ecx = t3;
    edx = t4;
    if (!((((struct o_10048000_v18 *)eax)->f_1a >> 2u) & 1u))
    {
        goto L_1004802b;
    }
    if (((struct o_10048000_v18 *)eax)->f_28 != (uintptr_t)self->f_14)
    {
        edx = ((struct o_10048000_v18 *)eax)->f_28;
        goto L_1004802b;
    }
    edx = ((struct o_10048000_v18 *)eax)->f_28;
    t5 = ((struct o_10048000_v18 *)eax)->f_14;
    l_28.f_0 = t5;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        (XI_AT(-44) YmResourceFile_fn_10073b20(0u, t5, reg_edi, (*out_esi), reg_edi, (*out_esi), &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t6 = (*out_edx);
    edx = t6;
    goto L_10048016;
L_10048060:;
    *out_edx = edx;
    (XI_AT(-40) YmAttachments_YmAttachments_are_both_valid((struct o_1003b690_0 *)(&self->f_30), (*out_edx), out_edx));
    t7 = (*out_ecx);
    t8 = (*out_edx);
    l_28.f_0 = t7;
    l_28.f_0 = 0u;
    *out_edx = t8;
    t9 = (XI_AT(-44) YmGenerater_Stop(0u, (uintptr_t)self, 0u, (uintptr_t)(&l_28), reg_ebp, (*out_ebx), reg_edi, (*out_edx), (*out_esi), in_fswx, reg_ebp, reg_edi, (*out_esi), pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t10 = (*out_edx);
    if (self->f_a8 == 0)
    {
        ecx = (uintptr_t)self->f_a8;
        edx = t10;
    }
    else
    {
        eax = t9;
        ecx = (uintptr_t)self->f_a8;
        l_28.f_0 = 1u;
        *out_edx = ((struct o_10048000_v72 *)ecx)->f_0;
        t11 = ((struct o_10048000_v72 *)ecx)->f_0;
        XI_CALL_AT(-36, (uintptr_t)((struct o_100013c0_v172 *)t11)->f_18, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10048000_v72 *)ecx), (uintptr_t)0u, 1u, (uintptr_t)1u);
        t12 = (uintptr_t)((void *)(*out_ecx));
        t13 = (*out_edx);
        self->f_a8 = 0;
        ecx = t12;
        edx = t13;
    }
    if (self->f_a4 == 0)
    {
        eax = self->f_a4;
    }
    else
    {
        eax = self->f_a4;
        l_28.f_0 = eax;
        *out_eax = eax;
        *out_edx = edx;
        t14 = YmElem_free_block(((void *)(*out_ecx)), (void *)(*out_edx), eax);
        t15 = (*out_edx);
        self->f_a4 = 0u;
        eax = t14;
        edx = t15;
    }
    *out_eax = eax;
    *out_edx = edx;
    t16 = (XI_AT(-40) YmResource_dtor((struct o_1003b5c0_0 *)(&self->f_30), (*out_edx), out_edx));
    t17 = (*out_edx);
    (XI_AT(-40) YmScheduler_dtor((struct o_10071de0_0 *)self, t16, (*out_edx), out_edx));
    *out_ebx = l_20.f_0;
    *out_esi = l_24.f_0;
    return;
}

#undef l_1c
#undef l_20
#undef l_24
#undef l_28
#undef l_2c
#undef l_30
#undef l_34

/* the judge's shim includes this file and calls it with 32-bit words */
#define YmGenerater_dtor(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12) (XI_SP(a7) YmGenerater_dtor((struct o_10048000_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a2), (a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12)))
