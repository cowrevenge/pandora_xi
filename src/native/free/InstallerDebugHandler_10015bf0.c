/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10015bf0 */
#define XI_TYPED
#include "InstallerDebugHandler_10015bf0.h"
#include "InstallerDebugHandler_get_global_helper_10016480.h"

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
uintptr_t InstallerDebugHandler(uintptr_t self, uintptr_t param_1, uintptr_t in_ebp, uint32_t in_edx, uintptr_t in_esi, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_118 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-280)))
#define l_114 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-276)))
#define l_110 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-272)))
#define l_10c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-268)))
#define l_108 ((uint8_t *)(uintptr_t)(xi_my + (-264)))
#else
    struct o_100013c0_t3 l_118;
    struct o_10005a40_v6732 l_114;
    struct o_10005a40_v6732 l_110;
    struct o_100013c0_t3 l_10c;
    uint8_t l_108[264];
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uint32_t reg_eax = 0u;
    uintptr_t reg_ebp = in_ebp;
    uint32_t reg_ebx = 0u;
    uint32_t reg_edi = 0u;
    uintptr_t reg_esi = in_esi;
    uint32_t in_ebx = 0u;
    uint32_t in_edi = 0u;
    uint32_t af;
    uint32_t cf;
    uintptr_t eax;
    uintptr_t ebp;
    uint32_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uint32_t of;
    uint32_t pf;
    uint32_t sf;
    uint32_t t1;
    uintptr_t t10;
    uint32_t t11;
    uint32_t t2;
    uintptr_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uintptr_t t7;
    struct o_10001520_v178 *t8;
    uint32_t t9;
    uint32_t zf;
    if (((uint32_t)((struct o_10002bc0_v2 *)g_103d3cb8)->f_20 - 1u) > 3u)
    {
        goto L_10015c38;
    }
    eax = (uint32_t)((struct o_10002bc0_v2 *)g_103d3cb8)->f_20 - 1u;
    switch ((uint32_t)eax)
    {
        case 0:
            ;
        case 1:
            goto L_10015c0b;
        case 2:
            goto L_10015c1e;
        case 3:
            ecx = self;
            goto L_10015c49;
        default:
            XI_TRAP(0u, "switch");
    }
    return 0;
L_10015c0b:;
    eax = 0u;
    ecx = self;
L_10015c0d:;
    t5 = g_10350664[(int32_t)((uint32_t)eax)];
    l_108[(int32_t)((uint32_t)eax)] = (uint8_t)((uint8_t)t5);
    if (((uint8_t)t5) != 0u)
    {
        eax = ((uint32_t)eax) + 1u;
        ecx = ((uint32_t)ecx & 0xffffff00u) | t5;
        goto L_10015c0d;
    }
    ecx = ((uint32_t)ecx & 0xffffff00u) | t5;
L_10015c49:;
    l_10c.f_0 = in_ebx;
    l_110.f_0 = in_ebp;
    l_114.f_0 = in_esi;
    l_118.f_0 = in_edi;
    t7 = param_1;
    edi = t7;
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
            uint8_t a = (uint8_t)((uint32_t)eax);
            uint8_t b = *((uint8_t *)edi);
            uint8_t r = (uint8_t)(a - b);
            cf = a < b;
            of = (((a ^ b) & (a ^ r)) >> 7) & 1u;
            af = (((a ^ b) ^ r) >> 4) & 1u;
            zf = r == 0;
            sf = (r >> 7) & 1u;
            pf = PARITY(r);
        }
        edi = (uint32_t)edi + (0u ? (-1) : 1u);
        ecx--;
        if (zf)
        {
            break;
        }
    }
    t8 = (struct o_10001520_v178 *)XI_NARROW((uint32_t)edi - (~((uint32_t)ecx)));
    t9 = (uint32_t)ecx;
    edi = (uintptr_t)(l_108);
    ecx = 0xffffffffu;
    cf = 0u;
    pf = PARITY(0xffu);
    af = 0u;
    zf = 0u;
    sf = 1u;
    of = 0u;
    while ((uint32_t)ecx)
    {
        {
            uint8_t a = (uint8_t)((uint32_t)eax);
            uint8_t b = *((uint8_t *)edi);
            uint8_t r = (uint8_t)(a - b);
            cf = a < b;
            of = (((a ^ b) & (a ^ r)) >> 7) & 1u;
            af = (((a ^ b) ^ r) >> 4) & 1u;
            zf = r == 0;
            sf = (r >> 7) & 1u;
            pf = PARITY(r);
        }
        edi = (uint32_t)edi + (0u ? (-1) : 1u);
        ecx--;
        if (zf)
        {
            break;
        }
    }
    t10 = edi;
    esi = (uintptr_t)t8;
    edi = (uint32_t)t10 - 1u;
    ecx = (~t9) >> 2u;
    while ((uint32_t)ecx)
    {
        ((struct o_100013c0_t3 *)edi)->f_0 = ((struct o_100013c0_t3 *)esi)->f_0;
        esi = (uint32_t)esi + (0u ? (-4) : 4u);
        edi = (uint32_t)edi + (0u ? (-4) : 4u);
        ecx--;
    }
    ecx = (~t9) & 3u;
    while ((uint32_t)ecx)
    {
        *((uint8_t *)edi) = (uint8_t)(*((uint8_t *)esi));
        esi = (uint32_t)esi + (0u ? (-1) : 1u);
        edi = (uint32_t)edi + (0u ? (-1) : 1u);
        ecx--;
    }
    eax = (uintptr_t)(l_108);
    ecx = (uintptr_t)(l_108);
    edx = (uint32_t)(t7 - (uintptr_t)(l_108));
    ebx = l_10c.f_0;
    ebp = l_110.f_0;
    esi = l_114.f_0;
    edi = l_118.f_0;
