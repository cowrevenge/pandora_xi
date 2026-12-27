/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100a37a0 */
#define XI_TYPED
#include "menu_do_menu_button_draw_text_shadow_shared_step_100a37a0.h"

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
uint32_t menu_do_menu_button_draw_text_shadow_shared_step(uint32_t pnx_entry, void *self, uintptr_t arg1, uintptr_t arg2, uintptr_t in_ebp, uintptr_t in_edx, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uint32_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uint32_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uint32_t t8;
    switch (pnx_entry)
    {
        case 1:
            goto E_100a37a8;
        case 2:
            self = ((void *)(*out_ecx));
            in_edx = (*out_edx);
            goto E_100a37ab;
        case 3:
            self = ((void *)(*out_ecx));
            in_edx = (*out_edx);
            goto E_100a37af;
        case 4:
            self = ((void *)(*out_ecx));
            in_edx = (*out_edx);
            goto E_100a37d7;
        default:
            break;
    }
E_100a37a0:;
    if (((uint8_t)arg2) < 0xcu)
    {
        goto L_100a37ab;
    }
E_100a37a8:;
    return (uint32_t)arg2 & 0xffffff00u;
L_100a37ab:;
E_100a37ab:;
    if (((uint8_t)arg2) > 3u)
    {
        goto L_100a37d7;
    }
E_100a37af:;
    t1 = ((uint8_t)arg2) + 0x1b2u;
    *out_eax = t1;
    *out_ecx = (uintptr_t)self;
    *out_edx = in_edx;
    t2 = XI_CALL_AT(0, (uintptr_t)c_10152ef0, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)0xcu, (uintptr_t)t1);
    t3 = (*out_ecx);
    t4 = (*out_edx);
    *out_eax = arg1;
    t5 = ((uint32_t)fn_10312031(-24, 0x0u, (*out_ecx), arg1, (uintptr_t)(&g_1034f7e0), in_ebp, (*out_edx), in_esi, in_esi, out_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi, arg1, (uintptr_t)(&g_1034f7e0)));
    return (t5 & 0xffffff00u) | 1u;
L_100a37d7:;
E_100a37d7:;
    *out_eax = (uint8_t)arg2;
    *out_edx = in_edx;
    t6 = XI_CALL_AT(-4, (uintptr_t)c_10152ef0, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)0xcu, (uintptr_t)0x1b6u);
    t7 = (*out_edx);
    t8 = ((uint32_t)fn_10312031(-16, 0x0u, (uintptr_t)((void *)(*out_ecx)), arg1, t6, in_ebp, (*out_edx), in_esi, in_esi, out_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi, arg1, t6));
    return (t8 & 0xffffff00u) | 1u;
    return 0u;
}

#undef fn_10312031

/* the judge's shim includes this file and calls it with 32-bit words */
#define menu_do_menu_button_draw_text_shadow_shared_step(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10) (XI_SP(a7) menu_do_menu_button_draw_text_shadow_shared_step(((a0) == 0x100a37a8u ? 1u : (a0) == 0x100a37abu ? 2u : (a0) == 0x100a37afu ? 3u : (a0) == 0x100a37d7u ? 4u : 0u), (void *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10)))
