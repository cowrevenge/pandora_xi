/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1000f370 */
#define XI_TYPED
#include "com_registrar_update_typelib_keys_inner_step_a_1000f370.h"

uint32_t com_registrar_update_typelib_keys_inner_step_a(uint32_t pnx_entry, uint32_t arg1, uint32_t in_esi, uintptr_t *out_eax, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_103c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4156)))
#define l_1038 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4152)))
#define l_1034 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4148)))
#define l_1030 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4144)))
#define l_102c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4140)))
#define l_1028 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4136)))
#define l_1024 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-4132)))
#define l_1020 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-4128)))
#define l_101c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4124)))
#define l_1018 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4120)))
#define l_1014 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4116)))
#define l_1010 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4112)))
#define l_100c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4108)))
#define l_1008 (*(uint32_t *)(uintptr_t)(xi_my + (-4104)))
#define l_1004 (*(uint32_t *)(uintptr_t)(xi_my + (-4100)))
#define l_1000 (*(struct o_1010ea10_v1150 *)(uintptr_t)(xi_my + (-4096)))
#else
    struct o_100013c0_t3 l_103c;
    struct o_100013c0_t3 l_1038;
    struct o_100013c0_t3 l_1034;
    struct o_100013c0_t3 l_1030;
    struct o_100013c0_t3 l_102c;
    struct o_100013c0_t3 l_1028;
    struct o_10005a40_v6732 l_1024;
    struct o_10005a40_v6732 l_1020;
    struct o_100013c0_t3 l_101c;
    struct o_100013c0_t3 l_1018;
    struct o_100013c0_t3 l_1014;
    struct o_100013c0_t3 l_1010;
    struct o_100013c0_t3 l_100c;
    uint32_t l_1008;
    uint32_t l_1004;
    struct o_1010ea10_v1150 l_1000;
#endif
    uintptr_t eax;
    uint32_t loc_100c;
    uintptr_t t1;
    uintptr_t t2;
    switch (pnx_entry)
    {
        case 1:
            eax = (uint32_t)(*out_eax);
            loc_100c = l_100c.f_0;
            goto E_1000f3ae;
        case 2:
            eax = (uint32_t)(*out_eax);
            in_esi = l_100c.f_0;
            *out_esi = l_100c.f_0;
            goto E_1000f3ba;
        case 3:
            in_esi = l_100c.f_0;
            *out_esi = l_100c.f_0;
            goto E_1000f3c3;
        case 4:
            eax = (uint32_t)(*out_eax);
            goto E_1000f3ea;
        case 5:
            eax = (uint32_t)(*out_eax);
            goto E_1000f3f2;
        case 6:
            in_esi = l_100c.f_0;
            *out_esi = l_100c.f_0;
            goto E_1000f401;
        default:
            break;
    }
    l_100c.f_0 = in_esi;
    l_1010.f_0 = 0u;
    l_1014.f_0 = 0u;
    l_1018.f_0 = 0u;
    l_101c.f_0 = 0u;
    l_1020.f_0 = (uintptr_t)(&l_1008);
    l_1024.f_0 = 0u;
    l_1028.f_0 = 0u;
    l_102c.f_0 = 0u;
    l_1030.f_0 = 0u;
    l_1034.f_0 = 0u;
    l_1038.f_0 = 0u;
    l_103c.f_0 = arg1;
    l_1008 = 0u;
    *out_eax = (uintptr_t)(&l_1008);
    t1 = XI_CALL_AT(-4108, (uintptr_t)g_10329014, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 12u, (uintptr_t)arg1, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)(&l_1008), (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u);
    if (t1 == 0)
    {
        goto L_1000f3ba;
    }
    loc_100c = in_esi;
L_1000f3ae:;
E_1000f3ae:;
    *out_esi = loc_100c;
    return 0u;
L_1000f3ba:;
E_1000f3ba:;
    if (1u)
    {
        goto L_1000f401;
    }
E_1000f3c3:;
    l_1010.f_0 = 0u;
    l_1014.f_0 = 0u;
    l_1018.f_0 = 0u;
    l_101c.f_0 = 0u;
    l_1020.f_0 = (uintptr_t)(&l_1004);
    l_1024.f_0 = (uintptr_t)(&l_1000);
    l_1028.f_0 = 0u;
    l_102c.f_0 = arg1;
    l_1004 = 0x1000u;
    *out_eax = 0u;
    t2 = XI_CALL_AT(-4108, (uintptr_t)g_10329010, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 8u, (uintptr_t)arg1, (uintptr_t)0u, (uintptr_t)(&l_1000), (uintptr_t)(&l_1004), (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u);
    if (t2 != 0)
    {
        loc_100c = in_esi;
        goto L_1000f3ae;
    }
    eax = t2;
E_1000f3ea:;
    if (l_1000.f_0 == 0u)
    {
        loc_100c = l_100c.f_0;
        goto L_1000f3ae;
    }
E_1000f3f2:;
    *out_esi = l_100c.f_0;
    return 1u;
L_1000f401:;
E_1000f401:;
    *out_esi = in_esi;
    return 0u;
}

#undef l_1000
#undef l_1004
#undef l_1008
#undef l_100c
#undef l_1010
#undef l_1014
#undef l_1018
#undef l_101c
#undef l_1020
#undef l_1024
#undef l_1028
#undef l_102c
#undef l_1030
#undef l_1034
#undef l_1038
#undef l_103c

/* the judge's shim includes this file and calls it with 32-bit words */
#define com_registrar_update_typelib_keys_inner_step_a(a0, a1, a2, a3, a4, a5) (XI_SP(a3) com_registrar_update_typelib_keys_inner_step_a(((a0) == 0x1000f3aeu ? 1u : (a0) == 0x1000f3bau ? 2u : (a0) == 0x1000f3c3u ? 3u : (a0) == 0x1000f3eau ? 4u : (a0) == 0x1000f3f2u ? 5u : (a0) == 0x1000f401u ? 6u : 0u), (a1), (a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5)))
