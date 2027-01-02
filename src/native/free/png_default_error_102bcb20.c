/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102bcb20 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "png_default_error_102bcb20.h"
#include "longjmp_103161a8.h"

/* not converted yet: fn_10314d95 */
#ifdef XI_JUDGE32
#include "fn_10314d95_10314d95.h"
#ifdef XI_STACK
#define fn_10314d95(sp, a0, a1, a2, a3, a4, a5, a6, a8, a9, a10, ...) ((uintptr_t)(uint32_t)(fn_10314d95)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)xi_up(xi_my + (sp), (uint32_t[]){__VA_ARGS__}, sizeof((uint32_t[]){__VA_ARGS__}) / 4), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10)))
#else
#define fn_10314d95(sp, a0, a1, a2, a3, a4, a5, a6, a8, a9, a10, ...) ((uintptr_t)(uint32_t)(fn_10314d95)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)((uint32_t[0x2000]){[0x1f01] = __VA_ARGS__} + 0x1f00), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10)))
#endif
#else
extern uintptr_t fn_10314d95(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, ...);
#define fn_10314d95(sp, ...) (fn_10314d95)(__VA_ARGS__)
#endif
void png_default_error(uint32_t pnx_entry, struct o_102bc97e_9 *self, uintptr_t in_eax, uintptr_t in_ebp, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t machine_edi, uintptr_t machine_esi, uintptr_t arg_0x4, uintptr_t arg_0x8, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi, uintptr_t in_fs_base)
{
    XI_ENTER
#ifdef XI_STACK
#define l_28 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct x_YmMcb *)(uintptr_t)(xi_my + (-20)))
#define l_4 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6732 l_28;
    struct o_10005a40_v6732 l_24;
    struct o_10005a40_v6732 l_20;
    struct o_10005a40_v6732 l_1c;
    struct o_10005a40_v6732 l_18;
    struct x_YmMcb l_14;
    struct o_10005a40_v6732 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebx = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t loc_1c;
    uintptr_t loc_20;
    uintptr_t loc_24;
    uint32_t t1;
    uint32_t t10;
    uintptr_t t11;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_102bc97e_9 *)(*out_ecx));
            in_edx = (*out_edx);
            in_esi = machine_esi;
            edi = machine_edi;
            goto E_102bcb2f;
        case 2:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_102bc97e_9 *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            loc_1c = l_1c.f_0;
            goto E_102bcb39;
        case 3:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_102bc97e_9 *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            goto E_102bcb44;
        case 4:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_102bc97e_9 *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            goto E_102bcb4b;
        case 5:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_102bc97e_9 *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            goto E_102bcb51;
        case 6:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_102bc97e_9 *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            goto E_102bcb56;
        case 7:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_102bc97e_9 *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_1c = l_1c.f_0;
            goto E_102bcb67;
        case 8:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_102bc97e_9 *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            goto E_102bcb71;
        case 9:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_102bc97e_9 *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            goto E_102bcb76;
        case 10:
            in_eax = (*out_eax);
            self = ((struct o_102bc97e_9 *)(*out_ecx));
            in_edx = (*out_edx);
            in_esi = machine_esi;
            edi = machine_edi;
            goto E_102bcb7f;
        case 11:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_102bc97e_9 *)(*out_ecx));
            edx = (*out_edx);
            in_esi = machine_esi;
            edi = machine_edi;
            goto E_102bcb8f;
        case 12:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_102bc97e_9 *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            goto E_102bcb92;
        default:
            break;
    }
    l_4.f_0 = in_ebp;
    l_18.f_0 = in_edi;
    t1 = ((struct o_102bcb20_11 *)arg_0x8)->f_0_1;
    if (((uint8_t)t1) != 0x23u)
    {
        edi = arg_0x8;
    E_102bcb7f:;
        l_1c.f_0 = edi;
        l_20.f_0 = (uintptr_t)(&g_103c7b90);
        l_24.f_0 = (uintptr_t)(&g_103d03e0);
        *out_eax = in_eax;
        *out_ecx = (uintptr_t)self;
        {
            l_1c.f_0 = edi;
            t8 = ((uint32_t)fn_10314d95(-40, (*out_ecx), (uintptr_t)(&g_103d03e0), (uintptr_t)(&g_103c7b90), reg_ebx, (*out_edi), in_edx, (*out_esi), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103d03e0), (uintptr_t)(&g_103c7b90)));
        }
        t9 = (uint32_t)(*out_ecx);
        t10 = (uint32_t)(*out_edx);
        eax = t8;
        ecx = t9;
        edx = t10;
    E_102bcb8f:;
        esi = in_esi;
    }
    else
    {
        edi = arg_0x8;
    E_102bcb2f:;
        l_1c.f_0 = in_esi;
        eax = 0u;
        ecx = edi;
        edx = in_edx;
        esi = (uint32_t)(((uintptr_t)(&l_14) - edi) / XI_BY(1, 8) * XI_BY(1, 4));
        loc_1c = in_esi;
    L_102bcb39:;
    E_102bcb39:;
        t2 = ((struct o_102bcb20_v88 *)ecx)->f_0_1;
        t3 = ((struct o_102bcb20_v88 *)ecx)->f_1_1;
        *(uint8_t *)((unsigned char *)((struct o_102bcb20_v88 *)ecx) + ((int32_t)((uint32_t)esi)) * XI_BY(1, 5)) = (uint8_t)((uint8_t)t3);
        if (((uint8_t)t2) == 0x20u)
        {
            edx = ((uint32_t)edx & 0xffffff00u) | t3;
            goto L_102bcb4b;
        }
        edx = ((uint32_t)edx & 0xffffff00u) | t3;
    E_102bcb44:;
        if (((int32_t)((uint32_t)eax + 1u)) < 15)
        {
            eax = (uint32_t)eax + 1u;
            ecx = (uint32_t)ecx + 1u;
            loc_1c = l_1c.f_0;
            goto L_102bcb39;
        }
        eax = (uint32_t)eax + 1u;
        ecx = (uint32_t)ecx + 1u;
    L_102bcb4b:;
    E_102bcb4b:;
        if (((int32_t)eax) <= 1)
        {
            esi = l_1c.f_0;
            goto L_102bcb76;
        }
        esi = l_1c.f_0;
    E_102bcb51:;
        if (((int32_t)eax) >= 15)
        {
            goto L_102bcb76;
        }
    E_102bcb56:;
        t4 = ((uint8_t *)((unsigned char *)&l_18.f_0 + 3))[(int32_t)((uint32_t)eax)];
        ((uint8_t *)((unsigned char *)&l_18.f_0 + 3))[(int32_t)((uint32_t)eax)] = (uint8_t)0u;
        l_1c.f_0 = (uint32_t)((uint32_t)eax + (uint32_t)edi);
        l_20.f_0 = (uintptr_t)(&l_14);
        l_24.f_0 = (uintptr_t)(&g_103c7bc4);
        eax = (uintptr_t)(&l_14);
        loc_20 = (uintptr_t)(&l_14);
        loc_24 = (uintptr_t)(&g_103c7bc4);
    L_102bcb67:;
    E_102bcb67:;
        l_28.f_0 = (uintptr_t)(&g_103d03e0);
        *out_eax = eax;
        *out_ecx = ecx;
        {
            l_20.f_0 = loc_20;
            t5 = ((uint32_t)fn_10314d95(-44, (*out_ecx), (uintptr_t)(&g_103d03e0), loc_24, reg_ebx, (*out_edi), edx, (*out_esi), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103d03e0), loc_24));
        }
        t6 = (uint32_t)(*out_ecx);
        t7 = (uint32_t)(*out_edx);
        eax = t5;
        ecx = t6;
        edx = t7;
    E_102bcb71:;
    }
