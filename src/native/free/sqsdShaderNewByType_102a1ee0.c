/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102a1ee0 */
#define XI_TYPED
#include "sqsdShaderNewByType_102a1ee0.h"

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
struct o_102a1ee0_r *sqsdShaderNewByType(uint32_t pnx_entry, void *self, struct o_102a1ee0_2 *arg1, uintptr_t in_eax, uintptr_t in_edx, uintptr_t in_esi, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_14 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-20)))
#define l_c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-12)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_14;
    struct o_10005a40_v6732 l_c;
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t eax;
    uint32_t t1;
    uintptr_t t2;
    uintptr_t t3;
    switch (pnx_entry)
    {
        case 1:
            eax = in_eax;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_102a1ef1;
        case 2:
            eax = in_eax;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_102a1ef8;
        case 3:
            eax = in_eax;
            self = ((void *)(*out_ecx));
            in_edx = (*out_edx);
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_102a1efd;
        default:
            break;
    }
    if ((arg1->f_0 - 0xf0001u) > 6u)
    {
        eax = arg1->f_0 - 0xf0001u;
        goto L_102a1efd;
    }
    eax = arg1->f_0 - 0xf0001u;
E_102a1ef1:;
    switch ((uint32_t)eax)
    {
        case 0:
            ;
        case 1:
            ;
        case 2:
            ;
        case 3:
            ;
        case 4:
            ;
        case 5:
            ;
        case 6:
            goto L_102a1ef8;
        default:
            XI_TRAP(0u, "switch");
    }
    return 0;
L_102a1ef8:;
E_102a1ef8:;
    *out_esi = in_esi;
    return (struct o_102a1ee0_r *)(&arg1->p_14);
L_102a1efd:;
E_102a1efd:;
    *out_ecx = (uintptr_t)self;
    *out_edx = in_edx;
    {
        l_c.f_0 = (uintptr_t)(&g_103bd460);
        sq_debug_printf(-20, (uintptr_t)(&g_103b379c), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103b379c));
    }
    t2 = (*out_ecx);
    t3 = (*out_edx);
    {
        l_14.f_0 = arg1->f_0;
        sq_debug_printf(-28, (uintptr_t)(&g_103bd440), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103bd440));
    }
    *out_esi = in_esi;
    return 0;
}

#undef sq_debug_printf
#undef l_14
#undef l_4
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define sqsdShaderNewByType(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) ((uint32_t)(uintptr_t)(XI_SP(a6) sqsdShaderNewByType(((a0) == 0x102a1ef1u ? 1u : (a0) == 0x102a1ef8u ? 2u : (a0) == 0x102a1efdu ? 3u : 0u), (void *)(uintptr_t)(a1), (struct o_102a1ee0_2 *)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9))))
