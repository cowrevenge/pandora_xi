/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10085e40 */
#define XI_TYPED
#include "XiActor_DebugCreate_10085e40.h"
#include "CXiActor_GetModelByteEE_10084400.h"
#include "CXiControlActor_SetVec4_100a57c0.h"
#include "CXiSkeletonActor_Constructor_1Arg_100c52a0.h"
#include "Mem_AllocFromArea_10028fd0.h"
#include "XiActorHandle_SetActor_100814f0.h"
#include "XiActor_SetModel_10085010.h"
#include "XiActor_XiActor_clear_debug_counters_10084300.h"
#include "XiSkeletonActor_XiSkeletonActor_Create_100d4330.h"
#include "YmCameraManager_GetFront_1001e6d0.h"
#include "YmResource_AddRef_10071e90.h"
#include "YmTask_fn_100748f0_100748f0.h"
#include "camera_manager_get_current_camera_10015250.h"
#include "fn_10026e90_10026e90.h"

uintptr_t XiActor_DebugCreate(uint32_t pnx_entry, struct o_10004ed0_0 *arg1, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_esi, uintptr_t in_fswx, struct o_10001520_v178 *machine_edi, struct o_10085e40_8 *machine_esi, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_38 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-56)))
#define l_34 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-52)))
#define l_30 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-48)))
#define l_2c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_1006bb60_0 *)(uintptr_t)(xi_my + (-16)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6146 l_38;
    struct o_10005a40_v6732 l_34;
    struct o_10005a40_v6146 l_30;
    struct o_10005a40_v6732 l_2c;
    struct o_10005a40_v6732 l_28;
    struct o_10005a40_v6732 l_24;
    struct o_100013c0_t3 l_20;
    struct o_100013c0_t3 l_1c;
    struct o_100013c0_t3 l_18;
    struct o_100013c0_t3 l_14;
    struct o_1006bb60_0 l_10;
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = in_ebp;
    uintptr_t reg_ebx = in_ebx;
    double d45;
    double d46;
    double d47;
    double d48;
    double d49;
    double d50;
    double d51;
    double d52;
    double d53;
    double d54;
    double d55;
    double d74;
    double d75;
    double d76;
    double d77;
    double d78;
    double d79;
    double d80;
    double d81;
    double d82;
    double d83;
    double d84;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uint32_t t1;
    uint32_t t10;
    uintptr_t t11;
    struct o_10085e40_8 *t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uintptr_t t17;
    uintptr_t t18;
    uintptr_t t19;
    uint32_t t2;
    uintptr_t t20;
    uintptr_t t21;
    uintptr_t t22;
    uintptr_t t23;
    uintptr_t t24;
    uintptr_t t25;
    uintptr_t t26;
    uintptr_t t27;
    uintptr_t t28;
    uintptr_t t29;
    struct x_YmCameraManager *t3;
    uintptr_t t30;
    uintptr_t t31;
    uintptr_t t32;
    uintptr_t t33;
    uintptr_t t34;
    uintptr_t t35;
    uintptr_t t36;
    uintptr_t t37;
    uintptr_t t38;
    uintptr_t t39;
    uint32_t t4;
    uintptr_t t40;
    uintptr_t t41;
    uintptr_t t42;
    uintptr_t t43;
    uintptr_t t44;
    uint32_t t5;
    uintptr_t t56;
    uint32_t t57;
    uint32_t t58;
    struct o_10085e40_v439 *t59;
    uintptr_t t6;
    uintptr_t t60;
    uint32_t t61;
    uintptr_t t62;
    struct o_10085e40_v451 *t63;
    uintptr_t t64;
    uintptr_t t65;
    uintptr_t t66;
    uintptr_t t67;
    uintptr_t t68;
    uintptr_t t69;
    uintptr_t t7;
    uintptr_t t70;
    uintptr_t t71;
    uintptr_t t72;
    uintptr_t t73;
    struct o_10085e40_v229 *t8;
    uintptr_t t85;
    uintptr_t t86;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_28.f_0;
            in_esi = l_24.f_0;
            *out_edi = l_28.f_0;
            *out_esi = l_24.f_0;
            goto E_10085e52;
        case 2:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_10085eb3;
        case 3:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_10085ec0;
        case 4:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_10085ec2;
        case 5:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_10085ece;
        case 6:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_10085eda;
        case 7:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_10085ef3;
        case 8:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            goto E_10085f27;
        case 9:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_10085f4c;
        case 10:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_10085f55;
        case 11:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_10085f5e;
        case 12:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_10085f69;
        case 13:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_10085f99;
        case 14:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_10085fa3;
        case 15:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_10085fb2;
        case 16:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_10085fbc;
        case 17:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_10085fce;
        case 18:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_10085fda;
        case 19:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_10085fea;
        case 20:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_10085ff6;
        case 21:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_10086008;
        case 22:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_10086014;
        case 23:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_10086024;
        case 24:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_10086030;
        case 25:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_28.f_0;
            in_esi = l_24.f_0;
            *out_edi = l_28.f_0;
            *out_esi = l_24.f_0;
            goto E_10086058;
        case 26:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_100860cb;
        case 27:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_100860d8;
        case 28:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_100860da;
        case 29:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_100860fa;
        case 30:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_10086105;
        case 31:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_10086135;
        case 32:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_1008613f;
        case 33:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_1008614e;
        case 34:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_10086158;
        case 35:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_1008616a;
        case 36:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_10086176;
        case 37:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_10086186;
        case 38:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_10086192;
        case 39:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_100861a4;
        case 40:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_100861b0;
        case 41:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_100861c0;
        case 42:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_100861cc;
        default:
            break;
    }
    l_24.f_0 = in_esi;
    l_28.f_0 = in_edi;
    if (g_1047d690 != 0u)
    {
        goto L_10086058;
    }
