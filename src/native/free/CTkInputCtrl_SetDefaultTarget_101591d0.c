/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101591d0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkInputCtrl_SetDefaultTarget_101591d0.h"
#include "CTkInputCtrl_HaveTarget_10158470.h"
#include "CTkInputCtrl_LockTarget_101587f0.h"
#include "CTkInputCtrl_fn_101598b0_101598b0.h"
#include "YkCommon_ActorPairTest1FF_101cc220.h"
#include "YkCommon_ActorTest1D0_101cc1d0.h"

uint32_t CTkInputCtrl_SetDefaultTarget(unsigned char *self, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_fswx, uint32_t pnx_sp0_src, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t ecx;
    uint32_t edi = in_edi;
    uint32_t edx;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t15;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t1 = (CTkInputCtrl_HaveTarget(&pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), pnx_callee_eax);
    t2 = (*out_edx);
    if ((uint8_t)t1 != 1u)
    {
        edx = t2;
        goto L_10159246;
    }
    edx = t2;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x8u;
    t3 = (uint32_t)(uintptr_t)((CTkInputCtrl_fn_101598b0((uint32_t *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), &pnx_callee_eax), pnx_callee_eax));
    t4 = (*out_ecx);
    t5 = (*out_edx);
    if (t3 != 0u)
    {
        ecx = t4;
        edx = t5;
        edi = t3;
        goto L_101591ef;
    }
    eax = t3;
    return eax & 0xffffff00u;
L_101591ef: ;
    if ((xi_ld32(self + (96)) >> 8u & 2u) == 0u) goto L_10159210;
    eax = xi_ld32(self + (96));
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x8u;
    t6 = YkCommon_ActorPairTest1FF(edi, eax, (pnx_sp0_src - 0x10u));
    t7 = (*out_edx);
    if ((uint8_t)t6 == 0u)
    {
        edx = t7;
        goto L_10159210;
    }
    eax = t6;
    edx = t7;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t8 = (uint32_t)(uintptr_t)(CTkInputCtrl_LockTarget(0u, (unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), 5u, eax, in_ebp, in_ebx, edi, edx, in_esi, in_fswx, in_ebx, edi, in_esi, (pnx_sp0_src - 0x10u), &pnx_callee_eax, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi));
    return t8;
L_10159210: ;
    if ((xi_ld32(self + (96)) & xi_ld32(XI_PTR(unsigned char *, edi) + (464))) != 0u)
    {
        eax = xi_ld32(self + (96));
        goto L_10159241;
    }
    eax = xi_ld32(self + (96));
    ecx = xi_ld32(XI_PTR(unsigned char *, edi) + (464));
    if ((eax & 0x10u) == 0u) goto L_1015922e;
    *out_ecx = ecx;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x8u;
    t9 = YkCommon_ActorPairTest1FF(edi, eax, (pnx_sp0_src - 0x10u));
    t10 = (*out_ecx);
    t11 = (*out_edx);
    if ((uint8_t)t9 != 0u)
    {
        eax = t9;
        goto L_10159241;
    }
    eax = t9;
    ecx = t10;
    edx = t11;
L_1015922e: ;
    if ((xi_ld8(self + (96)) & 4u) == 0u) goto L_10159246;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t12 = YkCommon_ActorTest1D0(edi, eax, (*out_edx), (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t13 = (*out_edx);
    if ((uint8_t)t12 == 0u)
    {
        edx = t13;
        goto L_10159246;
    }
    eax = t12;
L_10159241: ;
    return (eax & 0xffffff00u) | 1u;
L_10159246: ;
    t14 = ((xi_ld32(self + (96)) & 0x200u) | 0x80u) >> 7u;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t15 = (uint32_t)(uintptr_t)(CTkInputCtrl_LockTarget(0u, (unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), t14, t14, in_ebp, in_ebx, edi, edx, in_esi, in_fswx, in_ebx, edi, in_esi, (pnx_sp0_src - 0x10u), &pnx_callee_eax, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi));
    return t15;
    return eax;
}
