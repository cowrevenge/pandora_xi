/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102851e0 */
#define XI_TYPED
#include "sqmoBuildFrameChannel_102851e0.h"
#include "SqMem_AllocZeroed_10275d60.h"
#include "SqScriptRead_ReadBlock_1028a110.h"
#include "SqmoFrameChannel_Apply_10294500.h"
#include "SqmoFrameChannel_Create_10293fa0.h"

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
struct o_1024d870_v269 *sqmoBuildFrameChannel(uint32_t pnx_entry, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t machine_ebp, uintptr_t machine_ebx, uintptr_t machine_edi, uintptr_t machine_esi, uintptr_t arg_0x4, uintptr_t arg_0x8, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_5c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-92)))
#define l_58 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-88)))
#define l_54 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-84)))
#define l_50 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-80)))
#define l_4c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-76)))
#define l_48 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-72)))
#define l_44 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-68)))
#define l_40 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-64)))
#define l_3c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-60)))
#define l_38 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-56)))
#define l_34 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-52)))
#define l_30 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-48)))
#define l_2c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(uint32_t *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-4)))
#define arg_at_8 (*(struct o_10001520_v178 *)(uintptr_t)(xi_my + (8)))
#else
    struct o_10005a40_v6732 l_5c;
    struct o_100013c0_t3 l_58;
    struct o_10005a40_v6732 l_54;
    struct o_10005a40_v6732 l_50;
    struct o_10005a40_v6732 l_4c;
    struct o_10005a40_v6732 l_48;
    struct o_100013c0_t3 l_44;
    struct o_10005a40_v6732 l_40;
    struct o_10005a40_v6732 l_3c;
    struct o_10005a40_v6146 l_38;
    struct o_10005a40_v6732 l_34;
    struct o_100013c0_t3 l_30;
    struct o_10005a40_v6732 l_2c;
    struct o_10005a40_v6732 l_28;
    uint32_t l_24;
    struct o_10005a40_v6732 l_20;
    struct o_10005a40_v6732 l_1c;
    struct o_10005a40_v6146 l_18;
    struct o_10005a40_v6732 l_14;
    struct o_10005a40_v6732 l_10;
    struct o_10005a40_v6732 l_c;
    struct o_10005a40_v6732 l_8;
    struct o_10005a40_v6732 l_4;
    struct o_10001520_v178 arg_at_8;
    arg_at_8.f_0_4 = (uint32_t)arg_0x8;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t eax;
    uintptr_t ebp;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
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
    uintptr_t t27;
    uintptr_t t28;
    uintptr_t t29;
    uint32_t t3;
    uint32_t t30;
    uint32_t t31;
    uintptr_t t32;
    uint32_t t33;
    uintptr_t t34;
    uintptr_t t35;
    uintptr_t t36;
    uintptr_t t4;
    uintptr_t t5;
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
            in_ebp = machine_ebp;
            in_esi = machine_esi;
            edi = machine_edi;
            in_edi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_8.f_0;
            goto E_102851fa;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            in_esi = machine_esi;
            edi = machine_edi;
            in_edi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_8.f_0;
            goto E_10285208;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            in_esi = machine_esi;
            edi = machine_edi;
            goto E_10285215;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            in_esi = machine_esi;
            edi = machine_edi;
            in_edi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_8.f_0;
            goto E_1028521d;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10285224;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10285238;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10285247;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1028525a;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1028526a;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1028527c;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10285295;
        case 12:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_102852a7;
        case 13:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_102852b8;
        case 14:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_102852d3;
        case 15:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_102852e1;
        case 16:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_102852ef;
        case 17:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_102852f9;
        default:
            break;
    }
    l_4.f_0 = in_ebx;
    l_8.f_0 = in_edi;
    t1 = arg_0x8;
    l_c.f_0 = t1;
    t2 = arg_0x4;
    l_10.f_0 = t2;
    l_14.f_0 = 1u;
    l_18.f_0 = 4u;
    l_1c.f_0 = (uintptr_t)(&arg_at_8);
    *out_eax = t2;
    *out_ecx = (uintptr_t)(&arg_at_8);
    *out_edx = in_edx;
    {
        pnx_callee_eax = (*out_eax);
        t3 = ((XI_AT(-32) SqScriptRead_ReadBlock((uintptr_t)(&arg_at_8), 4u, 1u, t2, (void *)t1, &pnx_callee_eax, out_ecx, out_edx)), (uint32_t)pnx_callee_eax);
    }
    t4 = (*out_ecx);
    t5 = (*out_edx);
    eax = t3;
    ecx = t4;
    edx = t5;
    ebx = t1;