E_10085e52:;
    l_1c.f_0 = g_103582b0;
    l_20.f_0 = g_103582ac;
    l_2c.f_0 = 0x40800000u;
    l_30.f_0 = (uintptr_t)(&l_10);
    l_18.f_0 = g_103582b4;
    l_14.f_0 = g_103582b8;
    *out_eax = g_103582b8;
    *out_edx = g_103582b4;
    t1 = g_103582b8;
    t2 = g_103582b4;
    t3 = (camera_manager_get_current_camera(&pnx_callee_eax), ((struct x_YmCameraManager *)pnx_callee_eax));
    t4 = (uint32_t)(*out_edx);
    *out_edx = t4;
    (XI_AT(-52) YmCameraManager_GetFront((struct o_1001e6d0_0 *)t3, (struct o_10003890_v392 *)(&l_10), (uint32_t)(*out_edx), (*out_esi), xi_as_f32(0x40800000u), pnx_st, pnx_top, pnx_fcw, out_ecx, out_edx));
    t5 = 0u;
    t6 = (uintptr_t)((struct x_YmCameraManager *)(*out_ecx));
    t7 = (*out_edx);
    l_2c.f_0 = 0u;
    l_30.f_0 = 4u;
    l_34.f_0 = 0xa0cu;
    *out_edx = t7;
    t8 = ((struct o_10085e40_v229 *)(XI_AT(-56) Mem_AllocFromArea((void *)((struct x_YmCameraManager *)(*out_ecx)), 0xa0cu, 4u, reg_ebx, (*out_edi), (*out_esi), &pnx_callee_eax, out_ecx, out_edx)));
    t9 = (*out_edx);
    t10 = (uint32_t)YmTask_fn_100748f0((struct o_10010d20_v747 *)t8, t9, out_edx);
    t11 = (*out_edx);
    g_1047d13c = (uint8_t)1u;
    if (t8 == 0)
    {
        eax = t10;
        edx = t11;
    E_10085ec0:;
        esi = 0u;
    }
    else
    {
        eax = t10;
        edx = t11;
        esi = (uintptr_t)t8;
    E_10085eb3:;
        l_2c.f_0 = 0u;
        *out_eax = eax;
        *out_edx = edx;
        {
            pnx_callee_eax = (*out_eax);
            t12 = ((XI_AT(-48) CXiSkeletonActor_Constructor_1Arg((struct o_100c52a0_0 *)((struct o_10085e40_8 *)esi), 0u, reg_ebp, reg_ebx, (*out_edi), (struct o_100c52a0_5 *)(*out_esi), in_fswx, &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), ((struct o_10085e40_8 *)pnx_callee_eax));
        }
        t13 = (*out_edx);
        eax = (uintptr_t)t12;
        edx = t13;
        esi = (uintptr_t)t12;
    }
E_10085ec2:;
    *out_eax = eax;
    *out_edx = edx;
    t14 = CXiActor_GetModelByteEE((struct o_10084400_0 *)esi);
    t15 = (*out_ecx);
    t16 = (*out_edx);
    if (t14 == 6u)
    {
        eax = t14;
        ecx = t15;
        edx = t16;
        goto L_10085ef3;
    }
    eax = t14;
    edx = t16;
E_10085ece:;
    *out_eax = eax;
    *out_edx = edx;
    t17 = CXiActor_GetModelByteEE((struct o_10084400_0 *)esi);
    t18 = (*out_ecx);
    t19 = (*out_edx);
    if (t17 == 7u)
    {
        eax = t17;
        ecx = t18;
        edx = t19;
        goto L_10085ef3;
    }
    eax = t17;
    edx = t19;
E_10085eda:;
    l_2c.f_0 = (uintptr_t)arg1;
    *out_eax = eax;
    t20 = XiActor_SetModel((struct o_10085010_0 *)((uintptr_t *)esi), (uintptr_t)arg1);
    l_2c.f_0 = (uintptr_t)arg1;
    *out_edx = *((uintptr_t *)esi);
    t21 = *((uintptr_t *)esi);
    t22 = XI_CALL_AT(-40, (uintptr_t)((struct o_10085e40_v285 *)t21)->f_290, 0x12u, (uintptr_t)0u, (uintptr_t)((uintptr_t *)esi), (uintptr_t)0u, 1u, (uintptr_t)arg1);
    t23 = (*out_edx);
    eax = t22;
    edx = t23;
L_10085f55:;
E_10085f55:;
    if (g_10358188 == 0u)
    {
        eax = ((uint32_t)eax & 0xffffff00u) | g_10358188;
    }
    else
    {
        eax = ((uint32_t)eax & 0xffffff00u) | g_10358188;
    E_10085f5e:;
        l_2c.f_0 = esi;
        *out_eax = eax;
        t40 = XiActorHandle_SetActor((struct o_100814f0_0 *)(&g_1047d600), (struct o_100814f0_1 *)esi, (*out_edx), out_edx);
        eax = t40;
    }
E_10085f69:;
    l_2c.f_0 = (uintptr_t)(&l_10);
    l_30.f_0 = (uintptr_t)(&((struct o_10085e40_v299 *)esi)->p_34);
    *out_ecx = (uintptr_t)(&l_10);
    *out_edx = (uintptr_t)(&((struct o_10085e40_v299 *)esi)->p_34);
    fn_10026e90((struct o_10026e90_0 *)(&((struct o_10085e40_v299 *)esi)->p_34), (struct o_10026e90_1 *)(&l_10), out_edx);
    t41 = (*out_ecx);
    t42 = (*out_edx);
    l_34.f_0 = (uintptr_t)(&l_20);
    l_38.f_0 = (uintptr_t)(&((struct o_10085e40_v299 *)esi)->f_44);
    *out_eax = (uintptr_t)(&l_20);
    *out_edx = t42;
    t43 = fn_10026e90((struct o_10026e90_0 *)(&((struct o_10085e40_v299 *)esi)->f_44), (struct o_10026e90_1 *)(&l_20), out_edx);
    t44 = (*out_edx);
    d45 = (double)((struct o_10085e40_v299 *)esi)->f_44;
    if ((xi_fsw(d45, (double)g_10329d30, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u) != 0u)
    {
        eax = xi_fsw(d45, (double)g_10329d30, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u;
        edx = t44;
        edi = (uintptr_t)(&((struct o_10085e40_v299 *)esi)->f_44);
    }
    else
    {
        eax = xi_fsw(d45, (double)g_10329d30, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u;
        edx = t44;
        edi = (uintptr_t)(&((struct o_10085e40_v299 *)esi)->f_44);
    E_10085f99:;
        d46 = xi_fr(pnx_fcw, ((double)((struct o_10005a40_v6653 *)edi)->f_0) - ((double)g_10329d2c));
        ((struct o_10005a40_v6653 *)edi)->f_0 = (float)((float)d46);
    }
E_10085fa3:;
    if (!(((double)((struct o_10005a40_v6653 *)edi)->f_0) < ((double)g_10329d28)))
    {
        eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw((double)((struct o_10005a40_v6653 *)edi)->f_0, (double)g_10329d28, (*pnx_top), 0u, (uint32_t)in_fswx));
    }
    else
    {
        eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw((double)((struct o_10005a40_v6653 *)edi)->f_0, (double)g_10329d28, (*pnx_top), 0u, (uint32_t)in_fswx));
    E_10085fb2:;
        d47 = xi_fr(pnx_fcw, ((double)((struct o_10005a40_v6653 *)edi)->f_0) + ((double)g_10329d2c));
        ((struct o_10005a40_v6653 *)edi)->f_0 = (float)((float)d47);
    }
E_10085fbc:;
    d48 = (double)((struct o_10085e40_v329 *)esi)->f_48;
    if ((xi_fsw(d48, (double)g_10329d30, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u) != 0u)
    {
        eax = xi_fsw(d48, (double)g_10329d30, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u;
    }
    else
    {
        eax = xi_fsw(d48, (double)g_10329d30, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u;
    E_10085fce:;
        d49 = xi_fr(pnx_fcw, ((double)((struct o_10085e40_v329 *)esi)->f_48) - ((double)g_10329d2c));
        ((struct o_10085e40_v329 *)esi)->f_48 = (float)((float)d49);
    }
E_10085fda:;
    d50 = (double)((struct o_10085e40_v329 *)esi)->f_48;
    if (!(d50 < ((double)g_10329d28)))
    {
        eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(d50, (double)g_10329d28, (*pnx_top), 0u, (uint32_t)in_fswx));
    }
    else
    {
        eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(d50, (double)g_10329d28, (*pnx_top), 0u, (uint32_t)in_fswx));
    E_10085fea:;
        d51 = xi_fr(pnx_fcw, ((double)((struct o_10085e40_v329 *)esi)->f_48) + ((double)g_10329d2c));
        ((struct o_10085e40_v329 *)esi)->f_48 = (float)((float)d51);
    }
E_10085ff6:;
    d52 = (double)((struct o_10085e40_v342 *)esi)->f_4c;
    if ((xi_fsw(d52, (double)g_10329d30, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u) != 0u)
    {
        eax = xi_fsw(d52, (double)g_10329d30, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u;
    }
    else
    {
        eax = xi_fsw(d52, (double)g_10329d30, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u;
    E_10086008:;
        d53 = xi_fr(pnx_fcw, ((double)((struct o_10085e40_v342 *)esi)->f_4c) - ((double)g_10329d2c));
        ((struct o_10085e40_v342 *)esi)->f_4c = (float)((float)d53);
    }
E_10086014:;
    d54 = (double)((struct o_10085e40_v342 *)esi)->f_4c;
    if (!(d54 < ((double)g_10329d28)))
    {
        eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(d54, (double)g_10329d28, (*pnx_top), 0u, (uint32_t)in_fswx));
    }
    else
    {
        eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(d54, (double)g_10329d28, (*pnx_top), 0u, (uint32_t)in_fswx));
    E_10086024:;
        d55 = xi_fr(pnx_fcw, ((double)((struct o_10085e40_v342 *)esi)->f_4c) + ((double)g_10329d2c));
        ((struct o_10085e40_v342 *)esi)->f_4c = (float)((float)d55);
    }
E_10086030:;
    l_2c.f_0 = (uintptr_t)(&l_10);
    CXiControlActor_SetVec4((struct o_100a57c0_0 *)esi, (uintptr_t)(&l_10), out_edx);
    t56 = (*out_ecx);
    l_2c.f_0 = (uintptr_t)(&l_10);
    l_30.f_0 = (uint32_t)((uint32_t)esi + 0x5c4u);
    fn_10026e90((struct o_10026e90_0 *)(esi + 1476), (struct o_10026e90_1 *)(&l_10), out_edx);
    *out_esi = l_24.f_0;
    *out_edi = l_28.f_0;
    return esi;
L_10085ef3:;
E_10085ef3:;
    *out_eax = eax;
    *out_edx = edx;
    t24 = XiActor_XiActor_clear_debug_counters();
    t25 = (*out_edx);
    ((struct o_10085e40_v365 *)esi)->f_864 = (uintptr_t)arg1;
    *out_edx = t25;
    (YmResource_AddRef(arg1->f_0, t24, arg1->f_0, (*out_edx), &pnx_callee_eax, out_edx), pnx_callee_eax);
    t26 = (*out_edx);
    l_2c.f_0 = 0u;
    l_30.f_0 = (uintptr_t)((struct o_10085e40_v365 *)esi);
    l_34.f_0 = 0x74696e69u;
    *out_eax = ((struct o_10085e40_v365 *)esi)->f_0;
    *out_edx = t26;
    t27 = ((struct o_10085e40_v365 *)esi)->f_0;
    t28 = XI_CALL_AT(-40, (uintptr_t)((struct o_10085e40_v285 *)t27)->f_298, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10085e40_v365 *)esi), (uintptr_t)0u, 3u, (uintptr_t)0x74696e69u, (uintptr_t)((struct o_10085e40_v365 *)esi), (uintptr_t)0u);
    t29 = (*out_edx);
    *out_edx = t29;
    t30 = CXiActor_GetModelByteEE((struct o_10084400_0 *)((struct o_10085e40_v365 *)esi));
    t31 = (*out_edx);
    if (t30 != 7u)
    {
        eax = t30;
        edx = t31;
    }
    else
    {
        eax = t30;
        edx = t31;
    E_10085f27:;
        l_2c.f_0 = (uintptr_t)arg1;
        *out_eax = eax;
        t32 = XiActor_SetModel((struct o_10085010_0 *)((uintptr_t *)esi), (uintptr_t)arg1);
        l_2c.f_0 = (uintptr_t)arg1;
        *out_edx = *((uintptr_t *)esi);
        t33 = *((uintptr_t *)esi);
        XI_CALL_AT(-40, (uintptr_t)((struct o_10085e40_v285 *)t33)->f_290, 0x12u, (uintptr_t)0u, (uintptr_t)((uintptr_t *)esi), (uintptr_t)0u, 1u, (uintptr_t)arg1);
        t34 = (*out_edx);
        l_2c.f_0 = 0u;
        l_30.f_0 = (uintptr_t)((uintptr_t *)esi);
        l_34.f_0 = 0x74696e69u;
        *out_eax = *((uintptr_t *)esi);
        *out_edx = t34;
        t35 = *((uintptr_t *)esi);
        t36 = XI_CALL_AT(-40, (uintptr_t)((struct o_10085e40_v285 *)t35)->f_298, 0x12u, (uintptr_t)0u, (uintptr_t)((uintptr_t *)esi), (uintptr_t)0u, 3u, (uintptr_t)0x74696e69u, (uintptr_t)((uintptr_t *)esi), (uintptr_t)0u);
        t37 = (*out_edx);
        eax = t36;
        edx = t37;
    }
E_10085f4c:;
    l_2c.f_0 = 0xffffffffu;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t38 = (XI_AT(-48) XiSkeletonActor_XiSkeletonActor_Create(0u, (struct o_100d4330_1 *)esi, 0xffffffffu, reg_ebp, reg_ebx, (*out_edi), (*out_esi), in_fswx, reg_ebx, (*out_edi), (struct o_100d4330_1 *)(*out_esi), &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t39 = (*out_edx);
    eax = t38;
    edx = t39;
    goto L_10085f55;
L_10086058:;
E_10086058:;
    l_10.f_0 = g_103582bc;
    ((struct o_100013c0_t3 *)&l_10.p_4)->f_0 = g_103582c0;
    ((struct o_100013c0_t3 *)&l_10.p_8)->f_0 = g_103582c4;
    l_4.f_0 = g_103582c8;
    l_20.f_0 = g_103582cc;
    l_2c.f_0 = 0u;
    l_30.f_0 = 4u;
    l_34.f_0 = 0xa0cu;
    l_1c.f_0 = g_103582d0;
    l_18.f_0 = g_103582d4.f_0_4;
    l_14.f_0 = g_103582d8;
    *out_eax = g_103582d0;
    *out_edx = g_103582d8;
    t57 = g_103582d0;
    t58 = g_103582d8;
    t59 = ((struct o_10085e40_v439 *)(XI_AT(-56) Mem_AllocFromArea(((void *)(*out_ecx)), 0xa0cu, 4u, reg_ebx, (*out_edi), (*out_esi), &pnx_callee_eax, out_ecx, out_edx)));
    t60 = (*out_edx);
    t61 = (uint32_t)YmTask_fn_100748f0((struct o_10010d20_v747 *)t59, t60, out_edx);
    t62 = (*out_edx);
    g_1047d13c = (uint8_t)1u;
    if (t59 == 0)
    {
        eax = t61;
        edx = t62;
    E_100860d8:;
        esi = 0u;
    }
    else
    {
        eax = t61;
        edx = t62;
        esi = (uintptr_t)t59;
    E_100860cb:;
        l_2c.f_0 = 0u;
        *out_eax = eax;
        *out_edx = edx;
        {
            pnx_callee_eax = (*out_eax);
            t63 = ((XI_AT(-48) CXiSkeletonActor_Constructor_1Arg((struct o_100c52a0_0 *)((struct o_10085e40_v451 *)esi), 0u, reg_ebp, reg_ebx, (*out_edi), (struct o_100c52a0_5 *)(*out_esi), in_fswx, &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), ((struct o_10085e40_v451 *)pnx_callee_eax));
        }
        t64 = (*out_edx);
        eax = (uintptr_t)t63;
        edx = t64;
        esi = (uintptr_t)t63;
    }
E_100860da:;
    l_2c.f_0 = (uintptr_t)arg1;
    *out_edx = edx;
    XiActor_SetModel((struct o_10085010_0 *)((uintptr_t *)esi), (uintptr_t)arg1);
    t65 = (*out_edx);
    l_2c.f_0 = (uintptr_t)arg1;
    *out_eax = *((uintptr_t *)esi);
    *out_edx = t65;
    t66 = *((uintptr_t *)esi);
    t67 = XI_CALL_AT(-40, (uintptr_t)((struct o_10085e40_v285 *)t66)->f_290, 0x12u, (uintptr_t)0u, (uintptr_t)((uintptr_t *)esi), (uintptr_t)0u, 1u, (uintptr_t)arg1);
    t68 = (*out_edx);
    if (g_10358188 == 0u)
    {
        eax = ((uint32_t)t67 & 0xffffff00u) | g_10358188;
    }
    else
    {
        eax = ((uint32_t)t67 & 0xffffff00u) | g_10358188;
        edx = t68;
    E_100860fa:;
        l_2c.f_0 = esi;
        *out_eax = eax;
        t69 = XiActorHandle_SetActor((struct o_100814f0_0 *)(&g_1047d600), (struct o_100814f0_1 *)esi, (*out_edx), out_edx);
        eax = t69;
    }
E_10086105:;
    l_2c.f_0 = (uintptr_t)(&l_20);
    l_30.f_0 = (uintptr_t)(&((struct o_10085e40_v299 *)esi)->p_34);
    *out_ecx = (uintptr_t)(&l_20);
    *out_edx = (uintptr_t)(&((struct o_10085e40_v299 *)esi)->p_34);
    fn_10026e90((struct o_10026e90_0 *)(&((struct o_10085e40_v299 *)esi)->p_34), (struct o_10026e90_1 *)(&l_20), out_edx);
    t70 = (*out_ecx);
    t71 = (*out_edx);
    l_34.f_0 = (uintptr_t)(&l_10);
    l_38.f_0 = (uintptr_t)(&((struct o_10085e40_v299 *)esi)->f_44);
    *out_eax = (uintptr_t)(&l_10);
    *out_edx = t71;
    t72 = fn_10026e90((struct o_10026e90_0 *)(&((struct o_10085e40_v299 *)esi)->f_44), (struct o_10026e90_1 *)(&l_10), out_edx);
    t73 = (*out_edx);
    d74 = (double)((struct o_10085e40_v299 *)esi)->f_44;
    if ((xi_fsw(d74, (double)g_10329d30, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u) != 0u)
    {
        eax = xi_fsw(d74, (double)g_10329d30, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u;
        edx = t73;
        edi = (uintptr_t)(&((struct o_10085e40_v299 *)esi)->f_44);
    }
    else
    {
        eax = xi_fsw(d74, (double)g_10329d30, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u;
        edx = t73;
        edi = (uintptr_t)(&((struct o_10085e40_v299 *)esi)->f_44);
    E_10086135:;
        d75 = xi_fr(pnx_fcw, ((double)((struct o_10005a40_v6653 *)edi)->f_0) - ((double)g_10329d2c));
        ((struct o_10005a40_v6653 *)edi)->f_0 = (float)((float)d75);
    }
E_1008613f:;
    if (!(((double)((struct o_10005a40_v6653 *)edi)->f_0) < ((double)g_10329d28)))
    {
        eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw((double)((struct o_10005a40_v6653 *)edi)->f_0, (double)g_10329d28, (*pnx_top), 0u, (uint32_t)in_fswx));
    }
    else
    {
        eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw((double)((struct o_10005a40_v6653 *)edi)->f_0, (double)g_10329d28, (*pnx_top), 0u, (uint32_t)in_fswx));
    E_1008614e:;
        d76 = xi_fr(pnx_fcw, ((double)((struct o_10005a40_v6653 *)edi)->f_0) + ((double)g_10329d2c));
        ((struct o_10005a40_v6653 *)edi)->f_0 = (float)((float)d76);
    }
E_10086158:;
    d77 = (double)((struct o_10085e40_v329 *)esi)->f_48;
    if ((xi_fsw(d77, (double)g_10329d30, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u) != 0u)
    {
        eax = xi_fsw(d77, (double)g_10329d30, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u;
    }
    else
    {
        eax = xi_fsw(d77, (double)g_10329d30, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u;
    E_1008616a:;
        d78 = xi_fr(pnx_fcw, ((double)((struct o_10085e40_v329 *)esi)->f_48) - ((double)g_10329d2c));
        ((struct o_10085e40_v329 *)esi)->f_48 = (float)((float)d78);
    }
E_10086176:;
    d79 = (double)((struct o_10085e40_v329 *)esi)->f_48;
    if (!(d79 < ((double)g_10329d28)))
    {
        eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(d79, (double)g_10329d28, (*pnx_top), 0u, (uint32_t)in_fswx));
    }
    else
    {
        eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(d79, (double)g_10329d28, (*pnx_top), 0u, (uint32_t)in_fswx));
    E_10086186:;
        d80 = xi_fr(pnx_fcw, ((double)((struct o_10085e40_v329 *)esi)->f_48) + ((double)g_10329d2c));
        ((struct o_10085e40_v329 *)esi)->f_48 = (float)((float)d80);
    }
E_10086192:;
    d81 = (double)((struct o_10085e40_v342 *)esi)->f_4c;
    if ((xi_fsw(d81, (double)g_10329d30, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u) != 0u)
    {
        eax = xi_fsw(d81, (double)g_10329d30, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u;
    }
    else
    {
        eax = xi_fsw(d81, (double)g_10329d30, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u;
    E_100861a4:;
        d82 = xi_fr(pnx_fcw, ((double)((struct o_10085e40_v342 *)esi)->f_4c) - ((double)g_10329d2c));
        ((struct o_10085e40_v342 *)esi)->f_4c = (float)((float)d82);
    }
E_100861b0:;
    d83 = (double)((struct o_10085e40_v342 *)esi)->f_4c;
    if (!(d83 < ((double)g_10329d28)))
    {
        eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(d83, (double)g_10329d28, (*pnx_top), 0u, (uint32_t)in_fswx));
    }
    else
    {
        eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(d83, (double)g_10329d28, (*pnx_top), 0u, (uint32_t)in_fswx));
    E_100861c0:;
        d84 = xi_fr(pnx_fcw, ((double)((struct o_10085e40_v342 *)esi)->f_4c) + ((double)g_10329d2c));
        ((struct o_10085e40_v342 *)esi)->f_4c = (float)((float)d84);
    }
E_100861cc:;
    l_2c.f_0 = (uintptr_t)(&l_20);
    CXiControlActor_SetVec4((struct o_100a57c0_0 *)((struct o_10085e40_v544 *)esi), (uintptr_t)(&l_20), out_edx);
    t85 = (*out_ecx);
    l_2c.f_0 = (uintptr_t)(&l_20);
    l_30.f_0 = (uintptr_t)(&((struct o_10085e40_v544 *)esi)->p_5c4);
    *out_eax = (uintptr_t)(&((struct o_10085e40_v544 *)esi)->p_5c4);
    t86 = fn_10026e90((struct o_10026e90_0 *)(&((struct o_10085e40_v544 *)esi)->p_5c4), (struct o_10026e90_1 *)(&l_20), out_edx);
    l_34.f_0 = (uintptr_t)(&l_20);
    l_38.f_0 = (uintptr_t)(&((struct o_10085e40_v544 *)esi)->p_5fc);
    fn_10026e90((struct o_10026e90_0 *)(&((struct o_10085e40_v544 *)esi)->p_5fc), (struct o_10026e90_1 *)(&l_20), out_edx);
    ((struct o_10085e40_v544 *)esi)->f_608 = 0x3f800000u;
    *out_esi = l_24.f_0;
    *out_edi = l_28.f_0;
    return (uintptr_t)((struct o_10085e40_v544 *)esi);
}

#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_20
#undef l_24
#undef l_28
#undef l_2c
#undef l_30
#undef l_34
#undef l_38
#undef l_4

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiActor_DebugCreate(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17) ((uint32_t)(uintptr_t)(XI_SP(a9) XiActor_DebugCreate(((a0) == 0x10085e52u ? 1u : (a0) == 0x10085eb3u ? 2u : (a0) == 0x10085ec0u ? 3u : (a0) == 0x10085ec2u ? 4u : (a0) == 0x10085eceu ? 5u : (a0) == 0x10085edau ? 6u : (a0) == 0x10085ef3u ? 7u : (a0) == 0x10085f27u ? 8u : (a0) == 0x10085f4cu ? 9u : (a0) == 0x10085f55u ? 10u : (a0) == 0x10085f5eu ? 11u : (a0) == 0x10085f69u ? 12u : (a0) == 0x10085f99u ? 13u : (a0) == 0x10085fa3u ? 14u : (a0) == 0x10085fb2u ? 15u : (a0) == 0x10085fbcu ? 16u : (a0) == 0x10085fceu ? 17u : (a0) == 0x10085fdau ? 18u : (a0) == 0x10085feau ? 19u : (a0) == 0x10085ff6u ? 20u : (a0) == 0x10086008u ? 21u : (a0) == 0x10086014u ? 22u : (a0) == 0x10086024u ? 23u : (a0) == 0x10086030u ? 24u : (a0) == 0x10086058u ? 25u : (a0) == 0x100860cbu ? 26u : (a0) == 0x100860d8u ? 27u : (a0) == 0x100860dau ? 28u : (a0) == 0x100860fau ? 29u : (a0) == 0x10086105u ? 30u : (a0) == 0x10086135u ? 31u : (a0) == 0x1008613fu ? 32u : (a0) == 0x1008614eu ? 33u : (a0) == 0x10086158u ? 34u : (a0) == 0x1008616au ? 35u : (a0) == 0x10086176u ? 36u : (a0) == 0x10086186u ? 37u : (a0) == 0x10086192u ? 38u : (a0) == 0x100861a4u ? 39u : (a0) == 0x100861b0u ? 40u : (a0) == 0x100861c0u ? 41u : (a0) == 0x100861ccu ? 42u : 0u), (struct o_10004ed0_0 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (struct o_10001520_v178 *)(uintptr_t)(a7), (struct o_10085e40_8 *)(uintptr_t)(a8), (a10), (a11), (a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17))))
