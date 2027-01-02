/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10285300 */
#define XI_TYPED
#include "sqmoBuildKeyChannel_10285300.h"
#include "SqMem_AllocZeroed_10275d60.h"
#include "SqScriptRead_ReadBlock_1028a110.h"
#include "SqmoKeyChannel_Create_102957d0.h"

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
struct o_1024d870_v269 *sqmoBuildKeyChannel(uint32_t pnx_entry, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t machine_ebp, uintptr_t machine_ebx, uintptr_t machine_edi, uintptr_t machine_esi, uintptr_t arg_0x4, uintptr_t arg_0x8, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_5c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-92)))
#define l_58 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-88)))
#define l_54 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-84)))
#define l_50 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-80)))
#define l_4c (*(uint32_t *)(uintptr_t)(xi_my + (-76)))
#define l_48 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-72)))
#define l_44 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-68)))
#define l_40 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-64)))
#define l_3c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-60)))
#define l_38 (*(uint32_t *)(uintptr_t)(xi_my + (-56)))
#define l_34 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-52)))
#define l_30 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-48)))
#define l_2c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-36)))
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
    struct o_100013c0_t3 l_5c;
    struct o_100013c0_t3 l_58;
    struct o_10005a40_v6732 l_54;
    struct o_100013c0_t3 l_50;
    uint32_t l_4c;
    struct o_100013c0_t3 l_48;
    struct o_10005a40_v6732 l_44;
    struct o_10005a40_v6732 l_40;
    struct o_10005a40_v6732 l_3c;
    uint32_t l_38;
    struct o_10005a40_v6732 l_34;
    struct o_100013c0_t3 l_30;
    struct o_10005a40_v6732 l_2c;
    struct o_10005a40_v6732 l_28;
    struct o_10005a40_v6146 l_24;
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
    uint32_t t24;
    uint32_t t25;
    uintptr_t t26;
    uintptr_t t27;
    uintptr_t t28;
    uintptr_t t29;
    uint32_t t3;
    uintptr_t t30;
    uint32_t t31;
    uintptr_t t32;
    uintptr_t t33;
    uint32_t t34;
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
            goto E_1028531a;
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
            goto E_10285328;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            in_esi = machine_esi;
            edi = machine_edi;
            goto E_10285335;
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
            goto E_1028533d;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10285344;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10285358;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10285367;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10285376;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1028538b;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_102853a2;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_102853b2;
        case 12:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_102853be;
        case 13:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_102853d3;
        case 14:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_102853e5;
        case 15:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_102853f7;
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
    edi = t1;
E_1028531a:;
    if (arg_0x8 == 3u)
    {
        ebx = eax;
        eax = arg_0x8;
        goto L_1028533d;
    }
    ebx = eax;
    eax = arg_0x8;
E_10285328:;
    l_c.f_0 = 3u;
    l_10.f_0 = eax;
    l_14.f_0 = (uintptr_t)(&g_103b7b44);
    *out_ebx = ebx;
    {
        l_10.f_0 = eax;
        sq_debug_printf(-24, (uintptr_t)(&g_103b7b44), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103b7b44));
    }
E_10285335:;
    *out_ebx = l_4.f_0;
    *out_esi = in_esi;
    *out_edi = l_8.f_0;
    *out_ebp = in_ebp;
    return 0;
