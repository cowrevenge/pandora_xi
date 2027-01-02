/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10018ee0 */
#define XI_TYPED
#include "registry_create_ffxi_key_10018ee0.h"

/* not converted yet: fn_10312031 */
#ifdef XI_JUDGE32
#include "fn_10312031_10312031.h"
#ifdef XI_STACK
#define fn_10312031(sp, a0, a1, a2, a3, a4, a5, a6, a7, a9, a10, a11, a12, a13, ...) ((uintptr_t)(uint32_t)(fn_10312031)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)xi_up(xi_my + (sp), (uint32_t[]){__VA_ARGS__}, sizeof((uint32_t[]){__VA_ARGS__}) / 4), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13)))
#else
#define fn_10312031(sp, a0, a1, a2, a3, a4, a5, a6, a7, a9, a10, a11, a12, a13, ...) ((uintptr_t)(uint32_t)(fn_10312031)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)((uint32_t[0x2000]){[0x1f01] = __VA_ARGS__} + 0x1f00), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13)))
#endif
#else
extern uintptr_t fn_10312031(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, ...);
#define fn_10312031(sp, ...) (fn_10312031)(__VA_ARGS__)
#endif
uint32_t registry_create_ffxi_key(uint32_t pnx_entry, struct o_10018ee0_1 *self, uintptr_t in_ebp, uintptr_t in_esi, struct o_10018ee0_1 *machine_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_130 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-304)))
#define l_12c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-300)))
#define l_128 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-296)))
#define l_124 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-292)))
#define l_120 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-288)))
#define l_11c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-284)))
#define l_118 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-280)))
#define l_114 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-276)))
#define l_110 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-272)))
#define l_10c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-268)))
#define l_108 (*(uint32_t *)(uintptr_t)(xi_my + (-264)))
#define l_104 (*(struct o_10001520_v178 *)(uintptr_t)(xi_my + (-260)))
#define l_100 (*(struct o_100f1f00_v251 *)(uintptr_t)(xi_my + (-256)))
#else
    struct o_100013c0_t3 l_130;
    struct o_10005a40_v6732 l_12c;
    struct o_100013c0_t3 l_128;
    struct o_100013c0_t3 l_124;
    struct o_100013c0_t3 l_120;
    struct o_10005a40_v6732 l_11c;
    struct o_10005a40_v6732 l_118;
    struct o_10005a40_v6732 l_114;
    struct o_10005a40_v6732 l_110;
    struct o_10005a40_v6732 l_10c;
    uint32_t l_108;
    struct o_10001520_v178 l_104;
    struct o_100f1f00_v251 l_100;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = in_ebp;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uint32_t loc_108;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            in_esi = l_10c.f_0;
            *out_esi = l_10c.f_0;
            goto E_10018f0d;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            goto E_10018f3f;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            goto E_10018f43;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            goto E_10018f4a;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            goto E_10018f51;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            loc_108 = l_108;
            goto E_10018f58;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            loc_108 = l_108;
            goto E_10018f63;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            loc_108 = l_108;
            goto E_10018f73;
        default:
            break;
    }
    l_10c.f_0 = in_esi;
    l_110.f_0 = (uintptr_t)(&g_10351000);
    t1 = g_10350fec[(int32_t)((uint32_t)((struct o_10001240_v326 *)g_10456a28)->f_4)];
    l_114.f_0 = t1;
    l_118.f_0 = (uintptr_t)(&g_10350ff8);
    l_11c.f_0 = (uintptr_t)(&l_100);
    {
        l_114.f_0 = t1;
        l_110.f_0 = (uintptr_t)(&g_10351000);
        l_10c.f_0 = in_esi;
        pnx_callee_eax = (*out_eax);
        ((uint32_t)fn_10312031(-288, 0x0u, (*out_ecx), (uintptr_t)(&l_100), (uintptr_t)(&g_10350ff8), reg_ebp, (*out_edx), (*out_esi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi, (uintptr_t)(&l_100), (uintptr_t)(&g_10350ff8)));
    }
E_10018f0d:;
    l_110.f_0 = (uintptr_t)(&l_104);
    l_114.f_0 = (uintptr_t)(&l_108);
    l_118.f_0 = 0u;
    l_11c.f_0 = 0xf003fu;
    l_120.f_0 = 0u;
    l_124.f_0 = 0u;
    l_128.f_0 = 0u;
    l_12c.f_0 = (uintptr_t)(&l_100);
    l_130.f_0 = 0x80000002u;
    l_108 = 0u;
    *out_eax = (uintptr_t)(&l_100);
    *out_edx = (uintptr_t)(&l_108);
    t2 = XI_CALL_AT(-268, (uintptr_t)g_10329020, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 9u, (uintptr_t)0x80000002u, (uintptr_t)(&l_100), (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0xf003fu, (uintptr_t)0u, (uintptr_t)(&l_108), (uintptr_t)(&l_104));
    t3 = (*out_edx);
    eax = t2;
    edx = t3;
E_10018f3f:;
    if (eax != 0)
    {
        goto L_10018f73;
    }
E_10018f43:;
    if (self->f_4 == 0u)
    {
        loc_108 = 0u;
    }
    else
    {
        ecx = self->f_4;
    E_10018f4a:;
        l_110.f_0 = ecx;
        *out_eax = eax;
        t4 = XI_CALL_AT(-268, (uintptr_t)g_10329024, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)ecx);
        eax = t4;
    E_10018f51:;
        self->f_4 = 0u;
        loc_108 = l_108;
    }
E_10018f58:;
    self->f_4 = loc_108;
    if (eax != 0)
    {
        goto L_10018f73;
    }
E_10018f63:;
    self->f_8 = 1u;
    *out_esi = l_10c.f_0;
    return 1u;
L_10018f73:;
E_10018f73:;
    *out_esi = l_10c.f_0;
    return (uint32_t)eax & 0xffffff00u;
}

#undef fn_10312031
#undef l_100
#undef l_104
#undef l_108
#undef l_10c
#undef l_110
#undef l_114
#undef l_118
#undef l_11c
#undef l_120
#undef l_124
#undef l_128
#undef l_12c
#undef l_130

/* the judge's shim includes this file and calls it with 32-bit words */
#define registry_create_ffxi_key(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) (XI_SP(a5) registry_create_ffxi_key(((a0) == 0x10018f0du ? 1u : (a0) == 0x10018f3fu ? 2u : (a0) == 0x10018f43u ? 3u : (a0) == 0x10018f4au ? 4u : (a0) == 0x10018f51u ? 5u : (a0) == 0x10018f58u ? 6u : (a0) == 0x10018f63u ? 7u : (a0) == 0x10018f73u ? 8u : 0u), (struct o_10018ee0_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (struct o_10018ee0_1 *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9)))
