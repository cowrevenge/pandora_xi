/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100d1070 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "CXiSkeletonActor_RunPendingPartStep_100d1070.h"
#include "CXiActor_GetModelByteEE_10084400.h"
#include "CXiActor_RequestModelParts_100d14c0.h"
#include "CXiSkeletonActor_IsReadCompleteBody_100d12d0.h"
#include "ErrorReport_NoOpVarargsB_10017d30.h"
#include "XiSkeletonActor_ReadAtkMotionRes_100d16c0.h"
#include "XiSkeletonActor_ReadAtkMotionRes_2Sword_100d1970.h"
#include "XiSkeletonActor_ReadDefMotExtRes_100d2460.h"
#include "XiSkeletonActor_ReadEMotionRes_v_100d1f70.h"
#include "XiSkeletonActor_XiSkeletonActor_load_pending_equipment_models_100d1c80.h"

void CXiSkeletonActor_RunPendingPartStep(uint32_t pnx_entry, struct o_100d1070_1 *self, uintptr_t in_ebx, uintptr_t in_edx, uintptr_t in_esi, struct o_100d1070_1 *machine_esi, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_8;
    struct o_10005a40_v6146 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = 0u;
    uintptr_t reg_edi = 0u;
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
    uintptr_t t18;
    uintptr_t t19;
    uintptr_t t2;
    uintptr_t t20;
    uintptr_t t21;
    uintptr_t t22;
    uintptr_t t23;
    uintptr_t t24;
    uintptr_t t25;
    uintptr_t t26;
    struct o_100d1070_v168 *t27;
    uintptr_t t28;
    uintptr_t t29;
    uintptr_t t3;
    uintptr_t t30;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uint32_t t7;
    uintptr_t t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100d1070_1 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_100d107f;
        case 2:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100d1070_1 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_100d108b;
        case 3:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100d1070_1 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_100d1097;
        case 4:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100d1070_1 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_100d10ad;
        case 5:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100d1070_1 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_100d10ba;
        case 6:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100d1070_1 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_100d10c1;
        case 7:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100d1070_1 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_100d10ca;
        case 8:
            eax = (*out_eax);
            self = ((struct o_100d1070_1 *)(*out_ecx));
            edx = (*out_edx);
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_100d10d6;
        case 9:
            eax = (*out_eax);
            self = ((struct o_100d1070_1 *)(*out_ecx));
            edx = (*out_edx);
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_100d10dd;
        case 10:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100d1070_1 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_100d10e4;
        case 11:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100d1070_1 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_100d10ed;
        case 12:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100d1070_1 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_100d10f6;
        case 13:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100d1070_1 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_100d10fd;
        case 14:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100d1070_1 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_100d1103;
        case 15:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100d1070_1 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_100d110f;
        case 16:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100d1070_1 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_100d111b;
        case 17:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100d1070_1 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_100d1124;
        case 18:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100d1070_1 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_100d1131;
        case 19:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100d1070_1 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_100d113c;
        case 20:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100d1070_1 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_100d1146;
        case 21:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100d1070_1 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_100d1157;
        case 22:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100d1070_1 *)(*out_ecx));
            edx = (*out_edx);
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_100d1160;
        case 23:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100d1070_1 *)(*out_ecx));
            edx = (*out_edx);
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_100d116d;
        default:
            break;
    }
    *out_edx = in_edx;
    t1 = CXiActor_GetModelByteEE((struct o_10084400_0 *)self);
    t2 = (*out_edx);
    if (t1 == 0)
    {
        edx = t2;
        goto L_100d1097;
    }
    eax = t1;
    edx = t2;
E_100d107f:;
    *out_eax = eax;
    *out_edx = edx;
    t3 = CXiActor_GetModelByteEE((struct o_10084400_0 *)self);
    t4 = (*out_edx);
    if (t3 == 1u)
    {
        edx = t4;
        goto L_100d1097;
    }
    eax = t3;
    edx = t4;
E_100d108b:;
    *out_eax = eax;
    *out_edx = edx;
    t5 = CXiActor_GetModelByteEE((struct o_10084400_0 *)self);
    t6 = (*out_edx);
    if (t5 != 6u)
    {
        eax = t5;
        edx = t6;
        goto L_100d1103;
    }
    edx = t6;
