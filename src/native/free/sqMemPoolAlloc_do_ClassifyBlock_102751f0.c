/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102751f0 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "sqMemPoolAlloc_do_ClassifyBlock_102751f0.h"
#include "SqMem_ClassifyBlock_10275310.h"
#include "SqMem_GetPayloadEnd_10275340.h"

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
void sqMemPoolAlloc_do_ClassifyBlock(uint32_t pnx_entry, void *self, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t machine_ebp, uintptr_t machine_ebx, struct o_102751f0_9 *machine_edi, struct o_1018d6e0_v70 *machine_esi, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_d4 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-212)))
#define l_d0 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-208)))
#define l_cc (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-204)))
#define l_c8 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-200)))
#define l_c4 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-196)))
#define l_c0 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-192)))
#define l_bc (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-188)))
#define l_b8 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-184)))
#define l_b4 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-180)))
#define l_b0 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-176)))
#define l_ac (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-172)))
#define l_a8 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-168)))
#define l_a4 (*(uint32_t *)(uintptr_t)(xi_my + (-164)))
#define l_a0 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-160)))
#define l_9c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-156)))
#define l_98 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-152)))
#define l_94 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-148)))
#define l_90 (*(uint32_t *)(uintptr_t)(xi_my + (-144)))
#define l_8c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-140)))
#define l_88 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-136)))
#define l_84 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-132)))
#define l_80 (*(struct o_10015510_v146 *)(uintptr_t)(xi_my + (-128)))
#else
    struct o_10005a40_v6732 l_d4;
    struct o_100013c0_t3 l_d0;
    struct o_100013c0_t3 l_cc;
    struct o_10005a40_v6732 l_c8;
    struct o_10005a40_v6732 l_c4;
    struct o_10005a40_v6732 l_c0;
    struct o_100013c0_t3 l_bc;
    struct o_10005a40_v6732 l_b8;
    struct o_10005a40_v6732 l_b4;
    struct o_10005a40_v6732 l_b0;
    struct o_10005a40_v6732 l_ac;
    struct o_10005a40_v6732 l_a8;
    uint32_t l_a4;
    struct o_10005a40_v6732 l_a0;
    struct o_10005a40_v6732 l_9c;
    struct o_10005a40_v6732 l_98;
    struct o_10005a40_v6732 l_94;
    uint32_t l_90;
    struct o_100013c0_t3 l_8c;
    struct o_100013c0_t3 l_88;
    struct o_100013c0_t3 l_84;
    struct o_10015510_v146 l_80;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t eax;
    uintptr_t ebp;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uint32_t loc_84;
    uint32_t loc_88;
    uintptr_t loc_8c;
    uint32_t loc_90;
    uintptr_t loc_94;
    uintptr_t loc_98;
    uintptr_t loc_9c;
    uintptr_t loc_a0;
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
    uint32_t t21;
    uint32_t t22;
    uintptr_t t23;
    uintptr_t t24;
    uintptr_t t25;
    uintptr_t t26;
    uintptr_t t27;
    uintptr_t t28;
    uint32_t t29;
    uint32_t t3;
    uintptr_t t30;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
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
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_a0 = l_a0.f_0;
            loc_9c = l_9c.f_0;
            loc_98 = l_98.f_0;
            loc_94 = l_94.f_0;
            loc_90 = l_90;
            loc_8c = l_8c.f_0;
            loc_88 = l_88.f_0;
            loc_84 = l_84.f_0;
            goto E_10275229;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_10275239;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_10275251;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_10275256;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_90 = l_90;
            loc_8c = l_8c.f_0;
            loc_88 = l_88.f_0;
            loc_84 = l_84.f_0;
            goto E_1027526c;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_1027529d;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_a0 = l_a0.f_0;
            loc_9c = l_9c.f_0;
            loc_98 = l_98.f_0;
            loc_94 = l_94.f_0;
            loc_90 = l_90;
            loc_8c = l_8c.f_0;
            loc_88 = l_88.f_0;
            loc_84 = l_84.f_0;
            goto E_102752a1;
        default:
            break;
    }
    l_94.f_0 = in_ebx;
    l_98.f_0 = in_ebp;
    l_9c.f_0 = in_esi;
    l_a0.f_0 = in_edi;
    l_8c.f_0 = 0u;
    l_88.f_0 = 0u;
    l_90 = 0u;
    l_84.f_0 = 0u;
    if ((uint32_t)(*(uintptr_t *)(r_1099cef8 + XI_BY(0x54, 0xa8) + ((int32_t)g_1099d1f8) * XI_BY(96, 192))) >= (uint32_t)(*(uintptr_t *)(r_1099cef8 + XI_BY(0x58, 0xb0) + ((int32_t)g_1099d1f8) * XI_BY(96, 192))))
    {
        eax = *(uintptr_t *)(r_1099cef8 + XI_BY(0x58, 0xb0) + ((int32_t)g_1099d1f8) * XI_BY(96, 192));
        ebx = 0u;
        ebp = 0u;
        loc_94 = in_ebx;
        loc_98 = in_ebp;
        loc_9c = in_esi;
        loc_a0 = in_edi;
        loc_8c = 0u;
        loc_90 = 0u;
        loc_84 = 0u;
        goto L_102752a1;
    }
    eax = *(uintptr_t *)(r_1099cef8 + XI_BY(0x58, 0xb0) + ((int32_t)g_1099d1f8) * XI_BY(96, 192));
    ecx = (uintptr_t)self;
    edx = in_edx;
    ebp = 0u;
    esi = *(uintptr_t *)(r_1099cef8 + XI_BY(0x54, 0xa8) + ((int32_t)g_1099d1f8) * XI_BY(96, 192));
    edi = (uintptr_t)(&g_1099cef8.a_0[(int32_t)g_1099d1f8]);
    loc_94 = in_ebx;
    loc_98 = in_ebp;
    loc_9c = in_esi;
    loc_a0 = in_edi;
    loc_8c = 0u;
    loc_88 = 0u;
    loc_90 = 0u;
    loc_84 = 0u;