E_102bcb92:;
    l_1c.f_0 = 1u;
    t11 = arg_0x4;
    l_20.f_0 = t11;
    *out_esi = esi;
    *out_edi = edi;
    *out_ebp = (uintptr_t)(&l_4);
    {
        pnx_callee_esi = (*out_esi);
        pnx_callee_ebp = (*out_ebp);
        longjmp_103161a8(ecx, edx, t11, 1u, in_fs_base, out_ecx, out_edx, &pnx_callee_ebx, &pnx_callee_esi, &pnx_callee_edi, &pnx_callee_ebp);
    }
    XI_TRAP(0u, "switch");
L_102bcb76:;
E_102bcb76:;
    l_1c.f_0 = eax;
    l_20.f_0 = edi;
    l_24.f_0 = (uintptr_t)(&g_103c7ba4);
    loc_20 = edi;
    loc_24 = (uintptr_t)(&g_103c7ba4);
    goto L_102bcb67;
    return;
}

#undef fn_10314d95
#undef l_14
#undef l_18
#undef l_1c
#undef l_20
#undef l_24
#undef l_28
#undef l_4

/* the judge's shim includes this file and calls it with 32-bit words */
#define png_default_error(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18) (XI_SP(a9) png_default_error(((a0) == 0x102bcb2fu ? 1u : (a0) == 0x102bcb39u ? 2u : (a0) == 0x102bcb44u ? 3u : (a0) == 0x102bcb4bu ? 4u : (a0) == 0x102bcb51u ? 5u : (a0) == 0x102bcb56u ? 6u : (a0) == 0x102bcb67u ? 7u : (a0) == 0x102bcb71u ? 8u : (a0) == 0x102bcb76u ? 9u : (a0) == 0x102bcb7fu ? 10u : (a0) == 0x102bcb8fu ? 11u : (a0) == 0x102bcb92u ? 12u : 0u), (struct o_102bc97e_9 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a10), (uintptr_t)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t)(uintptr_t)(a18)))
