/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1028cf60 */
#define XI_TYPED
#include "sqmdIOWriteShadowFlags_1028cf60.h"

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
uint32_t sqmdIOWriteShadowFlags(struct o_1028cf60_0 *arg1, uintptr_t arg2, uintptr_t arg3, uint32_t in_df, uintptr_t in_ebp, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t *out_ecx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_114 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-276)))
#define l_110 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-272)))
#define l_10c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-268)))
#define l_108 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-264)))
#define l_104 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-260)))
#define l_100 (*(struct x_menu_conf1 *)(uintptr_t)(xi_my + (-256)))
#else
    struct o_10005a40_v6732 l_114;
    struct o_10005a40_v6732 l_110;
    struct o_10005a40_v6732 l_10c;
    struct o_10005a40_v6732 l_108;
    struct o_10005a40_v6732 l_104;
    struct x_menu_conf1 l_100;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_edx = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uint32_t af;
    uint32_t cf;
    uint32_t eax = 0u;
    uintptr_t ecx;
    uintptr_t edi;
    uint32_t of;
    uint32_t pf;
    uint32_t sf;
    uintptr_t t1;
    uint32_t zf;
    l_104.f_0 = in_esi;
    l_108.f_0 = in_edi;
    l_10c.f_0 = (uintptr_t)(&g_103d3c84);
    l_110.f_0 = (uintptr_t)(&g_1034f7e0);
    l_114.f_0 = (uintptr_t)(&l_100);
    ((uint32_t)fn_10312031(-280, 0x0u, (*out_ecx), (uintptr_t)(&l_100), (uintptr_t)(&g_1034f7e0), in_ebp, in_edx, in_esi, in_esi, &pnx_callee_eax, &pnx_callee_ebp, out_ecx, &pnx_callee_edx, &pnx_callee_esi, (uintptr_t)(&l_100), (uintptr_t)(&g_1034f7e0)));
    if ((arg1->f_54->a_0[(int32_t)((uint32_t)arg3)].f_0_1 & 0x40u) != 0u)
    {
        ecx = (uintptr_t)arg1->f_54;
        l_10c.f_0 = (uintptr_t)(&l_100);
        l_110.f_0 = (uintptr_t)(&g_103ba2d4);
        l_114.f_0 = (uintptr_t)(&l_100);
        ((uint32_t)fn_10312031(-280, 0x0u, (*out_ecx), (uintptr_t)(&l_100), (uintptr_t)(&g_103ba2d4), in_ebp, in_edx, in_esi, in_esi, &pnx_callee_eax, &pnx_callee_ebp, out_ecx, &pnx_callee_edx, &pnx_callee_esi, (uintptr_t)(&l_100), (uintptr_t)(&g_103ba2d4)));
    }
    if (((int8_t)arg1->f_54->a_0[(int32_t)((uint32_t)arg3)].f_0_1) < 0)
    {
        ecx = (uintptr_t)arg1->f_54;
        l_10c.f_0 = (uintptr_t)(&l_100);
        l_110.f_0 = (uintptr_t)(&g_103ba2c8);
        l_114.f_0 = (uintptr_t)(&l_100);
        ((uint32_t)fn_10312031(-280, 0x0u, (*out_ecx), (uintptr_t)(&l_100), (uintptr_t)(&g_103ba2c8), in_ebp, in_edx, in_esi, in_esi, &pnx_callee_eax, &pnx_callee_ebp, out_ecx, &pnx_callee_edx, &pnx_callee_esi, (uintptr_t)(&l_100), (uintptr_t)(&g_103ba2c8)));
    }
    if (((arg1->f_54->a_0[(int32_t)((uint32_t)arg3)].f_0_4 >> 8u) & 8u) != 0u)
    {
        ecx = (uintptr_t)arg1->f_54;
        l_10c.f_0 = (uintptr_t)(&l_100);
        l_110.f_0 = (uintptr_t)(&g_103ba2bc);
        l_114.f_0 = (uintptr_t)(&l_100);
        ((uint32_t)fn_10312031(-280, 0x0u, (*out_ecx), (uintptr_t)(&l_100), (uintptr_t)(&g_103ba2bc), in_ebp, in_edx, in_esi, in_esi, &pnx_callee_eax, &pnx_callee_ebp, out_ecx, &pnx_callee_edx, &pnx_callee_esi, (uintptr_t)(&l_100), (uintptr_t)(&g_103ba2bc)));
    }
    if (((arg1->f_54->a_0[(int32_t)((uint32_t)arg3)].f_0_4 >> 8u) & 0x20u) == 0u)
    {
        ecx = (uintptr_t)arg1->f_54;
    }
    else
    {
        ecx = (uintptr_t)arg1->f_54;
        l_10c.f_0 = (uintptr_t)(&l_100);
        l_110.f_0 = (uintptr_t)(&g_103ba2b0);
        l_114.f_0 = (uintptr_t)(&l_100);
        *out_ecx = ecx;
        ((uint32_t)fn_10312031(-280, 0x0u, (*out_ecx), (uintptr_t)(&l_100), (uintptr_t)(&g_103ba2b0), in_ebp, in_edx, in_esi, in_esi, &pnx_callee_eax, &pnx_callee_ebp, out_ecx, &pnx_callee_edx, &pnx_callee_esi, (uintptr_t)(&l_100), (uintptr_t)(&g_103ba2b0)));
        t1 = (*out_ecx);
        ecx = t1;
    }
    edi = (uintptr_t)(&l_100);
    eax = 0u;
    ecx = 0xffffffffu;
    cf = 0u;
    pf = PARITY(0u);
    af = 0u;
    zf = 1u;
    sf = 0u;
    of = 0u;
    while ((uint32_t)ecx)
    {
        {
            uint8_t a = (uint8_t)eax;
            uint8_t b = *((uint8_t *)edi);
            uint8_t r = (uint8_t)(a - b);
            cf = a < b;
            of = (((a ^ b) & (a ^ r)) >> 7) & 1u;
            af = (((a ^ b) ^ r) >> 4) & 1u;
            zf = r == 0;
            sf = (r >> 7) & 1u;
            pf = PARITY(r);
        }
        edi = (uint32_t)edi + (in_df ? (-1) : 1u);
        ecx--;
        if (zf)
        {
            break;
        }
    }
    if (((~((uint32_t)ecx)) - 1u) > 2u)
    {
        l_104.f_0 = (uintptr_t)(&l_100);
        l_108.f_0 = (uintptr_t)(&g_103ba2a8);
        l_10c.f_0 = arg2;
        ((uint32_t)fn_10314d95(-272, (*out_ecx), arg2, (uintptr_t)(&g_103ba2a8), 0u, edi, 0u, in_esi, &pnx_callee_eax, out_ecx, &pnx_callee_edx, arg2, (uintptr_t)(&g_103ba2a8)));
    }
    return eax;
}

#undef fn_10312031
#undef fn_10314d95
#undef l_100
#undef l_104
#undef l_108
#undef l_10c
#undef l_110
#undef l_114

/* the judge's shim includes this file and calls it with 32-bit words */
#define sqmdIOWriteShadowFlags(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) (XI_SP(a8) sqmdIOWriteShadowFlags((struct o_1028cf60_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a9)))