L_10275229:;
E_10275229:;
    l_a4 = (uint32_t)((uint32_t)esi + 0x10u);
    *out_eax = eax;
    *out_ecx = ecx;
    {
        pnx_callee_eax = (*out_eax);
        t1 = (SqMem_ClassifyBlock((uint32_t)esi + 0x10u, &pnx_callee_eax), pnx_callee_eax);
    }
    t2 = (*out_ecx);
    if (t1 != 0)
    {
        eax = t1;
        ecx = t2;
        ebx = (uint32_t)esi + 0x10u;
    E_10275251:;
        if (eax == 3u)
        {
            loc_8c = l_8c.f_0;
            loc_90 = l_90;
            loc_88 = l_88.f_0;
            loc_84 = l_84.f_0;
        }
        else
        {
        E_10275256:;
            t5 = ((struct o_1000d400_0 *)esi)->f_4 + l_88.f_0;
            l_88.f_0 = t5;
            t6 = l_84.f_0 + 1u;
            l_84.f_0 = t6;
            eax = t6;
            ecx = ((struct o_1000d400_0 *)esi)->f_4;
            loc_8c = l_8c.f_0;
            loc_90 = l_90;
            loc_88 = t5;
            loc_84 = t6;
        }
    }
    else
    {
        ebx = (uint32_t)esi + 0x10u;
    E_10275239:;
        t3 = ((struct o_1000d400_0 *)esi)->f_4 + l_8c.f_0;
        l_8c.f_0 = t3;
        t4 = l_90 + 1u;
        l_90 = t4;
        eax = t4;
        ecx = t3;
        loc_8c = t3;
        loc_90 = t4;
        loc_88 = l_88.f_0;
        loc_84 = l_84.f_0;
    }
E_1027526c:;
    l_a4 = 0u;
    l_a8.f_0 = (uintptr_t)(&l_80);
    l_ac.f_0 = ebx;
    *out_ebx = ebx;
    XI_CALL_AT(-160, (uintptr_t)c_102756c0, 0x7u, (uintptr_t)(*out_eax), (uintptr_t)ecx, (uintptr_t)(&l_80), 3u, (uintptr_t)ebx, (uintptr_t)(&l_80), (uintptr_t)0u);
    t7 = (*out_ecx);
    t8 = (*out_edx);
    l_b0.f_0 = (uintptr_t)(&l_80);
    l_b4.f_0 = (uintptr_t)(&g_10361dc0);
    *out_ebx = ebx;
    *out_eax = (uintptr_t)(&l_80);
    *out_ecx = t7;
    *out_edx = t8;
    {
        l_b0.f_0 = (uintptr_t)(&l_80);
        t9 = sq_debug_printf(-184, (uintptr_t)(&g_10361dc0), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_10361dc0));
    }
    t10 = (*out_ecx);
    t11 = (*out_edx);
    l_b8.f_0 = (uintptr_t)((struct o_1018d6e0_v70 *)esi);
    *out_ecx = t10;
    *out_edx = t11;
    t12 = (SqMem_GetPayloadEnd((uintptr_t)((struct o_1018d6e0_v70 *)esi), &pnx_callee_eax), pnx_callee_eax);
    t13 = (*out_ecx);
    t14 = (*out_edx);
    if ((uint32_t)t12 < (uint32_t)((struct o_102751f0_v111 *)edi)->a_0[0].f_58)
    {
        eax = ((struct o_102751f0_v111 *)edi)->a_0[0].f_58;
        ecx = t13;
        edx = t14;
        ebp = (uint32_t)ebp + 0x10u;
        esi = t12;
        loc_94 = l_94.f_0;
        loc_98 = l_98.f_0;
        loc_9c = l_9c.f_0;
        loc_a0 = l_a0.f_0;
        loc_8c = l_8c.f_0;
        loc_88 = l_88.f_0;
        loc_90 = l_90;
        loc_84 = l_84.f_0;
        goto L_10275229;
    }
    eax = ((struct o_102751f0_v111 *)edi)->a_0[0].f_58;
    ebp = (uint32_t)ebp + 0x10u;
