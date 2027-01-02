/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100a9230 */
#define XI_TYPED
#include "CXiControlActor_UseMagic_SchStatus_100a9230.h"
#include "ActorHandle_Constructor_100814a0.h"
#include "Allocator_Generic_10311bfb.h"
#include "CMoResource_FindOrCreateTask_100730e0.h"
#include "CMoTask_Constructor_10074740.h"
#include "CXiSchStatus_Destructor_1018c620.h"
#include "CXiSchStatus_GetCasterAtelBuf_1018c890.h"
#include "CXiSchStatus_GetTargetAtelBuf_1018c8c0.h"
#include "CXiSchStatus_fn_1018ca20_1018ca20.h"
#include "CYyObject_IsKindOf_1002c8f0.h"
#include "Mem_AllocFromArea_10028fd0.h"
#include "XiActorHandle_SetActor_100814f0.h"
#include "XiActor_SetCastMagicID_10085450.h"
#include "XiAtelBuff_AddLockStatus_100a4140.h"
#include "XiControlActor_XiControlActor_get_magic_caster_100a96b0.h"
#include "XiControlActor_fn_100a8cf0_100a8cf0.h"
#include "XiSkeletonActor_ReadTechRes_100d25e0.h"
#include "YmResource_fn_100710f0_100710f0.h"
#include "YmTask_fn_100748f0_100748f0.h"
#include "operator_delete_10311bf0.h"

