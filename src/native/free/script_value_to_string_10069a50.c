/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10069a50 */
#define XI_TYPED
#include "script_value_to_string_10069a50.h"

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
struct o_10001520_v178 *script_value_to_string(struct o_10069a50_0 *self, uintptr_t in_ebp, uintptr_t in_edx, uintptr_t in_esi, uintptr_t *out_ecx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_8;
    struct o_10005a40_v6732 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uint32_t reg_eax = 0u;
    uintptr_t reg_ebp = in_ebp;
    uintptr_t reg_edx = in_edx;
    uintptr_t reg_esi = in_esi;
    uint32_t eax;
    uint32_t t1;
    if (self->f_4 > 4u)
    {
        goto L_10069aaa;
    }
    eax = self->f_4;
    switch (eax)
    {
        case 0:
            ;
        case 1:
            goto L_10069a5f;
        case 2:
            goto L_10069a7a;
        case 3:
            goto L_10069a9a;
        case 4:
            goto L_10069aa7;
        default:
            XI_TRAP(0u, "switch");
    }
    return 0;
L_10069a5f:;
    {
        l_4.f_0 = (uintptr_t)self->f_0;
        pnx_callee_eax = reg_eax;
        ((uint32_t)fn_10312031(-16, 0x0u, (*out_ecx), (uintptr_t)(&g_1047bf64), (uintptr_t)(&g_10352ff0), reg_ebp, reg_edx, reg_esi, reg_esi, &pnx_callee_eax, &pnx_callee_ebp, out_ecx, &reg_edx, &pnx_callee_esi, (uintptr_t)(&g_1047bf64), (uintptr_t)(&g_10352ff0)));
    }
    return (struct o_10001520_v178 *)(&g_1047bf64);
L_10069a7a:;
    {
        l_8.f_0 = (uint32_t)cow_dlo((double)(*(float *)((unsigned char *)self)));
        l_4.f_0 = (uint32_t)cow_dhi((double)(*(float *)((unsigned char *)self)));
        pnx_callee_eax = reg_eax;
        ((uint32_t)fn_10312031(-20, 0x0u, (*out_ecx), (uintptr_t)(&g_1047bf64), (uintptr_t)(&g_10353bac), reg_ebp, reg_edx, reg_esi, reg_esi, &pnx_callee_eax, &pnx_callee_ebp, out_ecx, &reg_edx, &pnx_callee_esi, (uintptr_t)(&g_1047bf64), (uintptr_t)(&g_10353bac)));
    }
    return (struct o_10001520_v178 *)(&g_1047bf64);
L_10069a9a:;
    g_1047bf64.f_0 = (uint8_t)0u;
    return (struct o_10001520_v178 *)(&g_1047bf64);
L_10069aa7:;
    return self->f_0;
L_10069aaa:;
    return 0;
}

#undef fn_10312031
#undef l_4
#undef l_8

/* the judge's shim includes this file and calls it with 32-bit words */
#define script_value_to_string(a0, a1, a2, a3, a4, a5) ((uint32_t)(uintptr_t)(XI_SP(a4) script_value_to_string((struct o_10069a50_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a5))))