E_1027529d:;
    ebx = l_88.f_0;
    loc_94 = l_94.f_0;
    loc_98 = l_98.f_0;
    loc_9c = l_9c.f_0;
    loc_a0 = l_a0.f_0;
    loc_8c = l_8c.f_0;
    loc_90 = l_90;
    loc_84 = l_84.f_0;
L_102752a1:;
E_102752a1:;
    l_a4 = loc_90;
    l_a8.f_0 = loc_8c;
    l_ac.f_0 = (uintptr_t)(&g_103b292c);
    *out_ebx = ebx;
    *out_eax = eax;
    *out_ecx = loc_90;
    *out_edx = loc_8c;
    {
        l_a8.f_0 = loc_8c;
        t15 = sq_debug_printf(-176, (uintptr_t)(&g_103b292c), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103b292c));
    }
    t16 = (*out_ecx);
    t17 = (*out_edx);
    t18 = l_84.f_0;
    l_b0.f_0 = t18;
    l_b4.f_0 = ebx;
    l_b8.f_0 = (uintptr_t)(&g_103b2908);
    *out_ebx = ebx;
    *out_ecx = t16;
    *out_edx = t17;
    {
        l_b4.f_0 = ebx;
        sq_debug_printf(-188, (uintptr_t)(&g_103b2908), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103b2908));
    }
    t19 = (*out_ecx);
    t20 = (*out_edx);
    t21 = (uint32_t)t18 + l_90;
    l_bc.f_0 = t21;
    l_c0.f_0 = ebp;
    l_c4.f_0 = (uintptr_t)(&g_103b28e4);
    *out_ebx = ebx;
    *out_eax = l_90;
    *out_ecx = t19;
    *out_edx = t20;
    t22 = l_90;
    {
        l_c0.f_0 = ebp;
        t23 = sq_debug_printf(-200, (uintptr_t)(&g_103b28e4), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103b28e4));
    }
    t24 = (*out_ecx);
    t25 = (*out_edx);
    l_c8.f_0 = (uintptr_t)(&g_103b28b4);
    *out_ebx = ebx;
    *out_ecx = t24;
    *out_edx = t25;
    {
        l_c4.f_0 = (uintptr_t)(&g_103b28e4);
        t26 = sq_debug_printf(-204, (uintptr_t)(&g_103b28b4), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103b28b4));
    }
    t27 = (*out_ecx);
    t28 = (*out_edx);
    l_cc.f_0 = t21;
    t29 = ((uint32_t)ebp + (uint32_t)ebx) + l_8c.f_0;
    l_d0.f_0 = t29;
    l_d4.f_0 = (uintptr_t)(&g_103b2890);
    *out_ebx = ebx;
    *out_edx = t28;
    {
        l_d0.f_0 = t29;
        sq_debug_printf(-216, (uintptr_t)(&g_103b2890), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103b2890));
    }
    t30 = (*out_edx);
    *out_ebx = l_94.f_0;
    *out_esi = l_9c.f_0;
    *out_edi = l_a0.f_0;
    *out_ebp = l_98.f_0;
    *out_edx = t30;
    return;
}

#undef sq_debug_printf
#undef l_80
#undef l_84
#undef l_88
#undef l_8c
#undef l_90
#undef l_94
#undef l_98
#undef l_9c
#undef l_a0
#undef l_a4
#undef l_a8
#undef l_ac
#undef l_b0
#undef l_b4
#undef l_b8
#undef l_bc
#undef l_c0
#undef l_c4
#undef l_c8
#undef l_cc
#undef l_d0
#undef l_d4

/* the judge's shim includes this file and calls it with 32-bit words */
#define sqMemPoolAlloc_do_ClassifyBlock(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18) (XI_SP(a11) sqMemPoolAlloc_do_ClassifyBlock(((a0) == 0x10275229u ? 1u : (a0) == 0x10275239u ? 2u : (a0) == 0x10275251u ? 3u : (a0) == 0x10275256u ? 4u : (a0) == 0x1027526cu ? 5u : (a0) == 0x1027529du ? 6u : (a0) == 0x102752a1u ? 7u : 0u), (void *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (struct o_102751f0_9 *)(uintptr_t)(a9), (struct o_1018d6e0_v70 *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18)))