uintptr_t CXiControlActor_UseMagic_SchStatus(uint32_t pnx_entry, uintptr_t self, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_ebp, uintptr_t machine_ebx, uint32_t machine_edi, uintptr_t machine_esi, uintptr_t arg_0x4, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_30 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-48)))
#define l_2c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(uintptr_t *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100a9230_v574 *)(uintptr_t)(xi_my + (-4)))
#define arg_at_4 (*(struct o_1002a3b0_v477 *)(uintptr_t)(xi_my + (4)))
#else
    struct o_10005a40_v6732 l_30;
    struct o_10005a40_v6732 l_2c;
    struct o_10005a40_v6732 l_28;
    struct o_10005a40_v6732 l_24;
    struct o_100013c0_t3 l_20;
    struct o_100013c0_t3 l_1c;
    struct o_100013c0_t3 l_18;
    struct o_100013c0_t3 l_14;
    uintptr_t l_10;
    struct o_10005a40_v6146 l_c;
    struct o_10005a40_v6146 l_8;
    struct o_100a9230_v574 l_4;
    struct o_1002a3b0_v477 arg_at_4;
    arg_at_4.f_0 = (uint32_t)arg_0x4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax;
    uintptr_t ebp;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t loc_4;
    uintptr_t loc_8;
    struct x_CXiSchStatus *t1;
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
    uint32_t t2;
    uint32_t t20;
    uint32_t t21;
    uintptr_t t22;
    uintptr_t t23;
    uintptr_t t24;
    uintptr_t t25;
    uintptr_t t26;
    uintptr_t t27;
    uintptr_t t28;
    uintptr_t t29;
    uintptr_t t3;
    uint32_t t30;
    struct o_100a9230_v429 *t31;
    uintptr_t t32;
    uintptr_t t33;
    uintptr_t t34;
    uintptr_t t35;
    uintptr_t t36;
    uintptr_t t37;
    uintptr_t t38;
    uintptr_t t39;
    uintptr_t t4;
    uintptr_t t40;
    uintptr_t t41;
    uintptr_t t42;
    uintptr_t t43;
    uintptr_t t44;
    struct o_10010d20_v747 *t45;
    uintptr_t t46;
    uintptr_t t47;
    uintptr_t t48;
    uintptr_t t49;
    uintptr_t t5;
    uintptr_t t50;
    struct o_100a9230_v574 *t51;
    uintptr_t t52;
    uintptr_t t53;
    uintptr_t t54;
    uintptr_t t55;
    uintptr_t t56;
    uintptr_t t57;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_20.f_0;
            in_esi = l_1c.f_0;
            in_ebp = l_18.f_0;
            in_ebx = l_14.f_0;
            *out_ebp = l_18.f_0;
            *out_ebx = l_14.f_0;
            *out_edi = l_20.f_0;
            *out_esi = l_1c.f_0;
            goto E_100a924b;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_100a925c;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_20.f_0;
            in_esi = l_1c.f_0;
            in_ebp = l_18.f_0;
            in_ebx = l_14.f_0;
            self = l_10;
            *out_ebp = l_18.f_0;
            *out_ebx = l_14.f_0;
            *out_edi = l_20.f_0;
            *out_esi = l_1c.f_0;
            goto E_100a9276;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0_4;
            goto E_100a92a8;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0_4;
            goto E_100a92b7;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_100a92cb;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_100a932b;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_100a932e;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_100a9335;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_100a9339;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_100a934f;
        case 12:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_100a9356;
        case 13:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_100a9358;
        case 14:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_100a935f;
        case 15:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_100a9368;
        case 16:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_100a936c;
        case 17:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_100a9370;
        case 18:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_100a937a;
        case 19:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_100a9381;
        case 20:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_100a9384;
        case 21:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_100a938a;
        case 22:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_100a938c;
        case 23:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_100a9397;
        case 24:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_100a939c;
        case 25:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_100a93a5;
        case 26:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_100a93b7;
        case 27:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_100a93c4;
        case 28:
            eax = (*out_eax);
            ecx = (*out_ecx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_100a93cb;
        case 29:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_100a93d0;
        case 30:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_100a93d5;
        case 31:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_100a940f;
        case 32:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_100a9430;
        case 33:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_100a9438;
        case 34:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_100a9448;
        case 35:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_100a945b;
        case 36:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_100a9461;
        case 37:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_100a9474;
        case 38:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_100a947a;
        case 39:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_100a9486;
        case 40:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_100a948d;
        case 41:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_100a9495;
        case 42:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_100a94a2;
        case 43:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_100a94ae;
        case 44:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_100a94ba;
        case 45:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_100a94f2;
        default:
            break;
    }
    l_14.f_0 = in_ebx;
    l_18.f_0 = in_ebp;
    l_1c.f_0 = in_esi;
    l_20.f_0 = in_edi;
    t1 = ((struct x_CXiSchStatus *)arg_0x4);
    l_24.f_0 = (uintptr_t)t1;
    l_10 = self;
    *out_edx = in_edx;
    t2 = (uint32_t)(XI_AT(-40) XiControlActor_XiControlActor_get_magic_caster((struct o_100a96b0_0 *)self, t1, (*out_edx), &pnx_callee_eax, out_edx));
    t3 = (*out_edx);
    if (((uint8_t)t2) != 0u)
    {
        eax = t2;
        edx = t3;
        edi = (uintptr_t)t1;
        goto L_100a9276;
    }
    eax = t2;
    edx = t3;
    edi = (uintptr_t)t1;
E_100a924b:;
    l_24.f_0 = 0u;
    *out_eax = eax;
    *out_edx = edx;
    t4 = (XI_AT(-40) XiActor_SetCastMagicID((struct o_10085450_0 *)self, 0u));
    t5 = (*out_edx);
    if (edi == 0)
    {
        eax = t4;
        edx = t5;
        goto L_100a94f2;
    }
    eax = t4;
    edx = t5;
E_100a925c:;
    *out_edx = edx;
    t6 = (XI_AT(-36) CXiSchStatus_Destructor((struct o_1018c620_0 *)edi, eax, (*out_edx), &pnx_callee_eax, out_ecx, out_edx));
    t7 = (*out_ecx);
    t8 = (*out_edx);
    l_24.f_0 = edi;
    t9 = (XI_AT(-40) operator_delete(edi, &pnx_callee_eax, out_ecx));
    t10 = (*out_edx);
    *out_ebx = l_14.f_0;
    *out_esi = l_1c.f_0;
    *out_edi = l_20.f_0;
    *out_ebp = l_18.f_0;
    *out_edx = t10;
    return t9;
