/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102014f0 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "YkWndNetStat_OnDrawCalc_102014f0.h"
#include "CTkInputCtrl_fn_10014cf0_10014cf0.h"
#include "FDtXiGetGmNoticeCount_10115250.h"
#include "YkWndNetStat_YkWndNetStat_OnDrawCalc_inner_step_102014c0.h"
#include "YkWndNetStat_wraps_YmSePlayGetMessage_102010e0.h"
#include "YkWndNetStat_wraps_YmSePlayGetMessage_a_102010a0.h"
#include "gcPMsgNumberOfReceivedMail_100f6f00.h"
#include "gcPMsgNumberOfSystemMessage_100f6f90.h"
#include "gcPMsgNumberOfUnreadMessage_100f6f30.h"

/* not converted yet: free_ftol_10311c6c */
#ifdef XI_JUDGE32
#include "free_ftol_10311c6c_10311c6c.h"
#define free_ftol_10311c6c(a0, a1, a2, a3) ((uintptr_t)(uint32_t)(free_ftol_10311c6c)((a0), (a1), (a2), (uint32_t *)(uintptr_t)(a3)))
#else
extern uintptr_t free_ftol_10311c6c(double *, unsigned *, uint32_t, uintptr_t *);
#endif
uint32_t YkWndNetStat_OnDrawCalc(struct o_102014f0_0 *self, uintptr_t in_eax, uint32_t in_edx, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_eax = in_eax;
    uint32_t reg_esi = 0u;
    double d4;
    uintptr_t eax;
    uintptr_t ecx;
    uint32_t edi;
    uintptr_t edx;
    uintptr_t loc_c;
    uintptr_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uint32_t t15;
    uintptr_t t16;
    uintptr_t t17;
    uintptr_t t18;
    uint32_t t19;
    uintptr_t t2;
    uintptr_t t20;
    uintptr_t t21;
    uint32_t t22;
    uintptr_t t23;
    uint32_t t3;
    uint32_t t5;
    uint32_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    *out_ecx = (uintptr_t)self;
    *out_edx = in_edx;
    t1 = CTkInputCtrl_fn_10014cf0(in_eax, 0u, pnx_st, pnx_top, pnx_fcw);
    t2 = (*out_ecx);
    t3 = (uint32_t)(*out_edx);
    d4 = xi_fpop(pnx_st, pnx_top);
    *out_edx = t3;
    xi_fpush(pnx_st, pnx_top, d4);
    t5 = ((uint32_t)free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx));
    t6 = (uint32_t)(*out_edx);
    t7 = t5 + (uint32_t)(*(uintptr_t *)((unsigned char *)self + XI_BY(0x18, 0x30)));
    t8 = self->a_0[0].f_14_4;
    *(uintptr_t *)((unsigned char *)self + XI_BY(0x18, 0x30)) = t7;
    if (t8 == 0)
    {
        eax = t8;
        ecx = t7;
        goto L_10201552;
    }
    eax = t8;
    ecx = t7;
    edx = t6;
    if (eax != 1u)
    {
        goto L_10201566;
    }
    if (((int32_t)self->a_0[0].f_2c_4) > 0)
    {
        goto L_10201528;
    }
    if (((uint32_t)self->a_0[0].f_20_4 | (uint32_t)self->a_0[0].f_1c_4) != 0u)
    {
        ecx = self->a_0[0].f_1c_4;
        goto L_10201528;
    }
    eax = (uint32_t)self->a_0[0].f_20_4 | (uint32_t)self->a_0[0].f_1c_4;
    ecx = self->a_0[0].f_1c_4;
    *(uintptr_t *)((unsigned char *)self + XI_BY(0x18, 0x30)) = 0u;
    edi = 0u;
L_10201549:;
    if ((uint32_t)(*(uintptr_t *)((unsigned char *)self + XI_BY(0x18, 0x30))) <= edi)
    {
        goto L_10201566;
    }
    loc_c = 0u;
L_1020155f:;
    *out_edx = (uint32_t)edx;
    {
        pnx_callee_eax = reg_eax;
        (YkWndNetStat_YkWndNetStat_OnDrawCalc_inner_step((struct o_101df440_0 *)self, loc_c, &pnx_callee_eax), pnx_callee_eax);
    }
    t9 = (*out_ecx);
    t10 = (uint32_t)(*out_edx);
    ecx = t9;
    edx = t10;
