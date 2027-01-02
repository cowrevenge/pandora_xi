/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10265b30 */
#define XI_TYPED
#include "IsEqualObject_10265b30.h"

uint32_t IsEqualObject(uint32_t pnx_entry, struct o_1010b790_v114 **in_eax, uint32_t in_esi, struct o_1010b790_v114 **machine_esi, struct o_1010b790_v114 **arg_0x4, struct o_1010b790_v114 **arg_0x8, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_10 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#define arg_at_4 (*(struct o_10001520_v178 *)(uintptr_t)(xi_my + (4)))
#define arg_at_8 (*(struct o_10001520_v178 *)(uintptr_t)(xi_my + (8)))
#else
    struct o_10005a40_v6732 l_10;
    struct o_10005a40_v6732 l_c;
    struct o_10005a40_v6732 l_8;
    struct o_100013c0_t3 l_4;
    struct o_10001520_v178 arg_at_4;
    struct o_10001520_v178 arg_at_8;
    arg_at_4.f_0_4 = (uint32_t)(uintptr_t)arg_0x4;
    arg_at_8.f_0_4 = (uint32_t)(uintptr_t)arg_0x8;
#endif
    uintptr_t eax;
    uint32_t ecx;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t t1;
    uint32_t t2;
    struct o_1010b790_v114 **t3;
    struct o_1010b790_v114 *t4;
    uintptr_t t5;
    struct o_1010b790_v114 **t6;
    switch (pnx_entry)
    {
        case 1:
            eax = (uintptr_t)in_eax;
            ecx = (uint32_t)(*out_ecx);
            esi = (uintptr_t)machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_10265b3d;
        case 2:
            eax = (uintptr_t)in_eax;
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            esi = (uintptr_t)machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_10265b46;
        case 3:
            eax = (uintptr_t)in_eax;
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            esi = (uintptr_t)machine_esi;
            goto E_10265b55;
        case 4:
            eax = (uintptr_t)in_eax;
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            esi = (uintptr_t)machine_esi;
            goto E_10265b64;
        case 5:
            eax = (uintptr_t)in_eax;
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            esi = (uintptr_t)machine_esi;
            goto E_10265b6e;
        case 6:
            eax = (uintptr_t)in_eax;
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            esi = (uintptr_t)machine_esi;
            goto E_10265b78;
        default:
            break;
    }
    l_4.f_0 = in_esi;
    if (arg_0x4 != arg_0x8)
    {
        eax = (uintptr_t)arg_0x4;
        esi = (uintptr_t)arg_0x8;
        goto L_10265b46;
    }
E_10265b3d:;
    *out_esi = in_esi;
    return 1u;
L_10265b46:;
E_10265b46:;
    l_8.f_0 = (uintptr_t)(&arg_at_4);
    l_c.f_0 = (uintptr_t)(&g_1034a128);
    l_10.f_0 = (uintptr_t)((struct o_1010b790_v114 **)eax);
    *out_edx = (uintptr_t)(&arg_at_4);
    XI_CALL_AT(-4, (uintptr_t)(*((struct o_1010b790_v114 **)eax))->f_0, 0x12u, (uintptr_t)0u, (uintptr_t)(*((struct o_1010b790_v114 **)eax)), (uintptr_t)0u, 3u, (uintptr_t)((struct o_1010b790_v114 **)eax), (uintptr_t)(&g_1034a128), (uintptr_t)(&arg_at_4));
    t1 = (*out_edx);
    edx = t1;
E_10265b55:;
    l_8.f_0 = (uintptr_t)(&arg_at_8);
    l_c.f_0 = (uintptr_t)(&g_1034a128);
    l_10.f_0 = (uintptr_t)((struct o_1010b790_v114 **)esi);
    XI_CALL_AT(-4, (uintptr_t)(*((struct o_1010b790_v114 **)esi))->f_0, 0x12u, (uintptr_t)0u, (uintptr_t)(&arg_at_8), (uintptr_t)0u, 3u, (uintptr_t)((struct o_1010b790_v114 **)esi), (uintptr_t)(&g_1034a128), (uintptr_t)(&arg_at_8));
    t2 = (uint32_t)(*out_ecx);
    ecx = t2;
E_10265b64:;
    t3 = arg_0x4;
    l_8.f_0 = (uintptr_t)t3;
    *out_edx = (uintptr_t)(*t3);
    t4 = *t3;
    XI_CALL_AT(-4, (uintptr_t)t4->f_8, 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 1u, (uintptr_t)t3);
    t5 = (*out_edx);
    edx = t5;
E_10265b6e:;
    t6 = arg_0x8;
    l_8.f_0 = (uintptr_t)t6;
    XI_CALL_AT(-4, (uintptr_t)(*t6)->f_8, 0x12u, (uintptr_t)0u, (uintptr_t)(*t6), (uintptr_t)0u, 1u, (uintptr_t)t6);
E_10265b78:;
    *out_esi = l_4.f_0;
    *out_edx = (uintptr_t)arg_0x4;
    return arg_0x4 == arg_0x8;
}

#undef arg_at_4
#undef arg_at_8
#undef l_10
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define IsEqualObject(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) (XI_SP(a4) IsEqualObject(((a0) == 0x10265b3du ? 1u : (a0) == 0x10265b46u ? 2u : (a0) == 0x10265b55u ? 3u : (a0) == 0x10265b64u ? 4u : (a0) == 0x10265b6eu ? 5u : (a0) == 0x10265b78u ? 6u : 0u), (struct o_1010b790_v114 **)(uintptr_t)(a1), (a2), (struct o_1010b790_v114 **)(uintptr_t)(a3), (struct o_1010b790_v114 **)(uintptr_t)(a5), (struct o_1010b790_v114 **)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9)))
