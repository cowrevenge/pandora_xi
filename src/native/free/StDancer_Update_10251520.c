/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10251520.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "StDancer_Update_10251520.h"
#include "Dancer_SetStateIfIdle_102517a0.h"
#include "ErrorReport_NoOpVarargsA_10017d20.h"
#include "StAvatarInit_1024cf70.h"
#include "StAvatar_SetFlagBit_10250680.h"
#include "StAvatar_SetLevel_10251770.h"
#include "StAvatar_SetMode_10251740.h"
#include "StAvatar_SetStateTeardown_102516d0.h"
#include "StAvatar_Update_1024db80.h"
#include "StDancer_SetJobLock_102518b0.h"

void StDancer_Update(unsigned char *self, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_ecx, uint32_t in_edi, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t esi;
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
    uint32_t t24;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    if ((xi_ld32(self + (4)) & 4u) == 0u)
    {
        eax = xi_ld32(self + (4));
        goto L_10251539;
    }
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
    StAvatar_Update(XI_CAST(unsigned char *, 0x10669158u), 0x10669158u, 0u, eax, 0u, 0u, ecx, 0u, edx, esi, edx, &pnx_callee_eax, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edx);
    return;
L_10251539: ;
    if ((eax & 2u) == 0u) goto L_10251600;
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
    t1 = ((uint32_t (*)(void))(uintptr_t)0x10251aa0u)();
    t2 = in_ecx;
    t3 = machine_edx;
    if ((uint8_t)t1 != 0u)
    {
        eax = t1;
        ecx = t2;
        edx = t3;
        goto L_10251564;
    }
    eax = t1;
    ecx = t2;
    t4 = xi_ld32(self + (4)) & 0xfffffff9u;
    xi_st32(self + (4), (uint32_t)(t4));
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-8)));
    (ErrorReport_NoOpVarargsA(), 0u);
    return;
L_10251564: ;
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-4)));
    StAvatarInit(0u, XI_CAST(unsigned char *, ecx), 0x10669158u, in_ebp, in_ebx, ecx, in_edi, edx, esi, in_ebx, in_edi, edx, esi, 0x10669158u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi);
    t5 = machine_edx;
    if (xi_ld32(self + (12)) != 0u)
    {
        edx = t5;
    }
    else
    {
        edx = t5;
        t6 = ((XI_GLOBAL(uint32_t, 0x10669158u)) & 0xffffff00u) | (uint8_t)((XI_GLOBAL(uint32_t, 0x10669158u)) | 0x30u);
        XI_GLOBAL(uint32_t, 0x10669158u) = (uint32_t)(t6);
;
    }
    t7 = xi_ld32(self + (16));
    t8 = xi_ld32(self + (8));
    *out_eax = t7;
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
    t9 = (uint32_t)(uintptr_t)((StAvatar_SetStateTeardown((uint32_t)(uintptr_t)(self), t8, t7, 0u, 0u, edx, esi), 0u));
    t10 = xi_ld32(self + (20));
    t11 = xi_ld32(self + (4)) | 4u;
    xi_st32(self + (4), (uint32_t)(t11));
    (StAvatar_SetMode((unsigned char *)(uintptr_t)(uintptr_t)(self), t10, t10), 0u);
    t12 = machine_edx;
    t13 = xi_ld32(self + (24));
    *out_eax = t13;
    t14 = (uint32_t)(uintptr_t)((StAvatar_SetLevel((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), t13, eax, 0u, t12, esi, 0u), 0u));
    t15 = machine_edx;
    t16 = xi_ld32(self + (28));
    (Dancer_SetStateIfIdle((unsigned char *)(uintptr_t)(uintptr_t)(self), t16, t15), 0u);
    t17 = xi_ld32(self + (16));
    t18 = xi_ld32(self + (8));
    *out_eax = t18;
    *out_edx = t17;
    t19 = (uint32_t)(uintptr_t)((StAvatar_SetStateTeardown((uint32_t)(uintptr_t)(self), t18, t17, 0u, 0u, edx, esi), 0u));
    t20 = machine_edx;
    t21 = xi_ld32(self + (32));
    (StDancer_SetJobLock((unsigned char *)(uintptr_t)(uintptr_t)(self), t21, t20), 0u);
    t22 = in_ecx;
    ecx = t22;
    esi = 0x10389894u;
L_102515dc: ;
    t23 = xi_ld32(XI_PTR(unsigned char *, esi) + (-4)) >> 1u & 1u;
    *out_ecx = ecx;
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
    (StAvatar_SetFlagBit(0x10669158u, xi_ld32(XI_PTR(unsigned char *, esi) + (0)), t23, &pnx_callee_eax), 0u);
    t24 = in_ecx;
    if ((int32_t)(esi + 8u) < (int32_t)0x1038990cu)
    {
        ecx = t24;
        esi = esi + 8u;
        goto L_102515dc;
    }
L_10251600: ;
    return;
}