L_100a9276:;
E_100a9276:;
    *out_eax = eax;
    *out_edx = edx;
    t11 = CXiSchStatus_fn_1018ca20((struct o_1018ca20_0 *)((struct o_100a9230_v340 *)edi), (*out_esi), out_edx);
    t12 = (*out_edx);
    l_c.f_0 = t11;
    t13 = ((struct o_100a9230_v340 *)edi)->f_c->f_c;
    l_24.f_0 = t13;
    *out_eax = t13;
    *out_ecx = (uintptr_t)((struct o_100a9230_v340 *)edi)->f_c;
    *out_edx = t12;
    t14 = (uintptr_t)((struct o_100a9230_v340 *)edi)->f_c;
    {
        pnx_callee_eax = (*out_eax);
        t15 = (XiControlActor_fn_100a8cf0(t13, &pnx_callee_eax), pnx_callee_eax);
    }
    t16 = (*out_ecx);
    t17 = (*out_edx);
    arg_0x4 = t15;
    l_8.f_0 = 0u;
    l_4.f_0_4 = 0u;
    if (t15 != 0xaf0u)
    {
        eax = t15;
        ecx = t16;
        edx = t17;
        ebx = t15;
        loc_8 = 0u;
        loc_4 = 0u;
    }
    else
    {
        ecx = t16;
        edx = t17;
        ebx = t15;
    E_100a92a8:;
        t18 = ((struct o_100a9230_v366 *)ecx)->f_14;
        l_4.f_0_4 = t18;
        t19 = ((struct o_100a9230_v366 *)ecx)->f_10 + 1u;
        l_8.f_0 = t19;
        eax = t19;
        ecx = t18;
        loc_8 = t19;
        loc_4 = t18;
    }
