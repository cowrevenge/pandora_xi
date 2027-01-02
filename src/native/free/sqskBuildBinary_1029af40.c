/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1029af40 */
#define XI_TYPED
#include "sqskBuildBinary_1029af40.h"
#include "SqNibbleSwap_SwapNibblesXor_102924b0.h"
#include "SqQuat_Set_1027a740.h"
#include "SqScriptRead_ReadBlock_1028a110.h"
#include "SqScriptRead_ReturnZero_1028a100.h"
#include "SqVec_SetXyz_10274690.h"
#include "SqhiNode_AppendChild_10291f30.h"
#include "SqskSkeleton_SetNodeCount_1027c4e0.h"
#include "sqIOSwapBytes_10292150.h"
#include "sqskBone_set_max_angle_102917b0.h"
#include "sqskBone_set_min_angle_102917a0.h"
#include "sqskBone_set_rotation_10291600.h"
#include "sqskBone_set_scale_10291610.h"
#include "sqskBone_set_translation_102915d0.h"
#include "sqskBuildBinary_shared_step_102916f0.h"
#include "sqskSkeletonNew_1027b5a0.h"

/* not converted yet: sq_debug_printf */
#ifdef XI_JUDGE32
#include "sq_debug_printf_102858b0.h"
#ifdef XI_STACK
#define sq_debug_printf(sp, a0, a2, a3, a4, ...) ((uintptr_t)(uint32_t)(sq_debug_printf)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)xi_up(xi_my + (sp), (uint32_t[]){__VA_ARGS__}, sizeof((uint32_t[]){__VA_ARGS__}) / 4), (uint32_t *)(uintptr_t)(a2), (uint32_t *)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4)))
#else
#define sq_debug_printf(sp, a0, a2, a3, a4, ...) ((uintptr_t)(uint32_t)(sq_debug_printf)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)((uint32_t[0x2000]){[0x1f01] = __VA_ARGS__} + 0x1f00), (uint32_t *)(uintptr_t)(a2), (uint32_t *)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4)))
#endif
#else
extern uintptr_t sq_debug_printf(uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, ...);
#define sq_debug_printf(sp, ...) (sq_debug_printf)(__VA_ARGS__)
#endif
uintptr_t sqskBuildBinary(uint32_t pnx_entry, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t machine_ebp, uintptr_t machine_ebx, uintptr_t machine_edi, uintptr_t machine_esi, uintptr_t arg_0x4, uintptr_t arg_0x8, uintptr_t arg_0xc, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_80 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-128)))
#define l_7c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-124)))
#define l_78 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-120)))
#define l_74 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-116)))
#define l_70 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-112)))
#define l_6c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-108)))
#define l_68 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-104)))
#define l_64 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-100)))
#define l_60 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-96)))
#define l_5c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-92)))
#define l_58 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-88)))
#define l_54 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-84)))
#define l_50 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-80)))
#define l_4c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-76)))
#define l_48 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-72)))
#define l_44 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-68)))
#define l_40 (*(float *)(uintptr_t)(xi_my + (-64)))
#define l_3c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-60)))
#define l_38 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-56)))
#define l_34 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-52)))
#define l_30 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-48)))
#define l_2c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-24)))
#define l_10 (*(struct o_100be760_v3108 *)(uintptr_t)(xi_my + (-16)))
#define arg_at_8 (*(struct o_10001520_v178 *)(uintptr_t)(xi_my + (8)))
#else
    struct o_10005a40_v6732 l_80;
    struct o_10005a40_v6732 l_7c;
    struct o_10005a40_v6732 l_78;
    struct o_10005a40_v6732 l_74;
    struct o_10005a40_v6732 l_70;
    struct o_10005a40_v6732 l_6c;
    struct o_10005a40_v6732 l_68;
    struct o_100013c0_t3 l_64;
    struct o_100013c0_t3 l_60;
    struct o_100013c0_t3 l_5c;
    struct o_100013c0_t3 l_58;
    struct o_10005a40_v6732 l_54;
    struct o_10005a40_v6732 l_50;
    struct o_10005a40_v6732 l_4c;
    struct o_10005a40_v6146 l_48;
    struct o_10005a40_v6732 l_44;
    float l_40;
    struct o_10005a40_v6732 l_3c;
    struct o_10005a40_v6732 l_38;
    struct o_10005a40_v6732 l_34;
    struct o_10005a40_v6732 l_30;
    struct o_100013c0_t3 l_2c;
    struct o_100013c0_t3 l_28;
    struct o_100013c0_t3 l_24;
    struct o_100013c0_t3 l_20;
    struct o_100013c0_t3 l_1c;
    struct o_100013c0_t3 l_18;
    struct o_100be760_v3108 l_10;
    struct o_10001520_v178 arg_at_8;
    arg_at_8.f_0_4 = (uint32_t)arg_0x8;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    double d43;
    double d47;
    uintptr_t eax;
    uintptr_t ebp;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uint32_t loc_2c;
    void *t1;
    uintptr_t t10;
    uintptr_t t11;
    uint32_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uint32_t t15;
    uintptr_t t16;
    uintptr_t t17;
    uintptr_t t18;
    uintptr_t t19;
    uintptr_t t2;
    uintptr_t t20;
    uint32_t t21;
    uint32_t t22;
    uintptr_t t23;
    uintptr_t t24;
    uintptr_t t25;
    uint32_t t26;
    uint32_t t27;
    uint32_t t28;
    uintptr_t t29;
    uint32_t t3;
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
    uintptr_t t4;
    uintptr_t t40;
    uintptr_t t41;
    uintptr_t t42;
    uintptr_t t44;
    uintptr_t t45;
    uintptr_t t46;
    struct o_1027b7c0_v338 *t48;
    uint32_t t49;
    uintptr_t t5;
    uint32_t t50;
    uint32_t t51;
    uintptr_t t52;
    uintptr_t t53;
    uintptr_t t6;
    uint32_t t7;
    uintptr_t t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (uint32_t)(*out_eax);
            in_edx = (*out_edx);
            in_ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            in_edi = machine_edi;
            in_esi = l_34.f_0;
            in_ebp = l_30.f_0;
            *out_ebp = l_30.f_0;
            *out_esi = l_34.f_0;
            goto E_1029af4e;
        case 2:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            in_edi = machine_edi;
            goto E_1029af5b;
        case 3:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            in_ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            in_edi = machine_edi;
            in_esi = l_34.f_0;
            in_ebp = l_30.f_0;
            *out_ebp = l_30.f_0;
            *out_esi = l_34.f_0;
            goto E_1029af66;
        case 4:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            in_edi = machine_edi;
            goto E_1029af81;
        case 5:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            in_edi = machine_edi;
            goto E_1029af8e;
        case 6:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            in_edi = machine_edi;
            goto E_1029af99;
        case 7:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            in_edi = machine_edi;
            goto E_1029afa4;
        case 8:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1029afab;
        case 9:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1029afbc;
        case 10:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1029afca;
        case 11:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1029afd8;
        case 12:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1029afdb;
        case 13:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1029afe0;
        case 14:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1029afe4;
        case 15:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1029afed;
        case 16:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1029aff0;
        case 17:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1029b002;
        case 18:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_2c = l_2c.f_0;
            goto E_1029b006;
        case 19:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1029b029;
        case 20:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1029b034;
        case 21:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1029b050;
        case 22:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1029b05b;
        case 23:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1029b074;
        case 24:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1029b082;
        case 25:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1029b08c;
        case 26:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1029b09e;
        case 27:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1029b0b0;
        case 28:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1029b0ba;
        case 29:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1029b0d4;
        case 30:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1029b0d7;
        case 31:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_2c = l_2c.f_0;
            goto E_1029b107;
        default:
            break;
    }
    l_30.f_0 = in_ebp;
    l_34.f_0 = in_esi;
    if (arg_0x8 == 4u)
    {
        goto L_1029af66;
    }
    eax = arg_0x8;
