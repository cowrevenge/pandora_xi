/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101591d0 */
#define XI_TYPED
#include "CTkInputCtrl_SetDefaultTarget_101591d0.h"
#include "CTkInputCtrl_HaveTarget_10158470.h"
#include "CTkInputCtrl_LockTarget_101587f0.h"
#include "CTkInputCtrl_fn_101598b0_101598b0.h"
#include "YkCommon_ActorPairTest1FF_101cc220.h"
#include "YkCommon_ActorTest1D0_101cc1d0.h"

uint32_t CTkInputCtrl_SetDefaultTarget(struct o_101591d0_0 *self, uint32_t in_ebp, uintptr_t in_ebx, uint32_t in_edi, uintptr_t in_edx, uint32_t in_esi, uint32_t in_fswx, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_8;
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uint32_t reg_eax = 0u;
    uintptr_t reg_ebp = in_ebp;
    uintptr_t reg_ebx = in_ebx;
    uintptr_t reg_edi = in_edi;
    uintptr_t reg_esi = in_esi;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uint32_t t15;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uint32_t t8;
    uintptr_t t9;
    *out_edx = in_edx;
    {
        pnx_callee_eax = reg_eax;
        t1 = (CTkInputCtrl_HaveTarget(&pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
    }
    t2 = (*out_edx);
    if (((uint8_t)t1) != 1u)
    {
        edx = t2;
        goto L_10159246;
    }
    edx = t2;
    *out_edx = edx;
    {
        pnx_callee_eax = reg_eax;
        t3 = (CTkInputCtrl_fn_101598b0((struct o_100030c0_v5 *)self, &pnx_callee_eax), pnx_callee_eax);
    }
    t4 = (*out_ecx);
    t5 = (*out_edx);
    if (t3 != 0)
    {
        ecx = t4;
        edx = t5;
        edi = t3;
        goto L_101591ef;
    }
    eax = t3;
    return (uint32_t)eax & 0xffffff00u;
L_101591ef:;
    if ((((uint32_t)self->f_60_4 >> 8u) & 2u) == 0u)
    {
        goto L_10159210;
    }
    eax = self->f_60_4;
    *out_edx = edx;
    {
        l_8.f_0 = in_edi;
        l_4.f_0 = in_esi;
        t6 = YkCommon_ActorPairTest1FF((struct o_101cc220_0 *)edi, eax);
    }
    t7 = (*out_edx);
    if (((uint8_t)t6) == 0u)
    {
        edx = t7;
        goto L_10159210;
    }
    eax = t6;
    edx = t7;
    t8 = (XI_AT(-16) CTkInputCtrl_LockTarget(0u, (struct o_101587f0_1 *)self, 5u, eax, reg_ebp, reg_ebx, reg_edi, edx, reg_esi, in_fswx, reg_ebx, reg_edi, (struct o_101587f0_1 *)reg_esi, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    return t8;
L_10159210:;
    if (((uint32_t)self->f_60_4 & (uint32_t)((struct o_101591d0_t3 *)edi)->f_1d0) != 0u)
    {
        eax = self->f_60_4;
        goto L_10159241;
    }
    eax = self->f_60_4;
    ecx = ((struct o_101591d0_t3 *)edi)->f_1d0;
    if (((uint32_t)eax & 0x10u) == 0u)
    {
        goto L_1015922e;
    }
    *out_ecx = ecx;
    *out_edx = edx;
    {
        l_8.f_0 = in_edi;
        l_4.f_0 = in_esi;
        t9 = YkCommon_ActorPairTest1FF((struct o_101cc220_0 *)edi, eax);
    }
    t10 = (*out_ecx);
    t11 = (*out_edx);
    if (((uint8_t)t9) != 0u)
    {
        eax = t9;
        goto L_10159241;
    }
    eax = t9;
    ecx = t10;
    edx = t11;
L_1015922e:;
    if ((self->f_60_1 & 4u) == 0u)
    {
        goto L_10159246;
    }
    *out_edx = edx;
    {
        l_8.f_0 = in_edi;
        l_4.f_0 = in_esi;
        t12 = YkCommon_ActorTest1D0((struct o_101cc1d0_0 *)edi, eax, (*out_edx), out_ecx, out_edx);
    }
    t13 = (*out_edx);
    if (((uint8_t)t12) == 0u)
    {
        edx = t13;
        goto L_10159246;
    }
    eax = t12;
L_10159241:;
    return ((uint32_t)eax & 0xffffff00u) | 1u;
L_10159246:;
    t14 = (((uint32_t)self->f_60_4 & 0x200u) | 0x80u) >> 7u;
    t15 = (XI_AT(-16) CTkInputCtrl_LockTarget(0u, (struct o_101587f0_1 *)self, t14, t14, reg_ebp, reg_ebx, reg_edi, edx, reg_esi, in_fswx, reg_ebx, reg_edi, (struct o_101587f0_1 *)reg_esi, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    return t15;
}

#undef l_4
#undef l_8

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkInputCtrl_SetDefaultTarget(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) (XI_SP(a7) CTkInputCtrl_SetDefaultTarget((struct o_101591d0_0 *)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2), (a3), (uintptr_t)(uintptr_t)(a4), (a5), (a6), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9)))