L_10015c8d:;
    t11 = *((uint8_t *)eax);
    ((uint8_t *)eax)[(int32_t)((uint32_t)edx)] = (uint8_t)((uint8_t)t11);
    if (((uint8_t)t11) != 0u)
    {
        eax = (uintptr_t)(((uint8_t *)eax) + (1));
        ecx = ((uint32_t)ecx & 0xffffff00u) | t11;
        goto L_10015c8d;
    }
    eax = (uintptr_t)(((uint8_t *)eax) + (1));
    reg_ebx = ebx;
    reg_esi = esi;
    reg_edi = (uint32_t)edi;
    reg_ebp = ebp;
    *out_edx = (uint32_t)edx;
    return eax;
L_10015c1e:;
    reg_eax = (uint32_t)eax;
    *out_edx = in_edx;
    {
        pnx_callee_eax = reg_eax;
        t2 = (InstallerDebugHandler_get_global_helper(&pnx_callee_eax), (uint32_t)pnx_callee_eax);
    }
    t3 = (*out_edx);
    eax = t2;
    edx = t3;
    l_10c.f_0 = (uint32_t)eax;
    l_110.f_0 = (uintptr_t)(&g_1035065c);
    l_114.f_0 = (uintptr_t)(l_108);
    *out_ecx = (uintptr_t)(l_108);
    {
        l_10c.f_0 = (uint32_t)eax;
        pnx_callee_eax = reg_eax;
        ((uint32_t)fn_10312031(-280, 0x0u, (*out_ecx), (uintptr_t)(l_108), (uintptr_t)(&g_1035065c), reg_ebp, (*out_edx), reg_esi, reg_esi, &pnx_callee_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi, (uintptr_t)(l_108), (uintptr_t)(&g_1035065c)));
    }
    t4 = (uint32_t)(*out_ecx);
    ecx = t4;
    goto L_10015c49;
L_10015c38:;
    eax = 0u;
    ecx = self;
L_10015c3a:;
    t6 = g_10350664[(int32_t)((uint32_t)eax)];
    l_108[(int32_t)((uint32_t)eax)] = (uint8_t)((uint8_t)t6);
    if (((uint8_t)t6) != 0u)
    {
        eax = ((uint32_t)eax) + 1u;
        ecx = ((uint32_t)ecx & 0xffffff00u) | t6;
        goto L_10015c3a;
    }
    ecx = ((uint32_t)ecx & 0xffffff00u) | t6;
    goto L_10015c49;
    return 0u;
}

#undef fn_10312031
#undef l_108
#undef l_10c
#undef l_110
#undef l_114
#undef l_118

/* the judge's shim includes this file and calls it with 32-bit words */
#define InstallerDebugHandler(a0, a1, a2, a3, a4, a5, a6, a7) ((uint32_t)(uintptr_t)(XI_SP(a5) InstallerDebugHandler((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7))))
