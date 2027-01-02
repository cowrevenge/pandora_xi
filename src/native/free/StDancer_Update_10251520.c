/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10251520 */
#define XI_TYPED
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

void StDancer_Update(struct o_10251520_0 *self, uintptr_t in_ebp, uint32_t in_ebx, uintptr_t in_edi, uint32_t in_edx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = in_ebp;
    uintptr_t reg_ebx = in_ebx;
    uintptr_t reg_edi = in_edi;
    uintptr_t reg_esi = 0u;
    uint32_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t esi;
    uint32_t t1;
    uintptr_t t10;
    uint32_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uint32_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uintptr_t t17;
    uintptr_t t18;
    uintptr_t t19;
    void *t2;
    uintptr_t t20;
    uintptr_t t21;
    uintptr_t t22;
    uint32_t t23;
    uintptr_t t24;
    uintptr_t t3;
    uint32_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    if ((self->f_4 & 4u) == 0u)
    {
        eax = self->f_4;
        goto L_10251539;
    }
    (XI_AT(-12) StAvatar_Update(((void *)(*out_ecx)), (struct o_1024db80_1 *)(((struct o_10669158 *)&g_10668c78.a_0[0].p_4e0)), 0u, 0u, reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi, 0u, 0u, 0u, 0u, 0u, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, out_edx));
    return;
L_10251539:;
    if ((eax & 2u) == 0u)
    {
        goto L_10251600;
    }
    t1 = (XI_AT(-8) Dancer_InitDevice(0u, (uintptr_t *)self, eax, reg_ebp, reg_ebx, reg_edi, in_edx, reg_esi, reg_edi, (uintptr_t *)reg_esi, &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t2 = ((void *)(*out_ecx));
    t3 = (*out_edx);
    if (((uint8_t)t1) != 0u)
    {
        eax = t1;
        ecx = (uintptr_t)t2;
        edx = t3;
        goto L_10251564;
    }
    eax = t1;
    ecx = (uintptr_t)t2;
    t4 = self->f_4 & 0xfffffff9u;
    self->f_4 = t4;
    ErrorReport_NoOpVarargsA();
    return;
L_10251564:;
    (XI_AT(-12) StAvatarInit(0u, ((void *)ecx), reg_ebp, reg_ebx, reg_edi, edx, reg_esi, (struct o_1024cf70_7 *)reg_ebx, reg_edi, reg_esi, (uintptr_t)(((struct o_10669158 *)&g_10668c78.a_0[0].p_4e0)), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t5 = (*out_edx);
    if (self->f_c != 0u)
    {
        edx = t5;
    }
    else
    {
        edx = t5;
        t6 = ((uint32_t)((struct o_10669158 *)&g_10668c78.a_0[0].p_4e0)->f_0 & 0xffffff00u) | ((uint8_t)((uint32_t)((struct o_10669158 *)&g_10668c78.a_0[0].p_4e0)->f_0 | 0x30u));
        ((struct o_10669158 *)&g_10668c78.a_0[0].p_4e0)->f_0 = t6;
    }
    t7 = self->f_10;
    t8 = self->f_8;
    *out_eax = t7;
    t9 = ((XI_AT(-16) StAvatar_SetStateTeardown((struct o_102516d0_0 *)self, t8, t7, reg_ebx, reg_edi, reg_esi, &pnx_callee_eax, out_edx)), pnx_callee_eax);
    t10 = self->f_14;
    t11 = self->f_4 | 4u;
    self->f_4 = t11;
    StAvatar_SetMode((struct o_10251740_0 *)self, t10, t10);
    t12 = (*out_edx);
    t13 = self->f_18;
    *out_eax = t13;
    (XI_AT(-12) StAvatar_SetLevel((struct o_10251770_0 *)self, t13, reg_edi, t12, reg_esi, 0u));
    t14 = 0u;
    t15 = (*out_edx);
    t16 = self->f_1c;
    (XI_AT(-12) Dancer_SetStateIfIdle((struct o_102517a0_0 *)self, t16, t15, (*out_eax)));
    t17 = self->f_10;
    t18 = self->f_8;
    *out_eax = t18;
    *out_edx = t17;
    t19 = ((XI_AT(-16) StAvatar_SetStateTeardown((struct o_102516d0_0 *)self, t18, t17, reg_ebx, reg_edi, reg_esi, &pnx_callee_eax, out_edx)), pnx_callee_eax);
    t20 = (*out_edx);
    t21 = self->f_20;
    (XI_AT(-12) StDancer_SetJobLock((struct o_102518b0_0 *)self, t21, t20));
    t22 = (*out_ecx);
    ecx = t22;
    esi = (uintptr_t)(&g_10389894);
L_102515dc:;
    t23 = (((uint32_t *)esi)[-1] >> 1u) & 1u;
    *out_ecx = ecx;
    {
        pnx_callee_eax = (*out_eax);
        (StAvatar_SetFlagBit((uintptr_t)(((struct o_10669158 *)&g_10668c78.a_0[0].p_4e0)), *((uint32_t *)esi), t23, &pnx_callee_eax), (uint32_t)pnx_callee_eax);
    }
    t24 = (*out_ecx);
    if ((uintptr_t)(((uint32_t *)esi) + (2)) < (uintptr_t)(&g_1038990c))
    {
        ecx = t24;
        esi = (uintptr_t)(((uint32_t *)esi) + (2));
        goto L_102515dc;
    }
L_10251600:;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define StDancer_Update(a0, a1, a2, a3, a4, a5, a6, a7, a8) (XI_SP(a5) StDancer_Update((struct o_10251520_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a2), (uintptr_t)(uintptr_t)(a3), (a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8)))
