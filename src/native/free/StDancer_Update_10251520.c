/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10251520.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "StDancer_Update_10251520.h"
#include "Dancer_InitDevice_10251aa0.h"
#include "Dancer_SetStateIfIdle_102517a0.h"
#include "ErrorReport_NoOpVarargsA_10017d20.h"
#include "StAvatarInit_1024cf70.h"
#include "StAvatar_SetFlagBit_10250680.h"
#include "StAvatar_SetLevel_10251770.h"
#include "StAvatar_SetMode_10251740.h"
#include "StAvatar_SetStateTeardown_102516d0.h"
#include "StAvatar_Update_1024db80.h"
#include "StDancer_SetJobLock_102518b0.h"

void StDancer_Update(unsigned char *self, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    uint32_t reg_ebp = in_ebp;
    uint32_t reg_ebx = in_ebx;
    uint32_t reg_edi = in_edi;
    uint32_t reg_esi = 0u;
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

    if ((xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 4u)) & 4u) == 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 4u));
        goto L_10251539;
    }
    StAvatar_Update(XI_CAST(unsigned char *, (*out_ecx)), 0x10669158u, 0u, 0u, reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi, 0u, 0u, 0u, 0u, 0u, (pnx_sp0_src - 0xcu), &pnx_callee_eax, &pnx_callee_ebx, out_ecx, out_edx);
    return;
L_10251539: ;
    if ((eax & 2u) == 0u) goto L_10251600;
    t1 = Dancer_InitDevice(0u, XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self)), eax, reg_ebp, reg_ebx, reg_edi, in_edx, reg_esi, reg_edi, reg_esi, (pnx_sp0_src - 0x8u), &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
    t2 = (*out_ecx);
    t3 = (*out_edx);
    if ((uint8_t)t1 != 0u)
    {
        eax = t1;
        ecx = t2;
        edx = t3;
        goto L_10251564;
    }
    eax = t1;
    ecx = t2;
    t4 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 4u)) & 0xfffffff9u;
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 4u), (uint32_t)(t4));
    ErrorReport_NoOpVarargsA();
    return;
L_10251564: ;
    StAvatarInit(0u, XI_CAST(unsigned char *, ecx), reg_ebp, reg_ebx, reg_edi, edx, reg_esi, reg_ebx, reg_edi, reg_esi, (pnx_sp0_src - 0xcu), 0x10669158u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
    t5 = (*out_edx);
    if (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xcu)) != 0u)
    {
        edx = t5;
    }
    else
    {
        edx = t5;
        t6 = ((XI_GLOBAL(uint32_t, 0x10669158u)) & 0xffffff00u) | (uint8_t)((XI_GLOBAL(uint32_t, 0x10669158u)) | 0x30u);
        XI_GLOBAL(uint32_t, 0x10669158u) = (uint32_t)(t6);
    }
    t7 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x10u));
    t8 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u));
    *out_eax = t7;
    t9 = (StAvatar_SetStateTeardown((uint32_t)(uintptr_t)(self), t8, t7, reg_ebx, reg_edi, reg_esi, (pnx_sp0_src - 0x10u), &pnx_callee_eax, out_edx), pnx_callee_eax);
    t10 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x14u));
    t11 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 4u)) | 4u;
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 4u), (uint32_t)(t11));
    StAvatar_SetMode(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self)), t10, t10, (pnx_sp0_src - 0xcu));
    t12 = (*out_edx);
    t13 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x18u));
    *out_eax = t13;
    StAvatar_SetLevel(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self)), t13, reg_edi, t12, reg_esi, 0u, (pnx_sp0_src - 0xcu)); t14 = 0u;
    t15 = (*out_edx);
    t16 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1cu));
    Dancer_SetStateIfIdle(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self)), t16, t15, (pnx_sp0_src - 0xcu));
    t17 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x10u));
    t18 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u));
    *out_eax = t18;
    *out_edx = t17;
    t19 = (StAvatar_SetStateTeardown((uint32_t)(uintptr_t)(self), t18, t17, reg_ebx, reg_edi, reg_esi, (pnx_sp0_src - 0x10u), &pnx_callee_eax, out_edx), pnx_callee_eax);
    t20 = (*out_edx);
    t21 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x20u));
    StDancer_SetJobLock(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self)), t21, t20, (pnx_sp0_src - 0xcu));
    t22 = (*out_ecx);
    ecx = t22;
    esi = 0x10389894u;
L_102515dc: ;
    t23 = xi_ld32(XI_PTR(unsigned char *, esi - 4u)) >> 1u & 1u;
    *out_ecx = ecx;
    { pnx_callee_eax = (*out_eax); (StAvatar_SetFlagBit(0x10669158u, xi_ld32(XI_PTR(unsigned char *, esi)), t23, &pnx_callee_eax), pnx_callee_eax); }
    t24 = (*out_ecx);
    if ((int32_t)(esi + 8u) < (int32_t)0x1038990cu)
    {
        ecx = t24;
        esi = esi + 8u;
        goto L_102515dc;
    }
L_10251600: ;
    return;
}