E_1029af4e:;
    l_38.f_0 = 4u;
    l_3c.f_0 = eax;
    *(uint32_t *)&l_40 = (uint32_t)(uintptr_t)(&g_103bc634);
    {
        l_3c.f_0 = eax;
        sq_debug_printf(-68, (uintptr_t)(&g_103bc634), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103bc634));
    }
E_1029af5b:;
    *out_ebx = in_ebx;
    *out_esi = l_34.f_0;
    *out_edi = in_edi;
    *out_ebp = l_30.f_0;
    return 0u;
L_1029af66:;
E_1029af66:;
    t1 = ((void *)arg_0xc);
    l_38.f_0 = (uintptr_t)t1;
    t2 = (uint32_t)arg_0x4 + 0x50u;
    l_3c.f_0 = t2;
    *(uint32_t *)&l_40 = 1u;
    l_44.f_0 = 4u;
    l_48.f_0 = (uintptr_t)(&arg_at_8);
    *out_eax = t2;
    *out_ecx = (uintptr_t)(&arg_at_8);
    *out_edx = in_edx;
    {
        l_34.f_0 = in_esi;
        l_30.f_0 = in_ebp;
        l_2c.f_0 = l_2c.f_0;
        l_28.f_0 = l_28.f_0;
        l_24.f_0 = l_24.f_0;
        l_20.f_0 = l_20.f_0;
        l_1c.f_0 = l_1c.f_0;
        l_18.f_0 = l_18.f_0;
        pnx_callee_eax = (*out_eax);
        t3 = ((XI_AT(-76) SqScriptRead_ReadBlock((uintptr_t)(&arg_at_8), 4u, 1u, t2, t1, &pnx_callee_eax, out_ecx, out_edx)), (uint32_t)pnx_callee_eax);
    }
    t4 = (*out_ecx);
    t5 = (*out_edx);
    eax = t3;
    ecx = t4;
    edx = t5;
    ebp = (uintptr_t)t1;