L_1028533d:;
E_1028533d:;
    l_c.f_0 = in_ebp;
    l_10.f_0 = in_esi;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t6 = ((XI_AT(-20) SqmoKeyChannel_Create(&pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    t7 = (*out_ecx);
    t8 = (*out_edx);
    eax = t6;
    ecx = t7;
    edx = t8;
E_10285344:;
    l_14.f_0 = (uintptr_t)((void *)edi);
    l_18.f_0 = (uint32_t)((uint32_t)ebx + 0x50u);
    l_1c.f_0 = 1u;
    l_20.f_0 = 4u;
    l_24.f_0 = (uint32_t)((uint32_t)eax + 0x20u);
    *out_eax = (uint32_t)eax + 0x20u;
    *out_ecx = ecx;
    *out_edx = edx;
    {
        pnx_callee_eax = (uint32_t)(*out_eax);
        t9 = ((XI_AT(-40) SqScriptRead_ReadBlock((uint32_t)eax + 0x20u, 4u, 1u, (uint32_t)ebx + 0x50u, ((void *)edi), &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    t10 = (*out_ecx);
    t11 = (*out_edx);
    ecx = t10;
    edx = t11;
    esi = eax;
    eax = t9;
E_10285358:;
    l_28.f_0 = (uintptr_t)((void *)edi);
    l_2c.f_0 = eax;
    l_30.f_0 = 1u;
    l_34.f_0 = 4u;
    l_38 = (uint32_t)((uint32_t)esi + 0x1cu);
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    {
        l_24.f_0 = l_24.f_0;
        l_20.f_0 = 4u;
        l_1c.f_0 = 1u;
        l_18.f_0 = l_18.f_0;
        l_14.f_0 = l_14.f_0;
        l_10.f_0 = l_10.f_0;
        l_c.f_0 = l_c.f_0;
        l_8.f_0 = l_8.f_0;
        pnx_callee_eax = (*out_eax);
        t12 = ((XI_AT(-60) SqScriptRead_ReadBlock((uint32_t)esi + 0x1cu, 4u, 1u, eax, ((void *)edi), &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    t13 = (*out_ecx);
    t14 = (*out_edx);
    eax = t12;
    ecx = t13;
    edx = t14;
    ebp = (uint32_t)esi + 0x1cu;
E_10285367:;
    l_3c.f_0 = (uintptr_t)((void *)edi);
    l_40.f_0 = eax;
    l_44.f_0 = 1u;
    l_48.f_0 = 4u;
    l_4c = (uint32_t)((uint32_t)esi + 0x28u);
    *out_eax = eax;
    *out_ecx = ecx;
    {
        l_38 = l_38;
        l_34.f_0 = 4u;
        l_30.f_0 = 1u;
        l_2c.f_0 = l_2c.f_0;
        l_28.f_0 = l_28.f_0;
        l_24.f_0 = l_24.f_0;
        l_20.f_0 = l_20.f_0;
        l_1c.f_0 = l_1c.f_0;
        pnx_callee_eax = (*out_eax);
        t15 = ((XI_AT(-80) SqScriptRead_ReadBlock((uint32_t)esi + 0x28u, 4u, 1u, eax, ((void *)edi), &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    t16 = (*out_ecx);
    eax = t15;
    ecx = t16;
    ebx = (uint32_t)esi + 0x28u;
E_10285376:;
    l_50.f_0 = 0x68u;
    l_54.f_0 = (uintptr_t)(&g_103b7ad8);
    l_58.f_0 = 4u;
    l_5c.f_0 = ((struct o_100013c0_t3 *)ebx)->f_0;
    t17 = ((struct o_100013c0_t3 *)ebx)->f_0;
    arg_0x4 = eax;
    *out_eax = eax;
    {
        l_4c = l_4c;
        pnx_callee_eax = (*out_eax);
        t18 = ((XI_AT(-96) SqMem_AllocZeroed(t17, 4u, (uintptr_t)(&g_103b7ad8), 0x68u, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    eax = t18;
E_1028538b:;
    t19 = arg_0x4;
    t20 = ((struct o_10005a40_v6146 *)ebx)->f_0;
    ((struct o_100a8e30_v315 *)esi)->f_2c = eax;
    l_14.f_0 = (uintptr_t)((void *)edi);
    l_18.f_0 = t19;
    l_1c.f_0 = t20;
    l_20.f_0 = 4u;
    l_24.f_0 = eax;
    *out_eax = eax;
    *out_ecx = t19;
    *out_edx = t20;
    {
        pnx_callee_eax = (*out_eax);
        t21 = ((XI_AT(-40) SqScriptRead_ReadBlock(eax, 4u, t20, t19, ((void *)edi), &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    t22 = (*out_ecx);
    t23 = (*out_edx);
    eax = t21;
    ecx = t22;
    edx = t23;
E_102853a2:;
    arg_0x4 = eax;
    if (arg_0x8 != 1u)
    {
        eax = arg_0x8;
    }
    else
    {
    E_102853b2:;
        t24 = *(uint32_t *)((unsigned char *)(((struct o_10285300_v254 *)esi)->f_2c) - 4 + ((int32_t)(*((uint32_t *)ebx))) * 4);
        t25 = *((uint32_t *)ebx);
        t26 = (uintptr_t)((struct o_10285300_v254 *)esi)->f_2c;
        ((struct o_10285300_v254 *)esi)->f_20 = t24;
        eax = t25;
        ecx = t26;
        edx = t24;
    }
E_102853be:;
    l_14.f_0 = 0x70u;
    l_18.f_0 = (uintptr_t)(&g_103b7ad8);
    l_1c.f_0 = 4u;
    t27 = (*((uint32_t *)ebp)) * (*((uint32_t *)ebx));
    l_20.f_0 = t27;
    *out_eax = eax;
    *out_edx = edx;
    {
        l_10.f_0 = l_10.f_0;
        pnx_callee_eax = (*out_eax);
        t28 = ((XI_AT(-36) SqMem_AllocZeroed(t27, 4u, (uintptr_t)(&g_103b7ad8), 0x70u, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    t29 = (*out_edx);
    eax = t28;
    edx = t29;
    ebp = t27;
E_102853d3:;
    l_24.f_0 = edi;
    t30 = arg_0x4;
    l_28.f_0 = t30;
    l_2c.f_0 = ebp;
    l_30.f_0 = 4u;
    l_34.f_0 = eax;
    ((struct o_100a8e30_v252 *)esi)->f_30 = eax;
    *out_eax = eax;
    *out_ecx = t30;
    {
        l_20.f_0 = l_20.f_0;
        l_1c.f_0 = 4u;
        l_18.f_0 = (uintptr_t)(&g_103b7ad8);
        l_14.f_0 = 0x70u;
        l_10.f_0 = l_10.f_0;
        l_c.f_0 = l_c.f_0;
        l_8.f_0 = l_8.f_0;
        l_4.f_0 = l_4.f_0;
        pnx_callee_eax = (*out_eax);
        t31 = ((XI_AT(-56) SqScriptRead_ReadBlock(eax, 4u, ebp, t30, (void *)edi, &pnx_callee_eax, out_ecx, out_edx)), (uint32_t)pnx_callee_eax);
    }
    t32 = (*out_ecx);
    eax = t31;
    ecx = t32;
E_102853e5:;
    l_38 = 0x72u;
    l_3c.f_0 = (uintptr_t)(&g_103b7ad8);
    l_40.f_0 = 4u;
    t33 = ((struct o_100446a0_v319 *)esi)->f_1c;
    l_44.f_0 = t33;
    *out_eax = eax;
    {
        l_34.f_0 = l_34.f_0;
        pnx_callee_eax = (*out_eax);
        t34 = ((XI_AT(-72) SqMem_AllocZeroed(t33, 4u, (uintptr_t)(&g_103b7ad8), 0x72u, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), &pnx_callee_eax, out_ecx, out_edx)), (uint32_t)pnx_callee_eax);
    }
    eax = t34;
E_102853f7:;
    ((struct o_10285300_v315 *)esi)->f_34 = eax;
    *out_ebx = l_4.f_0;
    *out_esi = l_10.f_0;
    *out_edi = l_8.f_0;
    *out_ebp = l_c.f_0;
    return (struct o_1024d870_v269 *)((struct o_10285300_v315 *)esi);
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
#define sqmoBuildKeyChannel(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19) ((uint32_t)(uintptr_t)(XI_SP(a10) sqmoBuildKeyChannel(((a0) == 0x1028531au ? 1u : (a0) == 0x10285328u ? 2u : (a0) == 0x10285335u ? 3u : (a0) == 0x1028533du ? 4u : (a0) == 0x10285344u ? 5u : (a0) == 0x10285358u ? 6u : (a0) == 0x10285367u ? 7u : (a0) == 0x10285376u ? 8u : (a0) == 0x1028538bu ? 9u : (a0) == 0x102853a2u ? 10u : (a0) == 0x102853b2u ? 11u : (a0) == 0x102853beu ? 12u : (a0) == 0x102853d3u ? 13u : (a0) == 0x102853e5u ? 14u : (a0) == 0x102853f7u ? 15u : 0u), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (uintptr_t)(uintptr_t)(a11), (uintptr_t)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19))))
