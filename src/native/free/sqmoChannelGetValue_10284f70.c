/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10284f70 */
#define XI_TYPED
#include "sqmoChannelGetValue_10284f70.h"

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
struct o_1027d130_8 *sqmoChannelGetValue(uint32_t pnx_entry, void *self, struct o_10056ef0_0 *arg1, uintptr_t arg2, uintptr_t in_edx, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_18 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-24)))
#define l_c (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-12)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10010020_4 l_18;
    struct o_10010020_4 l_c;
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t eax;
    uintptr_t t1;
    uintptr_t t2;
    struct o_1027d130_8 *t3;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            self = ((void *)(*out_ecx));
            in_edx = (*out_edx);
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_10284f7c;
        case 2:
            eax = (*out_eax);
            in_edx = (*out_edx);
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_10284fa2;
        default:
            break;
    }
    if (arg1->f_14 != 0)
    {
        eax = arg1->f_14;
        goto L_10284fa2;
    }
    eax = arg1->f_14;
E_10284f7c:;
    *out_ecx = (uintptr_t)self;
    *out_edx = in_edx;
    {
        l_c.f_0 = (uintptr_t)(&g_103b79a8);
        sq_debug_printf(-20, (uintptr_t)(&g_103b379c), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103b379c));
    }
    t1 = (*out_ecx);
    t2 = (*out_edx);
    {
        l_18.f_0 = (uintptr_t)arg1;
        sq_debug_printf(-32, (uintptr_t)(&g_103b7974), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103b7974));
    }
    *out_esi = in_esi;
    return 0;
L_10284fa2:;
E_10284fa2:;
    *out_eax = eax;
    t3 = (struct o_1027d130_8 *)((struct o_1027d130_8 *)(XI_CALL_AT(-4, (uintptr_t)eax, 0x12u, (uintptr_t)0u, (uintptr_t)arg2, (uintptr_t)0u, 2u, (uintptr_t)arg1, (uintptr_t)arg2)));
    *out_esi = in_esi;
    return t3;
}

#undef sq_debug_printf
#undef l_18
#undef l_4
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define sqmoChannelGetValue(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10) ((uint32_t)(uintptr_t)(XI_SP(a6) sqmoChannelGetValue(((a0) == 0x10284f7cu ? 1u : (a0) == 0x10284fa2u ? 2u : 0u), (void *)(uintptr_t)(a1), (struct o_10056ef0_0 *)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10))))
