/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101c3fe0 */
#define XI_TYPED
#include "TextInputFiles_CreateDirectories_101c3fe0.h"
#include "fn_10312090_10312090.h"

uint32_t TextInputFiles_CreateDirectories(uint32_t pnx_entry, void *self, uintptr_t arg1, uint32_t in_ebx, uint32_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uint32_t machine_ebx, uint32_t machine_edi, struct o_10004f10_18 *machine_esi, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_118 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-280)))
#define l_114 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-276)))
#define l_110 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-272)))
#define l_10c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-268)))
#define l_108 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-264)))
#define l_104 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-260)))
#define l_100 (*(struct o_101c3fe0_v97 *)(uintptr_t)(xi_my + (-256)))
#else
    struct o_10005a40_v6732 l_118;
    struct o_10005a40_v6732 l_114;
    struct o_100013c0_t3 l_110;
    struct o_100013c0_t3 l_10c;
    struct o_10005a40_v6732 l_108;
    struct o_100013c0_t3 l_104;
    struct o_101c3fe0_v97 l_100;
#endif
    uintptr_t eax;
    uint32_t ebx;
    uintptr_t ecx;
    uint32_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uint32_t loc_104;
    uintptr_t loc_108;
    uint32_t loc_10c;
    uint32_t t1;
    uintptr_t t10;
    uint32_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uint32_t t5;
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
            edi = machine_edi;
            in_edi = l_10c.f_0;
            in_esi = l_108.f_0;
            in_ebx = l_104.f_0;
            *out_ebx = l_104.f_0;
            *out_edi = l_10c.f_0;
            *out_esi = l_108.f_0;
            goto E_101c3fff;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            goto E_101c400e;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_101c4031;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_101c4035;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_101c403a;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_101c404a;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_101c4053;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_101c4056;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            loc_10c = l_10c.f_0;
            loc_108 = l_108.f_0;
            loc_104 = l_104.f_0;
            goto E_101c405e;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_101c406f;
        default:
            break;
    }
    l_104.f_0 = in_ebx;
    l_108.f_0 = in_esi;
    l_10c.f_0 = in_edi;
    l_110.f_0 = 0u;
    l_114.f_0 = arg1;
    *out_ecx = (uintptr_t)self;
    *out_edx = in_edx;
    t1 = g_10329208;
    t2 = XI_CALL_AT(-268, (uintptr_t)t1, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)arg1, (uintptr_t)0u);
    t3 = (*out_ecx);
    t4 = (*out_edx);
    if (t2 != 0)
    {
        edx = t4;
        loc_104 = in_ebx;
        loc_108 = in_esi;
        loc_10c = in_edi;
        goto L_101c405e;
    }
    eax = t2;
    ecx = t3;
    edx = t4;
    edi = t1;
E_101c3fff:;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    t5 = g_10329168;
    t6 = XI_CALL_AT(-268, (uintptr_t)t5, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 0u);
    t7 = (*out_ecx);
    t8 = (*out_edx);
    if (t6 == 0xb7u)
    {
        edx = t8;
        loc_104 = in_ebx;
        loc_108 = in_esi;
        loc_10c = in_edi;
        goto L_101c405e;
    }
    ecx = t7;
    edx = t8;
    ebx = t5;
E_101c400e:;
    l_110.f_0 = 0x100u;
    l_114.f_0 = arg1;
    l_118.f_0 = (uintptr_t)(&l_100);
    *out_edx = edx;
    t9 = fn_10312090((struct o_10001520_v178 *)(&l_100), arg1, 0x100u, (uintptr_t)(&l_100), (*out_edx), out_edx);
    t10 = (*out_edx);
    t11 = l_100.f_0;
    *((uint8_t *)&l_100.p_ff) = (uint8_t)0u;
    if (((uint8_t)t11) == 0u)
    {
        edx = t10;
        loc_104 = l_104.f_0;
        loc_108 = l_108.f_0;
        loc_10c = l_10c.f_0;
        goto L_101c405e;
    }
    eax = ((uint32_t)t9 & 0xffffff00u) | t11;
    edx = t10;
E_101c4031:;
    esi = (uintptr_t)(&l_100);
L_101c4035:;
E_101c4035:;
    if ((*((uint8_t *)esi)) != 0x2fu)
    {
        goto L_101c4056;
    }
E_101c403a:;
    l_110.f_0 = 0u;
    l_114.f_0 = (uintptr_t)(&l_100);
    *((uint8_t *)esi) = (uint8_t)0u;
    *out_eax = eax;
    *out_edx = edx;
    t12 = XI_CALL_AT(-268, (uintptr_t)edi, 0x12u, (uintptr_t)0u, (uintptr_t)(&l_100), (uintptr_t)0u, 2u, (uintptr_t)(&l_100), (uintptr_t)0u);
    t13 = (*out_ecx);
    t14 = (*out_edx);
    if (t12 != 0)
    {
        eax = t12;
        edx = t14;
        goto L_101c4053;
    }
    eax = t12;
    ecx = t13;
    edx = t14;
E_101c404a:;
    *out_eax = eax;
    *out_edx = edx;
    t15 = XI_CALL_AT(-268, (uintptr_t)ebx, 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 0u);
    t16 = (*out_edx);
    if (t15 != 0xb7u)
    {
        eax = t15;
        edx = t16;
        goto L_101c406f;
    }
    eax = t15;
    edx = t16;
L_101c4053:;
E_101c4053:;
    *((uint8_t *)esi) = (uint8_t)0x2fu;
L_101c4056:;
E_101c4056:;
    if (((struct o_10004f10_v370 *)esi)[1].f_0 != 0u)
    {
        eax = ((uint32_t)eax & 0xffffff00u) | ((struct o_10004f10_v370 *)esi)[1].f_0;
        esi = (uintptr_t)((((struct o_10004f10_v370 *)esi) + (1)));
        goto L_101c4035;
    }
    loc_104 = l_104.f_0;
    loc_108 = l_108.f_0;
    loc_10c = l_10c.f_0;
L_101c405e:;
E_101c405e:;
    *out_ebx = loc_104;
    *out_esi = loc_108;
    *out_edi = loc_10c;
    *out_edx = edx;
    return 1u;
L_101c406f:;
E_101c406f:;
    *out_ebx = l_104.f_0;
    *out_esi = l_108.f_0;
    *out_edi = l_10c.f_0;
    *out_edx = edx;
    return 0xffffffffu;
}

#undef l_100
#undef l_104
#undef l_108
#undef l_10c
#undef l_110
#undef l_114
#undef l_118

/* the judge's shim includes this file and calls it with 32-bit words */
#define TextInputFiles_CreateDirectories(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16) (XI_SP(a10) TextInputFiles_CreateDirectories(((a0) == 0x101c3fffu ? 1u : (a0) == 0x101c400eu ? 2u : (a0) == 0x101c4031u ? 3u : (a0) == 0x101c4035u ? 4u : (a0) == 0x101c403au ? 5u : (a0) == 0x101c404au ? 6u : (a0) == 0x101c4053u ? 7u : (a0) == 0x101c4056u ? 8u : (a0) == 0x101c405eu ? 9u : (a0) == 0x101c406fu ? 10u : 0u), (void *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a3), (a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (a7), (a8), (struct o_10004f10_18 *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16)))
