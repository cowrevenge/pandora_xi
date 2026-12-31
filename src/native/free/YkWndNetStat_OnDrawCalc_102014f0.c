/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102014f0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndNetStat_OnDrawCalc_102014f0.h"
#include "CTkInputCtrl_fn_10014cf0_10014cf0.h"
#include "FDtXiGetGmNoticeCount_10115250.h"
#include "YkWndNetStat_YkWndNetStat_OnDrawCalc_inner_step_102014c0.h"
#include "YkWndNetStat_wraps_YmSePlayGetMessage_102010e0.h"
#include "YkWndNetStat_wraps_YmSePlayGetMessage_a_102010a0.h"
#include "free_ftol_10311c6c_10311c6c.h"
#include "gcPMsgNumberOfReceivedMail_100f6f00.h"
#include "gcPMsgNumberOfSystemMessage_100f6f90.h"
#include "gcPMsgNumberOfUnreadMessage_100f6f30.h"

uint32_t YkWndNetStat_OnDrawCalc(unsigned char *self, uint32_t in_eax, uint32_t in_edx, uint32_t pnx_sp0_src, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
double d4;
    uint32_t eax = in_eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t loc_c;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t15;
    uint32_t t16;
    uint32_t t17;
    uint32_t t18;
    uint32_t t19;
    uint32_t t2;
    uint32_t t20;
    uint32_t t21;
    uint32_t t22;
    uint32_t t23;
    uint32_t t3;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t1 = CTkInputCtrl_fn_10014cf0(in_eax, 0u, pnx_st, pnx_top, 0u);
    t2 = (*out_ecx);
    t3 = (*out_edx);
    d4 = xi_fpop(pnx_st, pnx_top);
    *out_edx = t3;
    xi_fpush(pnx_st, pnx_top, d4);
    t5 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, (uint32_t *)(uintptr_t)(out_edx));
    t6 = (*out_edx);
    t7 = t5 + xi_ld32(self + (24));
    t8 = xi_ld32(self + (20));
    xi_st32(self + (24), (uint32_t)(t7));
    if (t8 == 0u)
    {
        eax = t8;
        ecx = t7;
        goto L_10201552;
    }
    eax = t8;
    ecx = t7;
    edx = t6;
    if (eax != 1u) goto L_10201566;
    if ((int32_t)xi_ld32(self + (44)) > 0) goto L_10201528;
    if ((xi_ld32(self + (32)) | xi_ld32(self + (28))) != 0u)
    {
        ecx = xi_ld32(self + (28));
        goto L_10201528;
    }
    eax = xi_ld32(self + (32)) | xi_ld32(self + (28));
    ecx = xi_ld32(self + (28));
    xi_st32(self + (24), (uint32_t)(0u));
    edi = 0u;
L_10201549: ;
    if (xi_ld32(self + (24)) <= edi) goto L_10201566;
    loc_c = 0u;
L_1020155f: ;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x8u;
    (YkWndNetStat_YkWndNetStat_OnDrawCalc_inner_step((uint32_t *)(uintptr_t)(uintptr_t)(self), loc_c, &pnx_callee_eax), pnx_callee_eax);
    t9 = (*out_ecx);
    t10 = (*out_edx);
    ecx = t9;
    edx = t10;
L_10201566: ;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x8u;
    t11 = (gcPMsgNumberOfUnreadMessage(&pnx_callee_eax), pnx_callee_eax);
    t12 = (*out_edx);
    *out_edx = t12;
    (YkWndNetStat_wraps_YmSePlayGetMessage_a((unsigned char *)(uintptr_t)(uintptr_t)(self + 0x1cu), (uint16_t)t11, edx, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t13 = (*out_ecx);
    t14 = (*out_edx);
    *out_edx = t14;
    t15 = (gcPMsgNumberOfReceivedMail(&pnx_callee_eax), pnx_callee_eax);
    t16 = (*out_edx);
    *out_edx = t16;
    (YkWndNetStat_wraps_YmSePlayGetMessage((uint32_t *)(uintptr_t)(uintptr_t)(self + 0x1cu), (uint16_t)t15, (pnx_esp - 0x8u), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), pnx_callee_eax);
    t17 = (*out_ecx);
    t18 = (*out_edx);
    *out_ecx = t17;
    *out_edx = t18;
    t19 = FDtXiGetGmNoticeCount();
    t20 = (*out_ecx);
    t21 = (*out_edx);
    xi_st32(self + (44), (uint32_t)((uint16_t)t19));
    if ((int32_t)(uint16_t)t19 <= 0)
    {
        ecx = t20;
        edx = t21;
        goto L_102015a8;
    }
    eax = (uint16_t)t19;
    edx = t21;
    xi_st32(self + (48), (uint32_t)(2u));
    *out_edx = edx;
    return (uint32_t)(eax);
L_10201528: ;
    if (xi_ld32(self + (32)) == 0u)
    {
        eax = xi_ld32(self + (32));
        goto L_10201542;
    }
    if (xi_ld32(self + (28)) != 0u)
    {
        eax = xi_ld32(self + (28));
        goto L_10201542;
    }
    eax = (uint32_t)(int16_t)(XI_GLOBAL(uint16_t, 0x10385272u));
    edi = (uint32_t)(int16_t)(XI_GLOBAL(uint16_t, 0x10385272u)) * 3u;
    goto L_10201549;
L_10201542: ;
    edi = (uint32_t)(int16_t)(XI_GLOBAL(uint16_t, 0x10385272u));
    goto L_10201549;
L_10201552: ;
    if ((int32_t)ecx <= (int16_t)(XI_GLOBAL(uint16_t, 0x10385270u)))
    {
        edx = (uint32_t)(int16_t)(XI_GLOBAL(uint16_t, 0x10385270u));
        goto L_10201566;
    }
    edx = (uint32_t)(int16_t)(XI_GLOBAL(uint16_t, 0x10385270u));
    loc_c = 1u;
    goto L_1020155f;
L_102015a8: ;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x8u;
    t22 = (gcPMsgNumberOfSystemMessage(&pnx_callee_eax), pnx_callee_eax);
    t23 = (*out_edx);
    if ((uint16_t)t22 == 0u)
    {
        eax = t22;
        edx = t23;
        goto L_102015be;
    }
    eax = t22;
    edx = t23;
    xi_st32(self + (48), (uint32_t)(1u));
    *out_edx = edx;
    return (uint32_t)(eax);
L_102015be: ;
    xi_st32(self + (48), (uint32_t)(0u));
    *out_edx = edx;
    return (uint32_t)(eax);
}
