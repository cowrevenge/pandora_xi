/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_103219a4 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "free_setargv_103219a4_103219a4.h"
#include "fn_10312fd6_10312fd6.h"
#include "free_amsg_exit_1031680c_1031680c.h"
#include "free_initmbctable_103156d7_103156d7.h"
#include "parse_cmdline_10321a3d.h"

void free_setargv_103219a4(uint32_t pnx_entry, struct o_103219a4_1 *self, uintptr_t in_eax, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t machine_edi, uintptr_t machine_esi, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_30 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-48)))
#define l_2c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_103219a4_1 **)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6732 l_30;
    struct o_10005a40_v6732 l_2c;
    struct o_10005a40_v6732 l_28;
    struct o_10005a40_v6732 l_24;
    struct o_10005a40_v6732 l_20;
    struct o_10005a40_v6732 l_1c;
    struct o_10005a40_v6732 l_18;
    struct o_10005a40_v6732 l_14;
    struct o_10005a40_v6732 l_10;
    struct o_103219a4_1 *l_c;
    struct o_10005a40_v6146 l_8;
    struct o_10005a40_v6732 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uint32_t t1;
    struct o_1031343f_v5 *t10;
    uintptr_t t11;
    uint32_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uintptr_t t17;
    uintptr_t t18;
    uint32_t t2;
    struct o_103219a4_1 *t3;
    uint32_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uint8_t *t7;
    uint32_t t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            in_eax = (*out_eax);
            self = ((struct o_103219a4_1 *)(*out_ecx));
            in_edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebx = l_10.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_103219b6;
        case 2:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_103219a4_1 *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebx = l_10.f_0;
            self = l_c;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_103219bb;
        case 3:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_103219a4_1 *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            goto E_103219cd;
        case 4:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_103219a4_1 *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            goto E_103219de;
        case 5:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_103219a4_1 *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            goto E_103219e0;
        case 6:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_103219a4_1 *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            goto E_103219f0;
        case 7:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_103219a4_1 *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            goto E_103219ff;
        case 8:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_103219a4_1 *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            goto E_10321a08;
        case 9:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_103219a4_1 *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            goto E_10321a10;
        case 10:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_103219a4_1 *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            goto E_10321a26;
        default:
            break;
    }
    l_4.f_0 = in_ebp;
    l_8.f_0 = (uintptr_t)self;
    l_c = self;
    l_10.f_0 = in_ebx;
    t1 = g_109f9434;
    l_14.f_0 = in_esi;
    l_18.f_0 = in_edi;
    if (t1 != 0u)
    {
        eax = in_eax;
        ecx = (uintptr_t)self;
        edx = in_edx;
    }
    else
    {
    E_103219b6:;
        *out_eax = in_eax;
        {
            *out_edx = in_edx;
            t2 = (uint32_t)(XI_AT(-28) free_initmbctable_103156d7((uintptr_t)self, (struct o_10001520_v178 *)(*out_eax), (*out_ebx), (*out_edi), (*out_esi), out_edx));
        }
        t3 = ((struct o_103219a4_1 *)(*out_ecx));
        t4 = (uint32_t)(*out_edx);
        eax = t2;
        ecx = (uintptr_t)t3;
        edx = t4;
    }
E_103219bb:;
    l_1c.f_0 = 0x104u;
    l_20.f_0 = (uintptr_t)(&g_109b28d0);
    l_24.f_0 = 0u;
    *out_ecx = ecx;
    *out_edx = edx;
    XI_CALL_AT(-24, (uintptr_t)g_10329150, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 3u, (uintptr_t)0u, (uintptr_t)(&g_109b28d0), (uintptr_t)0x104u);
    t5 = (*out_ecx);
    t6 = (*out_edx);
    ecx = t5;
    edx = t6;
E_103219cd:;
    t7 = g_109f9424;
    g_109b26f4 = (uintptr_t)(&g_109b28d0);
    t8 = *t7;
    if (((uint8_t)t8) == 0u)
    {
        edi = (uintptr_t)(&g_109b28d0);
    }
    else
    {
        eax = (uintptr_t)t7;
    E_103219de:;
        edi = eax;
    }
E_103219e0:;
    l_1c.f_0 = (uintptr_t)(&l_c);
    l_20.f_0 = (uintptr_t)(&l_8);
    l_24.f_0 = 0u;
    l_28.f_0 = 0u;
    l_2c.f_0 = edi;
    parse_cmdline((uint32_t *)(&l_8), 0, edx, edi, 0u, (uintptr_t)(&l_c));
    t9 = (*out_edx);
    edx = t9;
E_103219f0:;
    t10 = (struct o_1031343f_v5 *)(((unsigned char *)l_c + ((int32_t)((uint32_t)l_8.f_0)) * XI_BY(4, 8)));
    l_30.f_0 = (uintptr_t)t10;
    *out_eax = (uintptr_t)t10;
    t11 = l_8.f_0;
    t12 = (uint32_t)(XI_AT(-52) fn_10312fd6((uintptr_t)t10, out_ecx));
    t13 = (*out_ecx);
    t14 = (*out_edx);
    eax = t12;
    ecx = t13;
    edx = t14;
E_103219ff:;
    if (eax != 0)
    {
        esi = eax;
        goto L_10321a10;
    }
E_10321a08:;
    l_1c.f_0 = 8u;
    {
        pnx_callee_eax = (uintptr_t)((struct o_10313448_t3 *)(*out_eax));
        (XI_AT(-32) free_amsg_exit_1031680c(0u, (*out_ecx), 8u, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), &pnx_callee_eax, out_ecx, out_edx));
    }
    XI_TRAP(0u, "switch");
L_10321a10:;
E_10321a10:;
    l_1c.f_0 = (uintptr_t)(&l_c);
    l_20.f_0 = (uintptr_t)(&l_8);
    t15 = (uint32_t)esi + ((uint32_t)l_8.f_0 * 4u);
    l_24.f_0 = t15;
    l_28.f_0 = esi;
    l_2c.f_0 = edi;
    parse_cmdline((uint32_t *)(&l_8), (struct x_menu_conf1 *)t15, edx, edi, esi, (uintptr_t)(&l_c));
E_10321a26:;
    t16 = l_8.f_0;
    g_109b26dc = esi;
    t17 = l_14.f_0;
    t18 = l_18.f_0;
    g_109b26d8 = (uint32_t)((uint32_t)t16 - 1u);
    *out_ebx = l_10.f_0;
    *out_esi = t17;
    *out_edi = t18;
    *out_ebp = l_4.f_0;
    return;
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
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define free_setargv_103219a4(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17) (XI_SP(a10) free_setargv_103219a4(((a0) == 0x103219b6u ? 1u : (a0) == 0x103219bbu ? 2u : (a0) == 0x103219cdu ? 3u : (a0) == 0x103219deu ? 4u : (a0) == 0x103219e0u ? 5u : (a0) == 0x103219f0u ? 6u : (a0) == 0x103219ffu ? 7u : (a0) == 0x10321a08u ? 8u : (a0) == 0x10321a10u ? 9u : (a0) == 0x10321a26u ? 10u : 0u), (struct o_103219a4_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17)))
