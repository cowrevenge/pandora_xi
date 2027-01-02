/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100c59b0 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "CXiSkeletonActor_Constructor_Factory_100c59b0.h"
#include "ActorHandle_Constructor_100814a0.h"
#include "Actor_InitIndexTable_10022230.h"
#include "CXiSkeletonActor_Init_100c5d60.h"
#include "CYyModel_Constructor_1002b4b0.h"
#include "ErrorReport_NoOpVarargsB_10017d30.h"
#include "LinkNode_Init_10055240.h"
#include "MathVector_ReturnThis_10027990.h"
#include "OcclusionQuery_Init_1006c260.h"
#include "XiSkeletonActor_XiSkeletonActor_Create_100d4330.h"
#include "YmSchedulerTask_fn_10074a10_10074a10.h"
#include "fn_10026e90_10026e90.h"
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
uintptr_t CXiSkeletonActor_Constructor_Factory(uint32_t pnx_entry, struct o_100c59b0_1 *self, uintptr_t arg1, struct o_100c59b0_3 *arg2, uintptr_t arg3, uintptr_t in_df, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t in_fswx, struct o_100c59b0_12 *machine_ebp, uintptr_t machine_ebx, uintptr_t machine_edi, struct o_100c59b0_1 *machine_esi, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_c (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6146 l_c;
    struct o_100013c0_t3 l_8;
    struct o_10005a40_v6146 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uintptr_t eax;
    uintptr_t ebp;
    uintptr_t edi;
    uintptr_t edx;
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
    uintptr_t t22;
    uintptr_t t23;
    uintptr_t t24;
    uint32_t t25;
    uintptr_t t26;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uint32_t t9;
    switch (pnx_entry)
    {
        case 1:
            edx = (*out_edx);
            in_ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_100c5a6e;
        case 2:
            edx = (*out_edx);
            in_ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_100c5a73;
        case 3:
            edx = (*out_edx);
            in_ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_100c5a78;
        case 4:
            edx = (*out_edx);
            in_ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_100c5a8d;
        case 5:
            edx = (*out_edx);
            in_ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_100c5a92;
        case 6:
            edx = (*out_edx);
            in_ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_100c5a97;
        case 7:
            edx = (*out_edx);
            in_ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_100c5aac;
        case 8:
            edx = (*out_edx);
            in_ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_100c5ab1;
        case 9:
            edx = (*out_edx);
            in_ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_100c5ab6;
        case 10:
            edx = (*out_edx);
            in_ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_100c5acb;
        case 11:
            edx = (*out_edx);
            in_ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_100c5ad0;
        case 12:
            edx = (*out_edx);
            in_ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_100c5ad5;
        case 13:
            edx = (*out_edx);
            in_ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_100c5aea;
        case 14:
            edx = (*out_edx);
            in_ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_100c5aef;
        case 15:
            edx = (*out_edx);
            in_ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_100c5af1;
        case 16:
            edx = (*out_edx);
            in_ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_100c5b06;
        case 17:
            edx = (*out_edx);
            in_ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_100c5b0b;
        case 18:
            edx = (*out_edx);
            in_ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_100c5b0d;
        case 19:
            edx = (*out_edx);
            in_ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_100c5b22;
        case 20:
            edx = (*out_edx);
            in_ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            self = machine_esi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_100c5b37;
        case 21:
            edx = (*out_edx);
            in_ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            self = machine_esi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_100c5b3c;
        case 22:
            edx = (*out_edx);
            in_ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_100c5b41;
        case 23:
            edx = (*out_edx);
            in_ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            self = machine_esi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_100c5b46;
        case 24:
            edx = (*out_edx);
            in_ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            self = machine_esi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_100c5b4b;
        case 25:
            edx = (*out_edx);
            in_ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_100c5b50;
        case 26:
            edx = (*out_edx);
            in_ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            self = machine_esi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_100c5b57;
        case 27:
            edx = (*out_edx);
            in_ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            self = machine_esi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_100c5b5c;
        case 28:
            edx = (*out_edx);
            in_ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_100c5b5e;
        case 29:
            edx = (*out_edx);
            in_ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            self = machine_esi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_100c5b65;
        case 30:
            edx = (*out_edx);
            in_ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            self = machine_esi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_100c5b6a;
        case 31:
            edx = (*out_edx);
            in_ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_100c5b6c;
        case 32:
            edx = (*out_edx);
            in_ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_100c5b71;
        case 33:
            eax = (*out_eax);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_100c5be0;
        case 34:
            eax = (*out_eax);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_100c5be9;
        default:
            break;
    }
    *out_edx = in_edx;
    t1 = ((uint32_t)CXiCollisionActor_Constructor(-16, (uintptr_t)self, (*out_edx), out_ecx, out_edx));
    t2 = (*out_edx);
    {
        pnx_callee_eax = (*out_eax);
        *out_edx = t2;
        t3 = ((XI_AT(-16) CYyModel_Constructor((uintptr_t)(&self->a_60c[26]), (*out_esi), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    }
    t4 = (*out_edx);
    self->f_734 = 0u;
    self->f_750 = 0u;
    self->f_744 = 0x3dcccccdu;
    self->f_740 = 0u;
    self->f_73c = 0u;
    self->f_74c = 0u;
    self->f_730 = 0x48u;
    self->f_738 = 0u;
    *out_edx = t4;
    t5 = ActorHandle_Constructor((struct o_100814a0_0 *)(&self->a_754[21]));
    t6 = (*out_edx);
    t7 = Actor_InitIndexTable((struct o_10022230_0 *)(&self->a_754[73]), t6, out_edx);
    t8 = (*out_edx);
    *out_edx = t8;
    {
        pnx_callee_eax = (*out_eax);
        t9 = (LinkNode_Init((struct o_10055240_0 *)(&self->a_754[93]), &pnx_callee_eax, out_ecx), (uint32_t)pnx_callee_eax);
    }
    t10 = (*out_edx);
    *out_edx = t10;
    OcclusionQuery_Init((struct o_1006c260_0 *)(&self->a_8dc[5]));
    t11 = 0u;
    t12 = (*out_edx);
    {
        pnx_callee_eax = (*out_eax);
        t13 = (MathVector_ReturnThis((uintptr_t)(&self->a_8dc[47]), &pnx_callee_eax), pnx_callee_eax);
    }
    t14 = self->f_88;
    self->f_0 = (struct o_100d4560_v312 *)c_10330f40;
    self->f_88 = (uint32_t)((uint32_t)t14 | 8u);
    ((XI_AT(-16) CXiSkeletonActor_Init(0u, (struct o_100c5d60_1 *)self, in_df, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), in_fswx, (*out_edi), (struct o_100c5d60_1 *)(*out_esi), pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    t15 = (*out_edx);
    self->f_a4 = arg3;
    if (arg2->f_a0 != 0)
    {
        ebp = (uintptr_t)arg2->f_a0;
        goto L_100c5b37;
    }
    edx = t15;
E_100c5a6e:;
    if (((int32_t)arg3) < 37)
    {
        goto L_100c5a8d;
    }
E_100c5a73:;
    if (((int32_t)arg3) > 52)
    {
        goto L_100c5a8d;
    }
E_100c5a78:;
    ErrorReport_NoOpVarargsB();
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return (uintptr_t)self;
L_100c5a8d:;
E_100c5a8d:;
    if (((int32_t)arg3) < 5)
    {
        goto L_100c5aac;
    }
E_100c5a92:;
    if (((int32_t)arg3) > 36)
    {
        goto L_100c5aac;
    }
E_100c5a97:;
    ErrorReport_NoOpVarargsB();
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return (uintptr_t)self;
L_100c5aac:;
E_100c5aac:;
    if (((int32_t)arg3) < 61)
    {
        goto L_100c5acb;
    }
E_100c5ab1:;
    if (((int32_t)arg3) > 81)
    {
        goto L_100c5acb;
    }
E_100c5ab6:;
    ErrorReport_NoOpVarargsB();
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return (uintptr_t)self;
L_100c5acb:;
E_100c5acb:;
    if (((int32_t)arg3) < 53)
    {
        goto L_100c5aea;
    }
E_100c5ad0:;
    if (((int32_t)arg3) > 60)
    {
        goto L_100c5aea;
    }
E_100c5ad5:;
    ErrorReport_NoOpVarargsB();
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return (uintptr_t)self;
L_100c5aea:;
E_100c5aea:;
    if (((int32_t)arg3) < 82)
    {
        goto L_100c5b06;
    }
E_100c5aef:;
    if ((arg3 != 0x52u) && ((((int32_t)((uint32_t)arg3 - 0x52u)) < 0) == ((((uint32_t)arg3 ^ 0x52u) & ((uint32_t)arg3 ^ ((uint32_t)arg3 - 0x52u))) >> 0x1fu)))
    {
        goto L_100c5b06;
    }
E_100c5af1:;
    ErrorReport_NoOpVarargsB();
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return (uintptr_t)self;
L_100c5b06:;
E_100c5b06:;
    if (((int32_t)arg3) < 83)
    {
        goto L_100c5b22;
    }
E_100c5b0b:;
    if ((arg3 != 0x53u) && ((((int32_t)((uint32_t)arg3 - 0x53u)) < 0) == ((((uint32_t)arg3 ^ 0x53u) & ((uint32_t)arg3 ^ ((uint32_t)arg3 - 0x53u))) >> 0x1fu)))
    {
        goto L_100c5b22;
    }
E_100c5b0d:;
    ErrorReport_NoOpVarargsB();
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return (uintptr_t)self;
L_100c5b22:;
E_100c5b22:;
    ErrorReport_NoOpVarargsB();
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return (uintptr_t)self;
L_100c5b37:;
E_100c5b37:;
    if (((int32_t)arg3) < 53)
    {
        goto L_100c5b46;
    }
E_100c5b3c:;
    if (((int32_t)arg3) > 60)
    {
        goto L_100c5b46;
    }
E_100c5b41:;
    edi = (uint32_t)arg3 - 0x33u;
L_100c5b71:;
E_100c5b71:;
    *(struct o_100d4560_v312 **)((unsigned char *)self + XI_BY(0x768, 0xed0) + ((int32_t)((uint32_t)edi)) * XI_BY(4, 8)) = (struct o_100d4560_v312 *)((struct o_100c59b0_v265 *)ebp);
    ((struct o_100c59b0_v265 *)ebp)->a_768[(int32_t)((uint32_t)edi)] = (struct o_10055520_v12 *)self;
    *out_edx = arg1;
    fn_10026e90((struct o_10026e90_0 *)(&self->a_a8[341]), (struct o_10026e90_1 *)arg1, out_edx);
    t16 = (*out_edx);
    self->f_608 = 0x3f800000u;
    *out_eax = arg1;
    *out_ecx = (uintptr_t)(&self->a_8dc[63]);
    t17 = fn_10026e90((struct o_10026e90_0 *)(&self->a_8dc[63]), (struct o_10026e90_1 *)arg1, out_edx);
    t18 = (*out_ecx);
    self->f_9e4 = 0x3f800000u;
    *out_edx = (uintptr_t)(&self->a_60c[27]);
    fn_10026e90((struct o_10026e90_0 *)(&self->a_60c[27]), (struct o_10026e90_1 *)(&self->a_a8[341]), out_edx);
    t19 = (*out_edx);
    t20 = (uintptr_t)(*(struct o_10057d60_v89 **)((unsigned char *)(*(struct o_100d4560_v312 **)((unsigned char *)self + XI_BY(0x768, 0xed0) + ((int32_t)((uint32_t)edi)) * XI_BY(4, 8))) + XI_BY(0x70, 0xe0)));
    t21 = (uintptr_t)(*(struct o_100d4560_v312 **)((unsigned char *)self + XI_BY(0x768, 0xed0) + ((int32_t)((uint32_t)edi)) * XI_BY(4, 8)));
    self->f_70 = t20;
    *out_eax = t21;
    *out_ecx = (uintptr_t)self;
    *out_edx = t19;
    t22 = YmSchedulerTask_fn_10074a10((*out_eax), out_ecx, out_edx, (struct o_100531d0_v270 *)((struct o_100c59b0_v265 *)ebp));
    t23 = (uintptr_t)((struct o_100c59b0_1 *)(*out_ecx));
    t24 = (*out_edx);
    *out_edx = t24;
    t25 = (uint32_t)send_0x00C_gameok((void *)((struct o_100c59b0_1 *)(*out_ecx)), (*out_edx), out_ecx, out_edx);
    t26 = (*out_edx);
    if (((uint8_t)t25) != 0u)
    {
        eax = t25;
        edx = t26;
    E_100c5be0:;
        {
            pnx_callee_eax = (*out_eax);
            (XI_AT(-20) XiSkeletonActor_XiSkeletonActor_Create(0u, (struct o_100d4330_1 *)self, 0xffffffffu, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), in_fswx, (*out_ebx), (*out_edi), (struct o_100d4330_1 *)(*out_esi), &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
        }
    }
E_100c5be9:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return (uintptr_t)self;
L_100c5b46:;
E_100c5b46:;
    if (((int32_t)arg3) < 37)
    {
        goto L_100c5b57;
    }
E_100c5b4b:;
    if (((int32_t)arg3) > 52)
    {
        goto L_100c5b57;
    }
E_100c5b50:;
    edi = 1u;
    goto L_100c5b71;
L_100c5b57:;
E_100c5b57:;
    if (((int32_t)arg3) < 82)
    {
        goto L_100c5b65;
    }
E_100c5b5c:;
    if ((arg3 != 0x52u) && ((((int32_t)((uint32_t)arg3 - 0x52u)) < 0) == ((((uint32_t)arg3 ^ 0x52u) & ((uint32_t)arg3 ^ ((uint32_t)arg3 - 0x52u))) >> 0x1fu)))
    {
        goto L_100c5b65;
    }
E_100c5b5e:;
    edi = 0xau;
    goto L_100c5b71;
L_100c5b65:;
E_100c5b65:;
    if (((int32_t)arg3) < 83)
    {
        edi = 0u;
    }
    else
    {
    E_100c5b6a:;
        if ((arg3 != 0x53u) && ((((int32_t)((uint32_t)arg3 - 0x53u)) < 0) == ((((uint32_t)arg3 ^ 0x53u) & ((uint32_t)arg3 ^ ((uint32_t)arg3 - 0x53u))) >> 0x1fu)))
        {
            edi = 0u;
        }
        else
        {
        E_100c5b6c:;
            edi = 0xbu;
        }
    }
    goto L_100c5b71;
    return 0u;
}

#undef CXiCollisionActor_Constructor
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define CXiSkeletonActor_Constructor_Factory(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22, a23) ((uint32_t)(uintptr_t)(XI_SP(a16) CXiSkeletonActor_Constructor_Factory(((a0) == 0x100c5a6eu ? 1u : (a0) == 0x100c5a73u ? 2u : (a0) == 0x100c5a78u ? 3u : (a0) == 0x100c5a8du ? 4u : (a0) == 0x100c5a92u ? 5u : (a0) == 0x100c5a97u ? 6u : (a0) == 0x100c5aacu ? 7u : (a0) == 0x100c5ab1u ? 8u : (a0) == 0x100c5ab6u ? 9u : (a0) == 0x100c5acbu ? 10u : (a0) == 0x100c5ad0u ? 11u : (a0) == 0x100c5ad5u ? 12u : (a0) == 0x100c5aeau ? 13u : (a0) == 0x100c5aefu ? 14u : (a0) == 0x100c5af1u ? 15u : (a0) == 0x100c5b06u ? 16u : (a0) == 0x100c5b0bu ? 17u : (a0) == 0x100c5b0du ? 18u : (a0) == 0x100c5b22u ? 19u : (a0) == 0x100c5b37u ? 20u : (a0) == 0x100c5b3cu ? 21u : (a0) == 0x100c5b41u ? 22u : (a0) == 0x100c5b46u ? 23u : (a0) == 0x100c5b4bu ? 24u : (a0) == 0x100c5b50u ? 25u : (a0) == 0x100c5b57u ? 26u : (a0) == 0x100c5b5cu ? 27u : (a0) == 0x100c5b5eu ? 28u : (a0) == 0x100c5b65u ? 29u : (a0) == 0x100c5b6au ? 30u : (a0) == 0x100c5b6cu ? 31u : (a0) == 0x100c5b71u ? 32u : (a0) == 0x100c5be0u ? 33u : (a0) == 0x100c5be9u ? 34u : 0u), (struct o_100c59b0_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (struct o_100c59b0_3 *)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (uintptr_t)(uintptr_t)(a10), (uintptr_t)(uintptr_t)(a11), (struct o_100c59b0_12 *)(uintptr_t)(a12), (uintptr_t)(uintptr_t)(a13), (uintptr_t)(uintptr_t)(a14), (struct o_100c59b0_1 *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20), (uintptr_t *)(uintptr_t)(a21), (uintptr_t *)(uintptr_t)(a22), (uintptr_t *)(uintptr_t)(a23))))