E_100a92b7:;
    l_24.f_0 = 0x34u;
    *out_eax = eax;
    {
        l_20.f_0 = l_20.f_0;
        l_1c.f_0 = l_1c.f_0;
        pnx_callee_eax = (*out_eax);
        *out_edx = edx;
        t20 = (uint32_t)(XI_AT(-40) Allocator_Generic(XI_ROOM(0x34u), &pnx_callee_eax, out_ecx, out_edx));
    }
    t21 = (uint32_t)(*out_edx);
    if (t20 == 0u)
    {
        edx = t21;
    E_100a938a:;
        esi = 0u;
    }
    else
    {
        eax = t20;
        edx = t21;
        esi = t20;
    E_100a92cb:;
        *out_eax = eax;
        *out_edx = edx;
        t22 = ActorHandle_Constructor((struct o_100814a0_0 *)(&((struct o_100a8e30_v217 *)esi)->a_8[0]));
        t23 = (*out_edx);
        ActorHandle_Constructor((struct o_100814a0_0 *)(&((struct o_100a8e30_v217 *)esi)->a_8[3]));
        t24 = l_10;
        l_24.f_0 = t24;
        t25 = l_c.f_0;
        ((struct o_100a8e30_v217 *)esi)->f_0 = t24;
        ((struct o_100a8e30_v217 *)esi)->f_4 = t25;
        *out_edx = t25;
        XiActorHandle_SetActor((struct o_100814f0_0 *)(&((struct o_100a8e30_v217 *)esi)->a_8[0]), (struct o_100814f0_1 *)t24, (*out_edx), out_edx);
        t26 = (*out_edx);
        t27 = l_c.f_0;
        l_24.f_0 = t27;
        *out_edx = t26;
        XiActorHandle_SetActor((struct o_100814f0_0 *)(&((struct o_100a8e30_v217 *)esi)->a_8[3]), (struct o_100814f0_1 *)t27, (*out_edx), out_edx);
        t28 = (*out_edx);
        t29 = l_8.f_0;
        t30 = l_4.f_0_2;
        ((struct o_100a8e30_v217 *)esi)->f_20 = (uintptr_t)((struct o_1000d400_0 *)edi);
        ((struct o_100a8e30_v217 *)esi)->f_26_2 = (uint16_t)((uint16_t)t29);
        ((struct o_100a8e30_v217 *)esi)->f_28_2 = (uint16_t)((uint16_t)t30);
        ((struct o_100a8e30_v217 *)esi)->f_2a_1 = (uint8_t)0u;
        ((struct o_100a8e30_v217 *)esi)->f_2c = 0u;
        ((struct o_100a8e30_v217 *)esi)->f_30 = 0x6e69616du;
        if (((struct o_1000d400_0 *)edi)->f_4 == 0u)
        {
            ecx = t29;
            edx = ((uint32_t)t28 & 0xffff0000u) | t30;
        }
        else
        {
            eax = ((struct o_1000d400_0 *)edi)->f_4;
            ecx = t29;
            edx = ((uint32_t)t28 & 0xffff0000u) | t30;
        E_100a932b:;
            ((struct o_100a8e30_v252 *)esi)->f_30 = eax;
        }
    E_100a932e:;
        if (((uint16_t)ecx) >= 0x400u)
        {
        E_100a9335:;
            ((struct o_10062900_v410 *)esi)->f_26 = (uint16_t)0u;
        }
    E_100a9339:;
        t31 = ((struct o_100a8e30_v254 *)edi)->f_c;
        ((struct o_10062900_v396 *)esi)->f_24 = (uint16_t)t31->f_1e_2;
        *out_eax = (uintptr_t)t31;
        *out_edx = edx;
        t32 = (uintptr_t)CXiSchStatus_GetCasterAtelBuf((struct o_100a8fb0_v268 *)((struct o_100a8e30_v254 *)edi), (*out_edx), out_edx);
        t33 = (*out_edx);
        if (t32 == 0)
        {
            edx = t33;
        }
        else
        {
            eax = t32;
            edx = t33;
        E_100a934f:;
            *out_edx = edx;
            XiAtelBuff_AddLockStatus((struct o_100a4140_0 *)((struct o_10083300_2 *)eax));
            t34 = (*out_edx);
            edx = t34;
        }
    E_100a9356:;
        ebx = 0u;
    L_100a9358:;
    E_100a9358:;
        if (((struct o_100a8e30_v272 *)esi)->f_20 == 0u)
        {
            ecx = ((struct o_100a8e30_v272 *)esi)->f_20;
        E_100a9368:;
            eax = (uint32_t)((int16_t)((struct o_100a8e30_v272 *)esi)->f_24);
        }
        else
        {
            ecx = ((struct o_100a8e30_v272 *)esi)->f_20;
        E_100a935f:;
            eax = (uint32_t)((int16_t)((struct o_100a8e30_v276 *)ecx)->f_c->f_1e);
            edx = (uintptr_t)((struct o_100a8e30_v276 *)ecx)->f_c;
        }
    E_100a936c:;
        if (((int32_t)ebx) >= ((int32_t)eax))
        {
            goto L_100a9384;
        }
    E_100a9370:;
        l_24.f_0 = ebx;
        *out_eax = eax;
        *out_edx = edx;
        t35 = (uintptr_t)CXiSchStatus_GetTargetAtelBuf(0u, (struct o_1018c8c0_1 *)((struct o_100a8e30_v282 *)ecx), ebx, (*out_eax), (uintptr_t)((struct o_100a8e30_v282 *)ecx), out_edx, &pnx_callee_esi);
        t36 = (*out_edx);
        if (t35 == 0)
        {
            edx = t36;
        }
        else
        {
            eax = t35;
            edx = t36;
        E_100a937a:;
            *out_edx = edx;
            XiAtelBuff_AddLockStatus((struct o_100a4140_0 *)((struct o_10083300_2 *)eax));
            t37 = (*out_edx);
            edx = t37;
        }
    E_100a9381:;
        ebx = (uint32_t)ebx + 1u;
        goto L_100a9358;
    }
