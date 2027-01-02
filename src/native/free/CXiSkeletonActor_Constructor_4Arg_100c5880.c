/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100c5880 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "CXiSkeletonActor_Constructor_4Arg_100c5880.h"
#include "ActorHandle_Constructor_100814a0.h"
#include "Actor_InitIndexTable_10022230.h"
#include "CTkInputCtrl_KeyEventRecvCallBack_10159400.h"
#include "CXiSkeletonActor_Init_100c5d60.h"
#include "CYyModel_Constructor_1002b4b0.h"
#include "LinkNode_Init_10055240.h"
#include "MathVector_ReturnThis_10027990.h"
#include "OcclusionQuery_Init_1006c260.h"
#include "XiSkeletonActor_XiSkeletonActor_Create_100d4330.h"
#include "fn_10026e90_10026e90.h"
#include "glow_tasks_walk_100749b0.h"
#include "send_0x00C_gameok_10093db0.h"

/* not converted yet: CXiCollisionActor_Constructor */
#ifdef XI_JUDGE32
#include "CXiCollisionActor_Constructor_100a4c20.h"
#ifdef XI_STACK
#define CXiCollisionActor_Constructor(sp, a0, a1, a3, a4) ((uintptr_t)(uint32_t)(CXiCollisionActor_Constructor)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4)))
#else
#define CXiCollisionActor_Constructor(sp, a0, a1, a3, a4) ((uintptr_t)(uint32_t)(CXiCollisionActor_Constructor)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4)))
#endif
#else
extern uintptr_t CXiCollisionActor_Constructor(uintptr_t, uintptr_t, uintptr_t *, uintptr_t *);
#define CXiCollisionActor_Constructor(sp, ...) (CXiCollisionActor_Constructor)(__VA_ARGS__)
#endif
uintptr_t CXiSkeletonActor_Constructor_4Arg(uint32_t pnx_entry, struct o_100c5880_1 *self, uintptr_t arg4, uintptr_t arg1, uintptr_t arg2, uintptr_t arg3, uintptr_t in_df, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t in_fswx, struct o_100c5880_1 *machine_esi, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_10 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6146 l_10;
    struct o_100013c0_t3 l_c;
    struct o_10005a40_v6146 l_8;
    struct o_10005a40_v6146 l_4;
#endif
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx = in_edx;
    uint32_t t1;
    uintptr_t t10;
    uint32_t t11;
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
    uint32_t t22;
    uintptr_t t23;
    uintptr_t t24;
    uint32_t t25;
    uintptr_t t26;
    uintptr_t t27;
    uint32_t t28;
    uintptr_t t29;
    uintptr_t t3;
    uintptr_t t30;
    uint32_t t31;
    uintptr_t t32;
    uintptr_t t33;
    uintptr_t t34;
    uintptr_t t35;
    uintptr_t t4;
    uint32_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uint32_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_100c588b;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_100c5896;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_100c58db;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_100c58e6;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_100c58f1;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_100c58fc;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_100c5907;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_100c5914;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_100c592f;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_100c5946;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_100c595d;
        case 12:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_100c5973;
        case 13:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_100c597f;
        case 14:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_100c598a;
        case 15:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_100c5996;
        case 16:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_100c59a2;
        case 17:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_100c59a7;
        default:
            break;
    }
E_100c5880:;
    *out_edx = in_edx;
    t1 = ((uint32_t)CXiCollisionActor_Constructor(-20, (uintptr_t)self, edx, out_ecx, out_edx));
    t2 = (*out_edx);
    eax = t1;
    edx = t2;
E_100c588b:;
    *out_eax = eax;
    t3 = ((XI_AT(-20) CYyModel_Constructor((uintptr_t)(&self->a_60c[26]), 0u, out_eax, out_ecx, out_edx, &pnx_callee_esi)), (*out_eax));
    t4 = (*out_edx);
    eax = t3;
    edx = t4;
E_100c5896:;
    self->f_734 = 0u;
    self->f_750 = 0u;
    self->f_744 = 0x3dcccccdu;
    self->f_740 = 0u;
    self->f_73c = 0u;
    self->f_74c = 0u;
    self->f_730 = 0x48u;
    self->f_738 = 0u;
    *out_eax = eax;
    *out_edx = edx;
    t5 = (uint32_t)((uint32_t)(ActorHandle_Constructor((struct o_100814a0_0 *)(&self->a_754[21])), 0u));
    t6 = (*out_edx);
    eax = t5;
    edx = t6;
E_100c58db:;
    *out_eax = eax;
    t7 = Actor_InitIndexTable((struct o_10022230_0 *)(&self->a_754[73]), edx, out_edx);
    t8 = (*out_edx);
    eax = t7;
    edx = t8;
E_100c58e6:;
    *out_eax = eax;
    *out_edx = edx;
    t9 = (LinkNode_Init((struct o_10055240_0 *)(((unsigned char *)self + XI_BY(0x8c8, 0x1190))), out_eax, out_ecx), (uint32_t)(*out_eax));
    t10 = (*out_edx);
    eax = t9;
    edx = t10;
E_100c58f1:;
    *out_eax = eax;
    *out_edx = edx;
    t11 = (uint32_t)((uint32_t)(OcclusionQuery_Init((struct o_1006c260_0 *)(&self->a_8dc[5])), 0u));
    t12 = (*out_edx);
    eax = t11;
    edx = t12;
