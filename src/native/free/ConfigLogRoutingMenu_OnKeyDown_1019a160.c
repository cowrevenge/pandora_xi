/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1019a160 */
#define XI_TYPED
#include "ConfigLogRoutingMenu_OnKeyDown_1019a160.h"

/* not converted yet: CTkMenuMng_CreateDrawMenu */
#ifdef XI_JUDGE32
#include "CTkMenuMng_CreateDrawMenu_1015e350.h"
#ifdef XI_STACK
#define CTkMenuMng_CreateDrawMenu(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a12, a13, a14, a15, a16, a17, a18, a19, a20, ...) ((uintptr_t)(uint32_t)(CTkMenuMng_CreateDrawMenu)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)xi_up(xi_my + (sp), (uint32_t[]){__VA_ARGS__}, sizeof((uint32_t[]){__VA_ARGS__}) / 4), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)(a13), (uint32_t)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18), (uint32_t *)(uintptr_t)(a19), (uint32_t *)(uintptr_t)(a20)))
#else
#define CTkMenuMng_CreateDrawMenu(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a12, a13, a14, a15, a16, a17, a18, a19, a20, ...) ((uintptr_t)(uint32_t)(CTkMenuMng_CreateDrawMenu)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)((uint32_t[0x2000]){[0x1f01] = __VA_ARGS__} + 0x1f00), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)(a13), (uint32_t)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18), (uint32_t *)(uintptr_t)(a19), (uint32_t *)(uintptr_t)(a20)))
#endif
#else
extern uintptr_t CTkMenuMng_CreateDrawMenu(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, ...);
#define CTkMenuMng_CreateDrawMenu(sp, ...) (CTkMenuMng_CreateDrawMenu)(__VA_ARGS__)
#endif
uintptr_t ConfigLogRoutingMenu_OnKeyDown(struct o_1003b210_v266 *self, uint32_t arg1, uint32_t arg2, uint32_t in_eax, uintptr_t in_ebx, uintptr_t in_edi, uint32_t in_edx, uintptr_t in_esi, uint32_t in_zf, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax;
    uintptr_t edx;
    uint32_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t2;
    struct o_1019a160_t3 *t3;
    uintptr_t t4;
    struct o_1019a160_t3 *t5;
    uintptr_t t6;
    struct o_1019a160_t3 *t7;
    uintptr_t t8;
    struct o_1019a160_t3 *t9;
    if (((uint16_t)arg1) != 5u)
    {
        eax = in_eax;
        edx = in_edx;
        goto L_1019a1ff;
    }
    if ((((uint32_t)((int16_t)arg2)) - 1u) > 3u)
    {
        eax = ((uint32_t)((int16_t)arg2)) - 1u;
        edx = in_edx;
        goto L_1019a1ff;
    }
    switch (((uint32_t)((int16_t)arg2)) - 1u)
    {
        case 0:
            goto L_1019a182;
        case 1:
            goto L_1019a19d;
        case 2:
            goto L_1019a1b8;
        case 3:
            goto L_1019a1d3;
        default:
            XI_TRAP(0x19a17bu, "switch");
    }
    return 0;
L_1019a182:;
    t8 = self->a_0[0].f_14;
    g_10662748->f_34 = t8;
    t9 = g_10662748;
    t9->f_38 = 0u;
    edx = (uintptr_t)t9;
L_1019a1ec:;
    *out_edx = edx;
    t10 = CTkMenuMng_CreateDrawMenu(-16, 0x0u, (uintptr_t)(&g_10621838), (uintptr_t)(&g_1037a7e4), 1u, 0u, in_edi, in_esi, in_zf, in_ebx, in_edi, in_esi, (uintptr_t)(&g_1037a7e4), 1u, 0u, &pnx_callee_eax, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi, (uintptr_t)(&g_1037a7e4), 1u, 0u);
    t11 = (*out_edx);
    eax = t10;
    edx = t11;
L_1019a1ff:;
    *out_edx = edx;
    return eax;
L_1019a19d:;
    t6 = self->a_0[0].f_14;
    g_10662748->f_34 = t6;
    t7 = g_10662748;
    t7->f_38 = 1u;
    edx = (uintptr_t)t7;
    goto L_1019a1ec;
L_1019a1b8:;
    t4 = self->a_0[0].f_14;
    g_10662748->f_34 = t4;
    t5 = g_10662748;
    t5->f_38 = 2u;
    edx = (uintptr_t)t5;
    goto L_1019a1ec;
L_1019a1d3:;
    t2 = self->a_0[0].f_14;
    g_10662748->f_34 = t2;
    t3 = g_10662748;
    t3->f_38 = 3u;
    edx = (uintptr_t)t3;
    goto L_1019a1ec;
}

#undef CTkMenuMng_CreateDrawMenu

/* the judge's shim includes this file and calls it with 32-bit words */
#define ConfigLogRoutingMenu_OnKeyDown(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10) ((uint32_t)(uintptr_t)(XI_SP(a9) ConfigLogRoutingMenu_OnKeyDown((struct o_1003b210_v266 *)(uintptr_t)(a0), (a1), (a2), (a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (a6), (uintptr_t)(uintptr_t)(a7), (a8), (uintptr_t *)(uintptr_t)(a10))))
