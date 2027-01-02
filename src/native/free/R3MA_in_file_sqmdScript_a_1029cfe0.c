/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1029cfe0 */
#define XI_TYPED
#include "R3MA_in_file_sqmdScript_a_1029cfe0.h"
#include "sqScript_TokenEquals_1028a170.h"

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
uintptr_t R3MA_in_file_sqmdScript_a(void *self, struct o_100384b0_1 *arg1, uintptr_t in_eax, uintptr_t in_edx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_14 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-16)))
#else
    struct o_10005a40_v6732 l_14;
    struct o_10005a40_v6732 l_10;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_ebx = 0u;
    uintptr_t edx;
    uint32_t esi;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    struct x_menu_conf1 *t4;
    uintptr_t t5;
    uint32_t t6;
    uint32_t t7;
    if (arg1 != 0)
    {
        goto L_1029d010;
    }
    *out_eax = in_eax;
    *out_ecx = (uintptr_t)self;
    *out_edx = in_edx;
    {
        l_10.f_0 = (uintptr_t)(&g_103bc974);
        t1 = sq_debug_printf(-24, (uintptr_t)(&g_103b379c), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103b379c));
    }
    t2 = (*out_ecx);
    t3 = (*out_edx);
    {
        l_14.f_0 = (uintptr_t)(&g_103b379c);
        sq_debug_printf(-28, (uintptr_t)(&g_103bc9a4), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103bc9a4));
    }
L_1029d00b:;
    return 0u;
L_1029d010:;
    if (((int32_t)g_109a2854) <= 0)
    {
        goto L_1029d00b;
    }
    edx = in_edx;
    esi = 0u;
L_1029d01b:;
    t4 = g_109a284c->a_0[(int32_t)esi];
    *out_eax = (uintptr_t)g_109a284c;
    t5 = (uintptr_t)g_109a284c;
    t6 = (uint32_t)(XI_AT(-20) sqScript_TokenEquals((uintptr_t)t4, (struct o_10108b50_v680 *)t4, (*out_eax), reg_ebx, edx, (uintptr_t)arg1, out_ecx, out_edx));
    t7 = (uint32_t)(*out_edx);
    if (t6 == 0u)
    {
        goto L_1029d040;
    }
    edx = t7;
    if (((int32_t)(esi + 1u)) < ((int32_t)g_109a2854))
    {
        esi = esi + 1u;
        goto L_1029d01b;
    }
    return 0u;
L_1029d040:;
    return g_109a2850[(int32_t)esi];
}

#undef sq_debug_printf
#undef l_10
#undef l_14

/* the judge's shim includes this file and calls it with 32-bit words */
#define R3MA_in_file_sqmdScript_a(a0, a1, a2, a3, a4, a5, a6, a7) ((uint32_t)(uintptr_t)(XI_SP(a4) R3MA_in_file_sqmdScript_a((void *)(uintptr_t)(a0), (struct o_100384b0_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7))))