E_102851fa:;
    if (arg_0x8 == 4u)
    {
        edi = eax;
        eax = arg_0x8;
        goto L_1028521d;
    }
    eax = arg_0x8;
E_10285208:;
    l_c.f_0 = 4u;
    l_10.f_0 = eax;
    l_14.f_0 = (uintptr_t)(&g_103b7b08);
    *out_ebx = ebx;
    {
        l_10.f_0 = eax;
        sq_debug_printf(-24, (uintptr_t)(&g_103b7b08), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103b7b08));
    }
E_10285215:;
    *out_ebx = l_4.f_0;
    *out_esi = in_esi;
    *out_edi = l_8.f_0;
    *out_ebp = in_ebp;
    return 0;
L_1028521d:;
E_1028521d:;
    l_c.f_0 = in_ebp;
    l_10.f_0 = in_esi;
    *out_eax = eax;
    *out_ecx = ecx;
    {
        pnx_callee_eax = (*out_eax);
        t6 = ((XI_AT(-20) SqmoFrameChannel_Create(0u, 0u, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    t7 = (*out_ecx);
    eax = t6;
    ecx = t7;
E_10285224:;
    l_14.f_0 = (uintptr_t)((void *)ebx);
    l_18.f_0 = (uint32_t)((uint32_t)edi + 0x50u);
    l_1c.f_0 = 1u;
    l_20.f_0 = 4u;
    l_24 = (uint32_t)((uint32_t)eax + 0x20u);
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = (uint32_t)eax + 0x20u;
    {
        pnx_callee_eax = (*out_eax);
        t8 = ((XI_AT(-40) SqScriptRead_ReadBlock((uint32_t)eax + 0x20u, 4u, 1u, (uint32_t)edi + 0x50u, ((void *)ebx), &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    t9 = (*out_ecx);
    t10 = (*out_edx);
    ecx = t9;
    edx = t10;
    esi = eax;
    eax = t8;
E_10285238:;
    l_28.f_0 = (uintptr_t)((void *)ebx);
    l_2c.f_0 = eax;
    l_30.f_0 = 1u;
    l_34.f_0 = 4u;
    l_38.f_0 = (uint32_t)((uint32_t)esi + 0x1cu);
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    {
        l_24 = l_24;
        l_20.f_0 = 4u;
        l_1c.f_0 = 1u;
        l_18.f_0 = l_18.f_0;
        l_14.f_0 = l_14.f_0;
        l_10.f_0 = l_10.f_0;
        l_c.f_0 = l_c.f_0;
        l_8.f_0 = l_8.f_0;
        pnx_callee_eax = (*out_eax);
        t11 = ((XI_AT(-60) SqScriptRead_ReadBlock((uint32_t)esi + 0x1cu, 4u, 1u, eax, ((void *)ebx), &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    t12 = (*out_ecx);
    t13 = (*out_edx);
    eax = t11;
    ecx = t12;
    edx = t13;
    edi = (uint32_t)esi + 0x1cu;
E_10285247:;
    l_3c.f_0 = 0x31u;
    l_40.f_0 = (uintptr_t)(&g_103b7ad8);
    l_44.f_0 = 4u;
    l_48.f_0 = ((struct o_10005a40_v6732 *)edi)->f_0;
    *out_eax = ((struct o_10005a40_v6732 *)edi)->f_0;
    *out_edx = edx;
    t14 = ((struct o_10005a40_v6732 *)edi)->f_0;
    {
        l_38.f_0 = l_38.f_0;
        pnx_callee_eax = (uint32_t)(*out_eax);
        t15 = ((XI_AT(-76) SqMem_AllocZeroed(t14, 4u, (uintptr_t)(&g_103b7ad8), 0x31u, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    t16 = (*out_edx);
    edx = t16;
    ebp = eax;
    eax = t15;
E_1028525a:;
    l_4c.f_0 = (uintptr_t)((void *)ebx);
    l_50.f_0 = ebp;
    l_54.f_0 = ((struct o_10005a40_v6146 *)edi)->f_0;
    l_58.f_0 = 4u;
    l_5c.f_0 = eax;
    t17 = ((struct o_10005a40_v6146 *)edi)->f_0;
    ((struct o_10072fd0_v206 *)esi)->f_34 = eax;
    *out_eax = eax;
    *out_edx = edx;
    {
        l_48.f_0 = l_48.f_0;
        l_44.f_0 = 4u;
        l_40.f_0 = (uintptr_t)(&g_103b7ad8);
        l_3c.f_0 = 0x31u;
        l_38.f_0 = l_38.f_0;
        l_34.f_0 = l_34.f_0;
        l_30.f_0 = l_30.f_0;
        l_2c.f_0 = l_2c.f_0;
        pnx_callee_eax = (*out_eax);
        t18 = ((XI_AT(-96) SqScriptRead_ReadBlock(eax, 4u, t17, ebp, ((void *)ebx), &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    t19 = (*out_edx);
    eax = t18;
    edx = t19;
E_1028526a:;
    l_14.f_0 = (uintptr_t)((void *)ebx);
    l_18.f_0 = eax;
    l_1c.f_0 = 1u;
    l_20.f_0 = 4u;
    l_24 = (uint32_t)((uint32_t)esi + 0x24u);
    *out_eax = eax;
    *out_ecx = (uint32_t)esi + 0x24u;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t20 = ((XI_AT(-40) SqScriptRead_ReadBlock((uint32_t)esi + 0x24u, 4u, 1u, eax, ((void *)ebx), &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    t21 = (*out_ecx);
    t22 = (*out_edx);
    eax = t20;
    ecx = t21;
    edx = t22;
E_1028527c:;
    l_28.f_0 = 0x39u;
    l_2c.f_0 = (uintptr_t)(&g_103b7ad8);
    l_30.f_0 = 4u;
    t23 = (*((uint32_t *)edi)) * ((struct o_10047ce0_v394 *)esi)->f_24;
    l_34.f_0 = t23;
    arg_0x4 = eax;
    *out_eax = eax;
    *out_ecx = ecx;
    {
        l_24 = l_24;
        pnx_callee_eax = (*out_eax);
        t24 = ((XI_AT(-56) SqMem_AllocZeroed(t23, 4u, (uintptr_t)(&g_103b7ad8), 0x39u, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    t25 = (*out_ecx);
    eax = t24;
    ecx = t25;
    ebp = t23;
E_10285295:;
    l_38.f_0 = ebx;
    t26 = arg_0x4;
    l_3c.f_0 = t26;
    l_40.f_0 = ebp;
    l_44.f_0 = 4u;
    l_48.f_0 = eax;
    ((struct o_100a8e30_v315 *)esi)->f_2c = eax;
    *out_ecx = ecx;
    *out_edx = t26;
    {
        l_34.f_0 = l_34.f_0;
        l_30.f_0 = 4u;
        l_2c.f_0 = (uintptr_t)(&g_103b7ad8);
        l_28.f_0 = 0x39u;
        l_24 = l_24;
        l_20.f_0 = l_20.f_0;
        l_1c.f_0 = l_1c.f_0;
        l_18.f_0 = l_18.f_0;
        pnx_callee_eax = (*out_eax);
        ((XI_AT(-76) SqScriptRead_ReadBlock(eax, 4u, ebp, t26, (void *)ebx, &pnx_callee_eax, out_ecx, out_edx)), (uint32_t)pnx_callee_eax);
    }
    t27 = (*out_ecx);
    t28 = (*out_edx);
    ecx = t27;
    edx = t28;
E_102852a7:;
    l_4c.f_0 = 0x3eu;
    l_50.f_0 = (uintptr_t)(&g_103b7ad8);
    l_54.f_0 = 4u;
    l_58.f_0 = ((struct o_100013c0_t3 *)edi)->f_0;
    *out_eax = ((struct o_100013c0_t3 *)edi)->f_0;
    *out_edx = edx;
    t29 = ((struct o_100013c0_t3 *)edi)->f_0;
    {
        l_48.f_0 = l_48.f_0;
        pnx_callee_eax = (uint32_t)(*out_eax);
        t30 = ((XI_AT(-92) SqMem_AllocZeroed(t29, 4u, (uintptr_t)(&g_103b7ad8), 0x3eu, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), &pnx_callee_eax, out_ecx, out_edx)), (uint32_t)pnx_callee_eax);
    }
    t31 = (uint32_t)(*out_edx);
    eax = t30;
    edx = t31;
E_102852b8:;
    t32 = ((struct o_10005a40_v6732 *)edi)->f_0;
    ((struct o_102851e0_v321 *)esi)->f_30 = eax;
    ((struct o_102851e0_v321 *)esi)->f_3c = (uint8_t)0u;
    l_14.f_0 = 0x40u;
    l_18.f_0 = (uintptr_t)(&g_103b7ad8);
    l_1c.f_0 = 1u;
    l_20.f_0 = t32;
    *out_eax = eax;
    *out_ecx = t32;
    {
        l_10.f_0 = l_10.f_0;
        pnx_callee_eax = (*out_eax);
        t33 = ((XI_AT(-36) SqMem_AllocZeroed(t32, 1u, (uintptr_t)(&g_103b7ad8), 0x40u, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), &pnx_callee_eax, out_ecx, out_edx)), (uint32_t)pnx_callee_eax);
    }
    t34 = (*out_ecx);
    eax = t33;
    ecx = t34;
E_102852d3:;
    ((struct o_1003ab50_0 *)esi)->f_38 = eax;
    if (((int32_t)(*((uint32_t *)edi))) <= 0)
    {
        goto L_102852f9;
    }
    eax = *((uint32_t *)edi);
    ebx = 0u;
L_102852e1:;
E_102852e1:;
    l_14.f_0 = ebx;
    l_18.f_0 = (uintptr_t)((struct o_102851e0_v342 *)esi);
    t35 = (uintptr_t)((struct o_102851e0_v342 *)esi)->f_38;
    *(uint8_t *)(ebx + t35) = (uint8_t)0u;
    *out_ecx = ecx;
    ((XI_AT(-28) SqmoFrameChannel_Apply((struct o_10294500_0 *)((struct o_102851e0_v342 *)esi), ebx, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    t36 = (*out_ecx);
    ecx = t36;
E_102852ef:;
    if (((int32_t)((uint32_t)ebx + 1u)) < ((int32_t)(*((uint32_t *)edi))))
    {
        eax = *((uint32_t *)edi);
        ebx = (uint32_t)ebx + 1u;
        goto L_102852e1;
    }
L_102852f9:;
E_102852f9:;
    *out_ebx = l_4.f_0;
    *out_esi = l_10.f_0;
    *out_edi = l_8.f_0;
    *out_ebp = l_c.f_0;
    return ((struct o_1024d870_v269 *)esi);
}

#undef sq_debug_printf
#undef arg_at_8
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
#undef l_3c
#undef l_4
#undef l_40
#undef l_44
#undef l_48
#undef l_4c
#undef l_50
#undef l_54
#undef l_58
#undef l_5c
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define sqmoBuildFrameChannel(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19) ((uint32_t)(uintptr_t)(XI_SP(a10) sqmoBuildFrameChannel(((a0) == 0x102851fau ? 1u : (a0) == 0x10285208u ? 2u : (a0) == 0x10285215u ? 3u : (a0) == 0x1028521du ? 4u : (a0) == 0x10285224u ? 5u : (a0) == 0x10285238u ? 6u : (a0) == 0x10285247u ? 7u : (a0) == 0x1028525au ? 8u : (a0) == 0x1028526au ? 9u : (a0) == 0x1028527cu ? 10u : (a0) == 0x10285295u ? 11u : (a0) == 0x102852a7u ? 12u : (a0) == 0x102852b8u ? 13u : (a0) == 0x102852d3u ? 14u : (a0) == 0x102852e1u ? 15u : (a0) == 0x102852efu ? 16u : (a0) == 0x102852f9u ? 17u : 0u), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (uintptr_t)(uintptr_t)(a11), (uintptr_t)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19))))