E_1029af81:;
    if (((int32_t)arg_0x8) >= 0)
    {
        esi = (uint32_t)eax;
        eax = arg_0x8;
        goto L_1029afa4;
    }
    eax = arg_0x8;
E_1029af8e:;
    l_38.f_0 = eax;
    l_3c.f_0 = (uintptr_t)(&g_103bc5fc);
    {
        l_38.f_0 = eax;
        sq_debug_printf(-64, (uintptr_t)(&g_103bc5fc), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103bc5fc));
    }
E_1029af99:;
    *out_ebx = in_ebx;
    *out_esi = l_34.f_0;
    *out_edi = in_edi;
    *out_ebp = l_30.f_0;
    return 0u;
L_1029afa4:;
E_1029afa4:;
    l_38.f_0 = in_ebx;
    l_3c.f_0 = in_edi;
    *out_eax = eax;
    *out_ecx = ecx;
    {
        pnx_callee_eax = (*out_eax);
        t6 = ((XI_AT(-64) sqskSkeletonNew((*out_ebp), (*out_ebx), (*out_edi), (*out_esi), &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    t7 = (uint32_t)(*out_ecx);
    eax = t6;
    ecx = t7;
E_1029afab:;
    t8 = arg_0x8;
    *(uint32_t *)&l_40 = (uint32_t)t8;
    l_44.f_0 = eax;
    arg_0x4 = eax;
    *out_eax = eax;
    *out_ecx = (uintptr_t)((void *)ecx);
    *out_edx = t8;
    {
        l_3c.f_0 = l_3c.f_0;
        l_38.f_0 = l_38.f_0;
        l_34.f_0 = l_34.f_0;
        l_30.f_0 = l_30.f_0;
        l_2c.f_0 = l_2c.f_0;
        pnx_callee_eax = (*out_eax);
        t9 = ((XI_AT(-72) SqskSkeleton_SetNodeCount(0u, ((void *)(*out_ecx)), (struct o_1027c4e0_2 *)eax, t8, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), (*out_ebp), (*out_ebx), (*out_edi), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    }
    t10 = (*out_ecx);
    t11 = (*out_edx);
    ecx = t10;
    edx = t11;
    edi = eax;
    eax = t9;
E_1029afbc:;
    if (ebp == 0)
    {
        ebx = (uint32_t)arg_0x8 << 4u;
    }
    else
    {
        ebx = (uint32_t)arg_0x8 << 4u;
    E_1029afca:;
        *(uint32_t *)&l_40 = (uint32_t)((uint32_t)ebx * 4u);
        l_44.f_0 = esi;
        *out_ecx = ecx;
        t12 = SqNibbleSwap_SwapNibblesXor(esi, (uint32_t)ebx * 4u, (uint32_t)ebx * 4u, edx);
        t13 = (*out_ecx);
        t14 = (*out_edx);
        eax = t12;
        ecx = t13;
        edx = t14;
    E_1029afd8:;
    }
E_1029afdb:;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t15 = (SqScriptRead_ReturnZero(&pnx_callee_eax), (uint32_t)pnx_callee_eax);
    }
    t16 = (*out_ecx);
    t17 = (*out_edx);
    eax = t15;
    ecx = t16;
    edx = t17;
E_1029afe0:;
    if (((uint32_t)eax) != 0u)
    {
    E_1029afe4:;
        *(uint32_t *)&l_40 = (uint32_t)ebx;
        l_44.f_0 = 4u;
        l_48.f_0 = esi;
        {
            l_3c.f_0 = l_3c.f_0;
            l_38.f_0 = l_38.f_0;
            l_34.f_0 = l_34.f_0;
            l_30.f_0 = l_30.f_0;
            l_2c.f_0 = l_2c.f_0;
            (XI_AT(-76) sqIOSwapBytes(((void *)(*out_ecx)), 4u, (*out_eax), (*out_edx), esi, ebx, &pnx_callee_eax, out_ecx, out_edx));
        }
    E_1029afed:;
    }
E_1029aff0:;
    l_2c.f_0 = 0u;
    if (((int32_t)arg_0x8) > 0)
    {
    E_1029b002:;
        arg_0xc = 0u;
        ebp = 0u;
        loc_2c = 0u;
    L_1029b006:;
    E_1029b006:;
        t18 = ((struct o_1010d350_v1 *)esi)->f_8;
        *(uint32_t *)&l_40 = (uint32_t)t18;
        t19 = ((struct o_1010d350_v1 *)esi)->f_4;
        l_44.f_0 = t19;
        l_48.f_0 = ((struct o_1010d350_v1 *)esi)->f_0;
        l_4c.f_0 = (uintptr_t)(&l_28);
        *out_eax = ((struct o_1010d350_v1 *)esi)->f_0;
        *out_ecx = (uintptr_t)(&l_28);
        t20 = ((struct o_1010d350_v1 *)esi)->f_0;
        t21 = ((struct o_10075000_v3 *)edi)->f_20;
        t22 = ((struct o_10075000_v3 *)edi)->f_24;
        t23 = arg_0xc;
        {
            pnx_callee_eax = (*out_eax);
            t24 = (SqVec_SetXyz((struct o_10274690_0 *)(&l_28), t20, t19, t18, &pnx_callee_eax, out_edx), pnx_callee_eax);
        }
        t25 = (*out_ecx);
        eax = t24;
        ecx = t25;
        ebx = (uint32_t)ebp + t21;
        edi = t22 + (uint32_t)t23;
    E_1029b029:;
        l_50.f_0 = (uintptr_t)(&l_28);
        l_54.f_0 = edi;
        sqskBone_set_translation(edi, 0u);
    E_1029b034:;
        t26 = ((struct o_1029af40_v370 *)esi)->f_18;
        l_58.f_0 = t26;
        t27 = ((struct o_1029af40_v370 *)esi)->f_14;
        l_5c.f_0 = t27;
        t28 = ((struct o_1029af40_v370 *)esi)->f_10;
        l_60.f_0 = t28;
        t29 = ((struct o_1029af40_v370 *)esi)->f_c;
        l_64.f_0 = (uint32_t)t29;
        l_68.f_0 = (uintptr_t)(&l_10);
        *out_eax = t29;
        *out_ecx = (uintptr_t)(&l_10);
        t30 = SqQuat_Set((struct o_1027a740_0 *)(&l_10), t29, t28, t27, t26);
        t31 = (*out_ecx);
        eax = t30;
        ecx = t31;
        esi = (uintptr_t)(&((struct o_1029af40_v370 *)esi)->f_c);
    E_1029b050:;
        l_6c.f_0 = (uintptr_t)(&l_10);
        l_70.f_0 = edi;
        sqskBone_set_rotation(edi, 0u, out_ecx);
    E_1029b05b:;
        t32 = ((struct o_1029af40_v390 *)esi)->f_18;
        l_74.f_0 = t32;
        t33 = ((struct o_1029af40_v390 *)esi)->f_14;
        l_78.f_0 = t33;
        t34 = ((struct o_1029af40_v390 *)esi)->f_10;
        l_7c.f_0 = t34;
        l_80.f_0 = (uintptr_t)(&l_1c);
        *out_eax = (uintptr_t)(&l_1c);
        *out_edx = t34;
        {
            pnx_callee_eax = (*out_eax);
            t35 = (SqVec_SetXyz((struct o_10274690_0 *)(&l_1c), t34, t33, t32, &pnx_callee_eax, out_edx), pnx_callee_eax);
        }
        t36 = (*out_edx);
        eax = t35;
        edx = t36;
        esi = (uintptr_t)(&((struct o_1029af40_v390 *)esi)->f_10);
    E_1029b074:;
        *(uint32_t *)&l_40 = (uint32_t)(uintptr_t)(&l_1c);
        l_44.f_0 = edi;
        *out_eax = eax;
        *out_ecx = (uintptr_t)(&l_1c);
        *out_edx = edx;
        t37 = sqskBone_set_scale(edi, 0u);
        t38 = (*out_ecx);
        t39 = (*out_edx);
        eax = t37;
        ecx = t38;
        edx = t39;
    E_1029b082:;
        l_48.f_0 = (uintptr_t)(&((struct o_1029af40_v415 *)esi)->a_c[0]);
        l_4c.f_0 = (uintptr_t)((struct o_1027ba20_v2043 *)edi);
        *out_eax = eax;
        *out_ecx = ecx;
        *out_edx = edx;
        t40 = sqskBuildBinary_shared_step((struct o_102916f0_0 *)((struct o_1027ba20_v2043 *)edi), (struct o_102916f0_1 *)(&((struct o_1029af40_v415 *)esi)->a_c[0]));
        t41 = (*out_ecx);
        t42 = (*out_edx);
        eax = t40;
        ecx = t41;
        edx = t42;
        esi = (uintptr_t)(&((struct o_1029af40_v415 *)esi)->a_c[0]);
    E_1029b08c:;
        d43 = (double)((float)((double)((int32_t)((struct o_1029af40_v428 *)esi)->f_c)));
        l_40 = (float)((float)d43);
        l_44.f_0 = (uintptr_t)((struct o_10203a50_v96 *)edi);
        *out_eax = eax;
        *out_ecx = ecx;
        *out_edx = edx;
        t44 = sqskBone_set_min_angle((struct o_10082090_0 *)((struct o_10203a50_v96 *)edi), cow_f2bits(d43));
        t45 = (*out_ecx);
        t46 = (*out_edx);
        eax = t44;
        ecx = t45;
        edx = t46;
        esi = (uintptr_t)(&((struct o_1029af40_v428 *)esi)->f_c);
    E_1029b09e:;
        d47 = (double)((float)((double)((int32_t)((struct o_1029af40_v440 *)esi)->f_4)));
        l_40 = (float)((float)d47);
        l_44.f_0 = (uintptr_t)((struct o_1027ba20_20 *)edi);
        sqskBone_set_max_angle((struct o_10082080_0 *)((struct o_1027ba20_20 *)edi), cow_f2bits(d47));
        esi = (uintptr_t)(&((struct o_1029af40_v440 *)esi)->f_4);
    E_1029b0b0:;
        if (((int32_t)ebp) <= 0)
        {
            esi = (uint32_t)esi + 4u;
        }
        else
        {
            esi = (uint32_t)esi + 4u;
        E_1029b0ba:;
            *(uint32_t *)&l_40 = (uint32_t)(uintptr_t)((struct o_1027b7c0_12 *)ebx);
            t48 = (struct o_1027b7c0_v338 *)XI_NARROW(((*((uint32_t *)esi)) * 0xf8u) + ((struct o_10005a40_v6463 *)arg_0x4)->f_20);
            l_44.f_0 = (uintptr_t)t48;
            SqhiNode_AppendChild(t48, (struct o_10291f30_1 *)((struct o_1027b7c0_12 *)ebx));
        E_1029b0d4:;
        }
    E_1029b0d7:;
        t49 = l_2c.f_0 + 1u;
        t50 = l_2c.f_0;
        l_2c.f_0 = t49;
        t51 = (uint32_t)arg_0xc + 0x9cu;
        t52 = (uintptr_t)((struct o_10005a40_v6463 *)arg_0x4);
        t53 = arg_0x8;
        arg_0xc = t51;
        if (((int32_t)(t50 + 1u)) < ((int32_t)t53))
        {
            ebp = (uint32_t)ebp + 0xf8u;
            esi = (uint32_t)esi + 4u;
            edi = t52;
            loc_2c = t49;
            goto L_1029b006;
        }
        edi = t52;
    }
E_1029b107:;
    *out_ebx = l_38.f_0;
    *out_esi = l_34.f_0;
    *out_edi = l_3c.f_0;
    *out_ebp = l_30.f_0;
    return edi;
}

#undef sq_debug_printf
#undef arg_at_8
#undef l_10
#undef l_18
#undef l_1c
#undef l_20
#undef l_24
#undef l_28
#undef l_2c
#undef l_30
#undef l_34
#undef l_38
#undef l_3c
#undef l_40
#undef l_44
#undef l_48
#undef l_4c
#undef l_50
#undef l_54
#undef l_58
#undef l_5c
#undef l_60
#undef l_64
#undef l_68
#undef l_6c
#undef l_70
#undef l_74
#undef l_78
#undef l_7c
#undef l_80

/* the judge's shim includes this file and calls it with 32-bit words */
#define sqskBuildBinary(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20) ((uint32_t)(uintptr_t)(XI_SP(a10) sqskBuildBinary(((a0) == 0x1029af4eu ? 1u : (a0) == 0x1029af5bu ? 2u : (a0) == 0x1029af66u ? 3u : (a0) == 0x1029af81u ? 4u : (a0) == 0x1029af8eu ? 5u : (a0) == 0x1029af99u ? 6u : (a0) == 0x1029afa4u ? 7u : (a0) == 0x1029afabu ? 8u : (a0) == 0x1029afbcu ? 9u : (a0) == 0x1029afcau ? 10u : (a0) == 0x1029afd8u ? 11u : (a0) == 0x1029afdbu ? 12u : (a0) == 0x1029afe0u ? 13u : (a0) == 0x1029afe4u ? 14u : (a0) == 0x1029afedu ? 15u : (a0) == 0x1029aff0u ? 16u : (a0) == 0x1029b002u ? 17u : (a0) == 0x1029b006u ? 18u : (a0) == 0x1029b029u ? 19u : (a0) == 0x1029b034u ? 20u : (a0) == 0x1029b050u ? 21u : (a0) == 0x1029b05bu ? 22u : (a0) == 0x1029b074u ? 23u : (a0) == 0x1029b082u ? 24u : (a0) == 0x1029b08cu ? 25u : (a0) == 0x1029b09eu ? 26u : (a0) == 0x1029b0b0u ? 27u : (a0) == 0x1029b0bau ? 28u : (a0) == 0x1029b0d4u ? 29u : (a0) == 0x1029b0d7u ? 30u : (a0) == 0x1029b107u ? 31u : 0u), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (uintptr_t)(uintptr_t)(a11), (uintptr_t)(uintptr_t)(a12), (uintptr_t)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20))))