E_100c58fc:;
    *out_eax = eax;
    *out_edx = edx;
    t13 = (MathVector_ReturnThis((uintptr_t)(&self->a_8dc[47]), out_eax), (*out_eax));
    t14 = (*out_edx);
    eax = t13;
    edx = t14;
E_100c5907:;
    self->f_0 = (struct o_100d4560_v312 *)c_10330f40;
    ((XI_AT(-20) CXiSkeletonActor_Init(0u, (struct o_100c5d60_1 *)self, in_df, in_ebp, in_ebx, in_edi, in_esi, in_fswx, in_edi, (struct o_100c5d60_1 *)in_esi, pnx_callee_st, &pnx_callee_top, 0u, out_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), 0u);
    t15 = (*out_ecx);
    t16 = (*out_edx);
    ecx = t15;
    edx = t16;
E_100c5914:;
    self->f_8c4 = arg4;
    *out_eax = arg4;
    *out_edx = edx;
    t17 = fn_10026e90((struct o_10026e90_0 *)(&self->a_74[354]), (struct o_10026e90_1 *)arg1, out_edx);
    t18 = (*out_edx);
    eax = t17;
    edx = t18;
E_100c592f:;
    self->f_608 = 0x3f800000u;
    *out_eax = eax;
    *out_ecx = (uintptr_t)(&self->a_8dc[63]);
    t19 = fn_10026e90((struct o_10026e90_0 *)(&self->a_8dc[63]), (struct o_10026e90_1 *)arg1, out_edx);
    t20 = (*out_ecx);
    eax = t19;
    ecx = t20;
E_100c5946:;
    self->f_9e4 = 0x3f800000u;
    *out_edx = (uintptr_t)(&self->a_60c[27]);
    fn_10026e90((struct o_10026e90_0 *)(&self->a_60c[27]), (struct o_10026e90_1 *)(&self->a_74[354]), out_edx);
    t21 = (*out_edx);
    edx = t21;
E_100c595d:;
    self->f_70 = arg2;
    *out_ebx = 0u;
    *out_eax = arg2;
    *out_edx = edx;
    t22 = (uint32_t)(XI_AT(-24) XiSkeletonActor_XiSkeletonActor_Create(0u, (struct o_100d4330_1 *)self, arg3, in_ebp, in_ebx, in_edi, in_esi, in_fswx, in_ebx, in_edi, (struct o_100d4330_1 *)in_esi, out_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t23 = (*out_ecx);
    t24 = (*out_edx);
    eax = t22;
    ecx = t23;
    edx = t24;
E_100c5973:;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    t25 = CTkInputCtrl_KeyEventRecvCallBack(1u, (uintptr_t)c_100c5410, ecx, (uintptr_t)c_100c5410, out_ecx);
    t26 = (*out_ecx);
    t27 = (*out_edx);
    eax = t25;
    ecx = t26;
    edx = t27;
E_100c597f:;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    t28 = CTkInputCtrl_KeyEventRecvCallBack(0u, (uintptr_t)c_100c5440, ecx, (uintptr_t)c_100c5440, out_ecx);
    t29 = (*out_ecx);
    t30 = (*out_edx);
    eax = t28;
    ecx = t29;
    edx = t30;
E_100c598a:;
    *out_eax = eax;
    *out_edx = edx;
    t31 = CTkInputCtrl_KeyEventRecvCallBack(4u, (uintptr_t)c_100c54c0, ecx, (uintptr_t)c_100c54c0, out_ecx);
    t32 = (*out_edx);
    eax = t31;
    edx = t32;
E_100c5996:;
    *out_eax = eax;
    *out_edx = edx;
    t33 = ((XI_AT(-24) glow_tasks_walk((uintptr_t)self, 4u, 0u, 0u, out_eax, out_ecx, out_edx)), (*out_eax));
    t34 = (*out_ecx);
    t35 = (*out_edx);
    eax = t33;
    ecx = t34;
    edx = t35;
E_100c59a2:;
    send_0x00C_gameok(((void *)(*out_ecx)), edx, out_ecx, out_edx);
E_100c59a7:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return (uintptr_t)self;
    return eax;
}

#undef CXiCollisionActor_Constructor
#undef l_10
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define CXiSkeletonActor_Constructor_4Arg(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21) ((uint32_t)(uintptr_t)(XI_SP(a14) CXiSkeletonActor_Constructor_4Arg(((a0) == 0x100c588bu ? 1u : (a0) == 0x100c5896u ? 2u : (a0) == 0x100c58dbu ? 3u : (a0) == 0x100c58e6u ? 4u : (a0) == 0x100c58f1u ? 5u : (a0) == 0x100c58fcu ? 6u : (a0) == 0x100c5907u ? 7u : (a0) == 0x100c5914u ? 8u : (a0) == 0x100c592fu ? 9u : (a0) == 0x100c5946u ? 10u : (a0) == 0x100c595du ? 11u : (a0) == 0x100c5973u ? 12u : (a0) == 0x100c597fu ? 13u : (a0) == 0x100c598au ? 14u : (a0) == 0x100c5996u ? 15u : (a0) == 0x100c59a2u ? 16u : (a0) == 0x100c59a7u ? 17u : 0u), (struct o_100c5880_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (uintptr_t)(uintptr_t)(a10), (uintptr_t)(uintptr_t)(a11), (uintptr_t)(uintptr_t)(a12), (struct o_100c5880_1 *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20), (uintptr_t *)(uintptr_t)(a21))))