L_100d1097:;
E_100d1097:;
    if (((uint32_t)(*(uintptr_t *)((unsigned char *)self + XI_BY(0x8b0, 0x1154))) & 0x1ffu) != 0x1ffu)
    {
        goto L_100d116d;
    }
E_100d10ad:;
    if ((((uint32_t)((int8_t)self->f_8a4_1)) - 1u) > 4u)
    {
        eax = ((uint32_t)((int8_t)self->f_8a4_1)) - 1u;
        goto L_100d1103;
    }
    eax = ((uint32_t)((int8_t)self->f_8a4_1)) - 1u;
E_100d10ba:;
    switch ((uint32_t)eax)
    {
        case 0:
            goto L_100d10c1;
        case 1:
            goto L_100d10ca;
        case 2:
            goto L_100d10e4;
        case 3:
            goto L_100d10ed;
        case 4:
            goto L_100d10f6;
        default:
            XI_TRAP(0u, "switch");
    }
    return;
L_100d10c1:;
E_100d10c1:;
    *out_eax = eax;
    *out_edx = edx;
    t18 = ((XI_AT(-12) CXiActor_RequestModelParts((struct o_100d14c0_0 *)self, reg_ebp, (*out_ebx), reg_edi, (*out_edx), (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx)), pnx_callee_eax);
    t19 = (*out_edx);
    eax = t18;
    edx = t19;
L_100d10fd:;
E_100d10fd:;
    self->f_8a4_1 = (uint8_t)0u;
L_100d1103:;
E_100d1103:;
    *out_eax = eax;
    *out_edx = edx;
    t20 = CXiActor_GetModelByteEE((struct o_10084400_0 *)self);
    t21 = (*out_edx);
    if (t20 == 2u)
    {
        eax = t20;
        edx = t21;
        goto L_100d111b;
    }
    eax = t20;
    edx = t21;
E_100d110f:;
    *out_eax = eax;
    *out_edx = edx;
    t22 = CXiActor_GetModelByteEE((struct o_10084400_0 *)self);
    t23 = (*out_edx);
    if (t22 != 7u)
    {
        eax = t22;
        edx = t23;
        goto L_100d1131;
    }
    eax = t22;
    edx = t23;
L_100d111b:;
E_100d111b:;
    if (self->f_8a4_1 == 3u)
    {
    E_100d1124:;
        *out_eax = eax;
        *out_edx = edx;
        t24 = ((XI_AT(-12) XiSkeletonActor_XiSkeletonActor_load_pending_equipment_models((struct o_100d1c80_0 *)self, (uint32_t)reg_ebp, (*out_ebx), reg_edi, (*out_edx), (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
        t25 = (*out_edx);
        self->f_8a4_1 = (uint8_t)0u;
        eax = t24;
        edx = t25;
    }
L_100d1131:;
E_100d1131:;
    t26 = (XI_AT(-12) CXiSkeletonActor_IsReadCompleteBody((struct o_100d12d0_0 *)self, eax, reg_edi, (*out_edx), (*out_esi), &pnx_callee_eax, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    if (((uint8_t)t26) != 1u)
    {
        goto L_100d116d;
    }
E_100d113c:;
    if ((*(uintptr_t *)((unsigned char *)self + XI_BY(0x8c4, 0x117c))) == 0)
    {
        goto L_100d116d;
    }
    eax = *(uintptr_t *)((unsigned char *)self + XI_BY(0x8c4, 0x117c));
E_100d1146:;
    *out_eax = eax;
    *out_edx = (uintptr_t)self->f_0;
    t27 = self->f_0;
    t28 = XI_CALL_AT(-8, (uintptr_t)t27->f_298, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 3u, (uintptr_t)eax, (uintptr_t)self, (uintptr_t)0u);
    t29 = (*out_ecx);
    t30 = (*out_edx);
    if (((uint8_t)t28) != 1u)
    {
        eax = t28;
        ecx = t29;
        edx = t30;
        goto L_100d1160;
    }
E_100d1157:;
    *(uintptr_t *)((unsigned char *)self + XI_BY(0x8c4, 0x117c)) = 0u;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    return;
L_100d10ca:;
E_100d10ca:;
    if (self->f_8b5_1 == 0u)
    {
        eax = ((uint32_t)eax & 0xffffff00u) | self->f_8b5_1;
    E_100d10dd:;
        *out_eax = eax;
        *out_edx = edx;
        t16 = (XI_AT(-12) XiSkeletonActor_ReadAtkMotionRes((struct o_100d16c0_0 *)self, reg_ebp, (*out_ebx), reg_edi, (*out_edx), (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
        t17 = (*out_edx);
        eax = t16;
        edx = t17;
    }
    else
    {
        eax = ((uint32_t)eax & 0xffffff00u) | self->f_8b5_1;
    E_100d10d6:;
        *out_eax = eax;
        t14 = ((XI_AT(-12) XiSkeletonActor_ReadAtkMotionRes_2Sword((struct o_100d16c0_0 *)self, reg_ebp, (*out_ebx), reg_edi, edx, (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
        t15 = (*out_edx);
        eax = t14;
        edx = t15;
    }
    goto L_100d10fd;
L_100d10e4:;
E_100d10e4:;
    *out_eax = eax;
    *out_edx = edx;
    t12 = ((XI_AT(-12) XiSkeletonActor_XiSkeletonActor_load_pending_equipment_models((struct o_100d1c80_0 *)self, (uint32_t)reg_ebp, (*out_ebx), reg_edi, (*out_edx), (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    t13 = (*out_edx);
    eax = t12;
    edx = t13;
    goto L_100d10fd;
L_100d10ed:;
E_100d10ed:;
    *out_eax = eax;
    *out_edx = edx;
    t10 = ((XI_AT(-12) XiSkeletonActor_ReadDefMotExtRes((struct o_100d2460_0 *)self, reg_ebp, (*out_ebx), reg_edi, (*out_edx), (*out_esi), &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    t11 = (*out_edx);
    eax = t10;
    edx = t11;
    goto L_100d10fd;
L_100d10f6:;
E_100d10f6:;
    *out_eax = eax;
    *out_edx = edx;
    t8 = ((XI_AT(-12) XiSkeletonActor_ReadEMotionRes_v((struct o_100d1f70_0 *)self, reg_ebp, (*out_ebx), reg_edi, (*out_edx), (*out_esi), &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    t9 = (*out_edx);
    eax = t8;
    edx = t9;
    goto L_100d10fd;
L_100d1160:;
E_100d1160:;
    ErrorReport_NoOpVarargsB();
L_100d116d:;
E_100d116d:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    return;
}

#undef l_4
#undef l_8

/* the judge's shim includes this file and calls it with 32-bit words */
#define CXiSkeletonActor_RunPendingPartStep(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11) (XI_SP(a6) CXiSkeletonActor_RunPendingPartStep(((a0) == 0x100d107fu ? 1u : (a0) == 0x100d108bu ? 2u : (a0) == 0x100d1097u ? 3u : (a0) == 0x100d10adu ? 4u : (a0) == 0x100d10bau ? 5u : (a0) == 0x100d10c1u ? 6u : (a0) == 0x100d10cau ? 7u : (a0) == 0x100d10d6u ? 8u : (a0) == 0x100d10ddu ? 9u : (a0) == 0x100d10e4u ? 10u : (a0) == 0x100d10edu ? 11u : (a0) == 0x100d10f6u ? 12u : (a0) == 0x100d10fdu ? 13u : (a0) == 0x100d1103u ? 14u : (a0) == 0x100d110fu ? 15u : (a0) == 0x100d111bu ? 16u : (a0) == 0x100d1124u ? 17u : (a0) == 0x100d1131u ? 18u : (a0) == 0x100d113cu ? 19u : (a0) == 0x100d1146u ? 20u : (a0) == 0x100d1157u ? 21u : (a0) == 0x100d1160u ? 22u : (a0) == 0x100d116du ? 23u : 0u), (struct o_100d1070_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (struct o_100d1070_1 *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11)))
