/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100fc180 */
#define XI_TYPED
#include "gcZoneFlgOrSet_100fc180.h"
#include "gcMainDivisionStateSet_100f0550.h"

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
uint32_t gcZoneFlgOrSet(uint32_t arg1, uintptr_t in_ebp, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_108 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-264)))
#define l_104 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-260)))
#define l_100 (*(struct x_menu_conf1 *)(uintptr_t)(xi_my + (-256)))
#else
    struct o_10005a40_v6732 l_108;
    struct o_10005a40_v6732 l_104;
    struct x_menu_conf1 l_100;
#endif
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t loc_104;
    uintptr_t t1;
    uintptr_t t2;
    uint32_t t3;
    uintptr_t t4;
    if (g_104dfd98 != 0)
    {
        eax = g_104dfd98;
        goto L_100fc198;
    }
    eax = g_104dfd98;
    return (uint32_t)eax & 0xffffff00u;
L_100fc198:;
    t1 = (uint32_t)((struct o_10014220_v6 *)eax)->f_3c35c | arg1;
    ((struct o_10014220_v6 *)eax)->f_3c35c = t1;
    if (!((uint32_t)((struct o_10014220_v6 *)g_104dfd98)->f_3c35c & 1u))
    {
        eax = ((struct o_10014220_v6 *)g_104dfd98)->f_3c35c;
        edx = g_104dfd98;
        goto L_100fc1c7;
    }
    edx = g_104dfd98;
    l_104.f_0 = (uintptr_t)(&g_1036246c);
    loc_104 = (uintptr_t)(&g_1036246c);
L_100fc27f:;
    l_108.f_0 = (uintptr_t)(&l_100);
    ecx = arg1;
L_100fc284:;
    *out_edx = edx;
    *out_eax = ((uint32_t)fn_10312031(-268, 0x0u, (*out_ecx), (uintptr_t)(&l_100), loc_104, in_ebp, edx, in_esi, in_esi, out_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi, (uintptr_t)(&l_100), loc_104));
    t2 = (*out_edx);
    edx = t2;
L_100fc28c:;
    l_104.f_0 = (uintptr_t)(&l_100);
    t3 = gcMainDivisionStateSet((uintptr_t)((struct o_100fc180_5 *)(*out_ecx)), (uint8_t *)(&l_100), out_ecx, out_edx);
    t4 = (*out_edx);
    *out_edx = t4;
    return (t3 & 0xffffff00u) | 1u;
L_100fc1c7:;
    if (((uint32_t)eax & 2u) == 0u)
    {
        goto L_100fc1da;
    }
    l_104.f_0 = (uintptr_t)(&g_103514e4);
    l_108.f_0 = (uintptr_t)(&l_100);
    ecx = (uintptr_t)(&l_100);
    loc_104 = (uintptr_t)(&g_103514e4);
    goto L_100fc284;
L_100fc1da:;
    if (((uint32_t)eax & 4u) == 0u)
    {
        goto L_100fc1ed;
    }
    l_104.f_0 = (uintptr_t)(&g_10362468);
    l_108.f_0 = (uintptr_t)(&l_100);
    ecx = arg1;
    edx = (uintptr_t)(&l_100);
    loc_104 = (uintptr_t)(&g_10362468);
    goto L_100fc284;
L_100fc1ed:;
    if (((uint32_t)eax & 8u) == 0u)
    {
        goto L_100fc1fb;
    }
    l_104.f_0 = (uintptr_t)(&g_103514ec);
    loc_104 = (uintptr_t)(&g_103514ec);
    goto L_100fc27f;
L_100fc1fb:;
    if (((uint32_t)eax & 0x10u) == 0u)
    {
        goto L_100fc20b;
    }
    l_104.f_0 = (uintptr_t)(&g_10362464);
    l_108.f_0 = (uintptr_t)(&l_100);
    ecx = (uintptr_t)(&l_100);
    loc_104 = (uintptr_t)(&g_10362464);
    goto L_100fc284;
L_100fc20b:;
    if (((uint32_t)eax & 0x20u) == 0u)
    {
        goto L_100fc21b;
    }
    l_104.f_0 = (uintptr_t)(&g_1034f2a4);
    l_108.f_0 = (uintptr_t)(&l_100);
    ecx = arg1;
    edx = (uintptr_t)(&l_100);
    loc_104 = (uintptr_t)(&g_1034f2a4);
    goto L_100fc284;
L_100fc21b:;
    if (((uint32_t)eax & 0x40u) == 0u)
    {
        goto L_100fc226;
    }
    l_104.f_0 = (uintptr_t)(&g_10362460);
    loc_104 = (uintptr_t)(&g_10362460);
    goto L_100fc27f;
L_100fc226:;
    if (((int8_t)eax) >= 0)
    {
        goto L_100fc236;
    }
    l_104.f_0 = (uintptr_t)(&g_1036245c);
    l_108.f_0 = (uintptr_t)(&l_100);
    ecx = (uintptr_t)(&l_100);
    loc_104 = (uintptr_t)(&g_1036245c);
    goto L_100fc284;
L_100fc236:;
    if (!(((uint32_t)eax >> 8u) & 1u))
    {
        goto L_100fc247;
    }
    l_104.f_0 = (uintptr_t)(&g_10362458);
    l_108.f_0 = (uintptr_t)(&l_100);
    ecx = arg1;
    edx = (uintptr_t)(&l_100);
    loc_104 = (uintptr_t)(&g_10362458);
    goto L_100fc284;
L_100fc247:;
    if ((((uint32_t)eax >> 8u) & 2u) == 0u)
    {
        goto L_100fc253;
    }
    l_104.f_0 = (uintptr_t)(&g_10354010);
    loc_104 = (uintptr_t)(&g_10354010);
    goto L_100fc27f;
L_100fc253:;
    if ((((uint32_t)eax >> 8u) & 4u) == 0u)
    {
        goto L_100fc264;
    }
    l_104.f_0 = (uintptr_t)(&g_10357ccc);
    l_108.f_0 = (uintptr_t)(&l_100);
    ecx = (uintptr_t)(&l_100);
    loc_104 = (uintptr_t)(&g_10357ccc);
    goto L_100fc284;
L_100fc264:;
    if ((((uint32_t)eax >> 8u) & 0x20u) == 0u)
    {
        goto L_100fc275;
    }
    l_104.f_0 = (uintptr_t)(&g_10357cc8);
    l_108.f_0 = (uintptr_t)(&l_100);
    ecx = arg1;
    edx = (uintptr_t)(&l_100);
    loc_104 = (uintptr_t)(&g_10357cc8);
    goto L_100fc284;
L_100fc275:;
    if ((((uint32_t)eax >> 8u) & 0x40u) == 0u)
    {
        goto L_100fc28c;
    }
    l_104.f_0 = (uintptr_t)(&g_10357cc4);
    loc_104 = (uintptr_t)(&g_10357cc4);
    goto L_100fc27f;
    return (uint32_t)eax;
}

#undef fn_10312031
#undef l_100
#undef l_104
#undef l_108

/* the judge's shim includes this file and calls it with 32-bit words */
#define gcZoneFlgOrSet(a0, a1, a2, a3, a4, a5, a6) (XI_SP(a3) gcZoneFlgOrSet((a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6)))
