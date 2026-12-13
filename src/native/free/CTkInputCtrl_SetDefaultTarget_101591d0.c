/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101591d0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkInputCtrl_SetDefaultTarget_101591d0.h"
#include "CTkInputCtrl_HaveTarget_10158470.h"
#include "CTkInputCtrl_fn_101598b0_101598b0.h"
#include "YkCommon_ActorPairTest1FF_101cc220.h"
#include "YkCommon_ActorTest1D0_101cc1d0.h"

uint32_t CTkInputCtrl_SetDefaultTarget(unsigned char *self, uint32_t in_ecx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_edx, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edx = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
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
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-8)));
    t1 = (CTkInputCtrl_HaveTarget(eax, ecx, edx, &pnx_callee_eax), 0u);
    t2 = machine_edx;
    if ((uint8_t)t1 != 1u)
    {
        edx = t2;
        goto L_10159246;
    }
    edx = t2;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
    t3 = (uint32_t)(uintptr_t)((CTkInputCtrl_fn_101598b0((uint32_t *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), &pnx_callee_eax), 0u));
    t4 = in_ecx;
    t5 = machine_edx;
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
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (0)));
    t6 = YkCommon_ActorPairTest1FF(edi, eax);
    t7 = machine_edx;
    if ((uint8_t)t6 == 0u)
    {
        edx = t7;
        goto L_10159210;
    }
    eax = t6;
    edx = t7;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-8)));
    t8 = ((uint32_t (*)(uint32_t))(uintptr_t)0x101587f0u)(5u);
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
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (0)));
    t9 = YkCommon_ActorPairTest1FF(edi, eax);
    t10 = in_ecx;
    t11 = machine_edx;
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
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    t12 = YkCommon_ActorTest1D0(edi, eax, in_ecx, machine_edx, machine_edx, &pnx_callee_edx);
    t13 = machine_edx;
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
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-8)));
    t15 = ((uint32_t (*)(uint32_t))(uintptr_t)0x101587f0u)(t14);
    return t15;
    return eax;
}