L_100a938c:;
E_100a938c:;
    if (((struct o_100a9230_v469 *)edi)->f_c->f_c == 3u)
    {
        eax = ((struct o_100a9230_v469 *)edi)->f_c->f_c;
        goto L_100a93a5;
    }
    eax = ((struct o_100a9230_v469 *)edi)->f_c->f_c;
E_100a9397:;
    if (eax == 0xeu)
    {
        goto L_100a93a5;
    }
E_100a939c:;
    if (eax != 0xfu)
    {
        goto L_100a9430;
    }
L_100a93a5:;
E_100a93a5:;
    l_24.f_0 = (uintptr_t)(&g_10330ebc);
    *out_eax = eax;
    t38 = CYyObject_IsKindOf((uintptr_t *)l_10, (uintptr_t)(&g_10330ebc), edx, &pnx_callee_eax, out_edx);
    t39 = (*out_edx);
    if (((uint8_t)t38) == 0u)
    {
        edx = t39;
        goto L_100a9430;
    }
E_100a93b7:;
    if (((struct o_100a9230_v469 *)edi)->f_c->f_c != 0xeu)
    {
        eax = (uintptr_t)((struct o_100a9230_v469 *)edi)->f_c;
        ecx = ((struct o_100a9230_v469 *)edi)->f_c->f_c;
    E_100a93cb:;
        if (ecx != 0xfu)
        {
            edx = 0u;
        }
        else
        {
        E_100a93d0:;
            edx = 2u;
        }
    }
    else
    {
        eax = (uintptr_t)((struct o_100a9230_v469 *)edi)->f_c;
    E_100a93c4:;
        edx = 1u;
    }