L_10201566:;
    *out_edx = (uint32_t)edx;
    {
        pnx_callee_eax = reg_eax;
        t11 = (gcPMsgNumberOfUnreadMessage(&pnx_callee_eax), (uint32_t)pnx_callee_eax);
    }
    t12 = (uint32_t)(*out_edx);
    *out_edx = t12;
    (XI_AT(-16) YkWndNetStat_wraps_YmSePlayGetMessage_a((struct o_102010a0_0 *)(&self->a_0[0].f_1c_4), (uint16_t)t11, (uint32_t)(*out_edx), out_ecx, out_edx));
    t13 = (*out_ecx);
    t14 = (*out_edx);
    *out_edx = t14;
    {
        pnx_callee_eax = reg_eax;
        t15 = (gcPMsgNumberOfReceivedMail(&pnx_callee_eax), (uint32_t)pnx_callee_eax);
    }
    t16 = (*out_edx);
    *out_edx = t16;
    {
        pnx_callee_eax = reg_eax;
        pnx_callee_esi = reg_esi;
        ((XI_AT(-16) YkWndNetStat_wraps_YmSePlayGetMessage((struct o_102010e0_0 *)(&self->a_0[0].f_1c_4), (uint16_t)t15, &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    }
    t17 = (*out_ecx);
    t18 = (*out_edx);
    *out_ecx = t17;
    *out_edx = t18;
    t19 = FDtXiGetGmNoticeCount();
    t20 = (*out_ecx);
    t21 = (*out_edx);
    self->a_0[0].f_2c_4 = (uint32_t)((uint16_t)t19);
    if (((int32_t)((uint16_t)t19)) <= 0)
    {
        ecx = t20;
        edx = t21;
        goto L_102015a8;
    }
    eax = (uint16_t)t19;
    edx = t21;
    *(uintptr_t *)((unsigned char *)self + XI_BY(0x30, 0x60)) = 2u;
    *out_edx = edx;
    return (uint32_t)eax;
L_10201528:;
    if (self->a_0[0].f_20_4 == 0)
    {
        eax = self->a_0[0].f_20_4;
        goto L_10201542;
    }
    if (self->a_0[0].f_1c_4 != 0)
    {
        eax = self->a_0[0].f_1c_4;
        goto L_10201542;
    }
    eax = (uint32_t)((int16_t)g_10385272);
    edi = ((uint32_t)((int16_t)g_10385272)) * 3u;
    goto L_10201549;
L_10201542:;
    edi = (uint32_t)((int16_t)g_10385272);
    goto L_10201549;
L_10201552:;
    if (((int32_t)ecx) <= ((int16_t)g_10385270))
    {
        edx = (uint32_t)((int16_t)g_10385270);
        goto L_10201566;
    }
    edx = (uint32_t)((int16_t)g_10385270);
    loc_c = 1u;
    goto L_1020155f;
L_102015a8:;
    *out_edx = edx;
    {
        pnx_callee_eax = reg_eax;
        t22 = (gcPMsgNumberOfSystemMessage(&pnx_callee_eax), (uint32_t)pnx_callee_eax);
    }
    t23 = (*out_edx);
    if (((uint16_t)t22) == 0u)
    {
        eax = t22;
        edx = t23;
        goto L_102015be;
    }
    eax = t22;
    edx = t23;
    *(uintptr_t *)((unsigned char *)self + XI_BY(0x30, 0x60)) = 1u;
    *out_edx = edx;
    return (uint32_t)eax;
L_102015be:;
    *(uintptr_t *)((unsigned char *)self + XI_BY(0x30, 0x60)) = 0u;
    *out_edx = edx;
    return (uint32_t)eax;
}

#undef free_ftol_10311c6c

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndNetStat_OnDrawCalc(a0, a1, a2, a3, a4, a5, a6, a7, a8) (XI_SP(a3) YkWndNetStat_OnDrawCalc((struct o_102014f0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a2), (a4), (a5), (a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8)))