E_100a93d5:;
    l_24.f_0 = edx;
    t40 = ((struct o_100a9230_v487 *)eax)->f_20->f_e;
    l_28.f_0 = t40;
    *out_eax = (uintptr_t)((struct o_100a9230_v487 *)eax);
    t41 = l_10;
    t42 = ((XI_AT(-44) XiSkeletonActor_ReadTechRes((struct o_100d25e0_0 *)t41, t40, edx, (uint32_t)(*out_ebp), (*out_ebx), (*out_edi), t40, (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    t43 = (uintptr_t)((void *)(*out_ecx));
    t44 = (*out_edx);
    l_24.f_0 = 0u;
    l_28.f_0 = 4u;
    l_2c.f_0 = 0x3cu;
    *out_edx = t44;
    t45 = ((struct o_10010d20_v747 *)(XI_AT(-48) Mem_AllocFromArea(((void *)(*out_ecx)), 0x3cu, 4u, (*out_ebx), (*out_edi), (*out_esi), &pnx_callee_eax, out_ecx, out_edx)));
    t46 = (*out_edx);
    t47 = YmTask_fn_100748f0(t45, t46, out_edx);
    t48 = (*out_edx);
    g_1047d13c = (uint8_t)1u;
    if (t45 == 0)
    {
        eax = t47;
        edx = t48;
        goto L_100a94f2;
    }
    eax = t47;
    edx = t48;
    ebp = (uintptr_t)t45;
E_100a940f:;
    t49 = (XI_AT(-36) CMoTask_Constructor((struct o_10074740_0 *)((struct o_100a9230_v522 *)ebp), eax, edx, &pnx_callee_eax, out_edx));
    t50 = (*out_edx);
    ((struct o_100a9230_v522 *)ebp)->f_0 = (struct o_10037730_v6 *)c_1032e7c0;
    ((struct o_100a9230_v522 *)ebp)->f_34 = (struct o_n22036 *)((struct o_100a9230_v530 *)edi);
    ((struct o_100a9230_v530 *)edi)->f_0_2 = (uint16_t)((uint16_t)(((struct o_100a9230_v530 *)edi)->f_0_2 + 1u));
    ((struct o_100a9230_v522 *)ebp)->f_38 = ((struct o_100a9230_v534 *)esi);
    *out_ebx = l_14.f_0;
    *out_esi = l_1c.f_0;
    *out_edi = l_20.f_0;
    *out_ebp = l_18.f_0;
    *out_edx = t50;
    return t49;
L_100a9384:;
E_100a9384:;
    ebx = arg_0x4;
    goto L_100a938c;
L_100a9430:;
E_100a9430:;
    if (ebx != 0xf3cu)
    {
    E_100a948d:;
        if (ebx == 0x1330u)
        {
        E_100a9495:;
            if (((struct o_100a9230_v540 *)edi)->f_c->f_20->f_e >= 0x64u)
            {
            E_100a94a2:;
                arg_0x4 = 0xdca5u;
                ebx = (uint32_t)arg_0x4;
            }
        }
    E_100a94ae:;
        eax = ((struct o_10057fb0_v31784 *)((struct o_100a9230_v542 *)edi)->f_c->f_20)->f_e;
        edx = ((struct o_100a9230_v542 *)edi)->f_c->f_20;
    }
    else
    {
    E_100a9438:;
        if (((struct o_100a9230_v487 *)((struct o_100a9230_v544 *)edi)->f_c)->f_20->f_e < 0x800u)
        {
            eax = ((uint32_t)((struct o_100a9230_v544 *)edi)->f_c & 0xffff0000u) | ((struct o_100a9230_v487 *)((struct o_100a9230_v544 *)edi)->f_c)->f_20->f_e;
        E_100a945b:;
            if (((uint16_t)eax) < 0x600u)
            {
            E_100a9474:;
                if (((uint16_t)eax) >= 0x200u)
                {
                E_100a947a:;
                    arg_0x4 = 0xc1efu;
                    ebx = (uint32_t)arg_0x4;
                }
            E_100a9486:;
                eax = (uint16_t)eax;
            }
            else
            {
            E_100a9461:;
                arg_0x4 = 0xe739u;
                eax = (uint16_t)eax;
                ebx = (uint32_t)arg_0x4;
            }
        }
        else
        {
            eax = ((uint32_t)((struct o_100a9230_v544 *)edi)->f_c & 0xffff0000u) | ((struct o_100a9230_v487 *)((struct o_100a9230_v544 *)edi)->f_c)->f_20->f_e;
        E_100a9448:;
            arg_0x4 = 0x14b07u;
            eax = (uint16_t)eax;
            ebx = (uint32_t)arg_0x4;
        }
    }
E_100a94ba:;
    l_24.f_0 = (uint32_t)((uint32_t)eax + (uint32_t)ebx);
    l_28.f_0 = (uintptr_t)(&l_4);
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t51 = ((struct o_100a9230_v574 *)(XI_AT(-44) CMoResource_FindOrCreateTask(0u, (struct o_10010d20_v859 *)(&l_4), (uint32_t)eax + (uint32_t)ebx, (*out_edi), (*out_esi), (*out_edi), (*out_esi), &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)));
    }
    t52 = (*out_edx);
    t53 = t51->f_0_4;
    arg_0x4 = t53;
    ((struct o_10005a40_v6471 *)esi)->f_2c = (uint32_t)((uint32_t)eax + (uint32_t)ebx);
    *out_eax = t53;
    t54 = CXiSchStatus_fn_1018ca20((struct o_1018ca20_0 *)((struct x_CXiSchStatus *)edi), (*out_esi), out_edx);
    l_24.f_0 = t54;
    t55 = l_10;
    l_28.f_0 = t55;
    l_2c.f_0 = (uintptr_t)((struct o_10005a40_v6471 *)esi);
    l_30.f_0 = (uintptr_t)c_100a8fb0;
    *out_edx = t55;
    {
        pnx_callee_eax = (*out_eax);
        t56 = (XI_AT(-52) YmResource_fn_100710f0(0u, (struct o_10010d20_v859 *)(&arg_at_4), t54, (uintptr_t)c_100a8fb0, (uintptr_t)((struct o_10005a40_v6471 *)esi), t55, (*out_ebx), (*out_edi), (*out_edx), (*out_esi), (struct o_10010d20_v859 *)(*out_ebx), (*out_edi), (struct o_10070f80_0 *)(*out_esi), &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t57 = (*out_edx);
    eax = t56;
    edx = t57;
L_100a94f2:;
E_100a94f2:;
    *out_ebx = l_14.f_0;
    *out_esi = l_1c.f_0;
    *out_edi = l_20.f_0;
    *out_ebp = l_18.f_0;
    *out_edx = edx;
    return eax;
}

#undef arg_at_4
#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_20
#undef l_24
#undef l_28
#undef l_2c
#undef l_30
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define CXiControlActor_UseMagic_SchStatus(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19) ((uint32_t)(uintptr_t)(XI_SP(a11) CXiControlActor_UseMagic_SchStatus(((a0) == 0x100a924bu ? 1u : (a0) == 0x100a925cu ? 2u : (a0) == 0x100a9276u ? 3u : (a0) == 0x100a92a8u ? 4u : (a0) == 0x100a92b7u ? 5u : (a0) == 0x100a92cbu ? 6u : (a0) == 0x100a932bu ? 7u : (a0) == 0x100a932eu ? 8u : (a0) == 0x100a9335u ? 9u : (a0) == 0x100a9339u ? 10u : (a0) == 0x100a934fu ? 11u : (a0) == 0x100a9356u ? 12u : (a0) == 0x100a9358u ? 13u : (a0) == 0x100a935fu ? 14u : (a0) == 0x100a9368u ? 15u : (a0) == 0x100a936cu ? 16u : (a0) == 0x100a9370u ? 17u : (a0) == 0x100a937au ? 18u : (a0) == 0x100a9381u ? 19u : (a0) == 0x100a9384u ? 20u : (a0) == 0x100a938au ? 21u : (a0) == 0x100a938cu ? 22u : (a0) == 0x100a9397u ? 23u : (a0) == 0x100a939cu ? 24u : (a0) == 0x100a93a5u ? 25u : (a0) == 0x100a93b7u ? 26u : (a0) == 0x100a93c4u ? 27u : (a0) == 0x100a93cbu ? 28u : (a0) == 0x100a93d0u ? 29u : (a0) == 0x100a93d5u ? 30u : (a0) == 0x100a940fu ? 31u : (a0) == 0x100a9430u ? 32u : (a0) == 0x100a9438u ? 33u : (a0) == 0x100a9448u ? 34u : (a0) == 0x100a945bu ? 35u : (a0) == 0x100a9461u ? 36u : (a0) == 0x100a9474u ? 37u : (a0) == 0x100a947au ? 38u : (a0) == 0x100a9486u ? 39u : (a0) == 0x100a948du ? 40u : (a0) == 0x100a9495u ? 41u : (a0) == 0x100a94a2u ? 42u : (a0) == 0x100a94aeu ? 43u : (a0) == 0x100a94bau ? 44u : (a0) == 0x100a94f2u ? 45u : 0u), (uintptr_t)(uintptr_t)(a1), (a2), (a3), (a4), (a5), (a6), (a7), (uintptr_t)(uintptr_t)(a8), (a9), (uintptr_t)(uintptr_t)(a10), (uintptr_t)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19))))
