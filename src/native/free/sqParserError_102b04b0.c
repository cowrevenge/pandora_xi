/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102b04b0 */
#define XI_TYPED
#include "sqParserError_102b04b0.h"
#include "fn_10311f70_10311f70.h"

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
void sqParserError(uintptr_t param_1, uintptr_t param_2, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_18 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-16)))
#define l_8 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6732 l_18;
    struct o_10005a40_v6732 l_14;
    struct o_100013c0_t3 l_10;
    struct o_10005a40_v6732 l_8;
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t reg_edi = 0u;
    uintptr_t in0_edx = (*out_edx);
    uintptr_t in_edx = in0_edx;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t2;
    *out_edx = in_edx;
    {
        l_8.f_0 = (uintptr_t)(&g_103bf65c);
        l_4.f_0 = 0x204u;
        sq_debug_printf(-16, (uintptr_t)(&g_103b379c), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103b379c));
    }
    t1 = (*out_edx);
    edx = t1;
    *out_ecx = param_2;
    {
        l_18.f_0 = param_2;
        l_14.f_0 = (uintptr_t)(&g_109aeac8);
        l_10.f_0 = (uint32_t)g_109aebc8;
        sq_debug_printf(-32, (uintptr_t)(&g_103bf768), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103bf768));
    }
    t2 = (*out_ecx);
    ecx = t2;
    g_109aebd4 = 0u;
    g_109aebd0 = 0u;
    g_109aebcc = 0u;
    g_109aebd9 = (uint8_t)0u;
    g_109aebd8 = (uint8_t)0u;
    (XI_AT(-36) fn_10311f70((void *)(*out_ecx), (struct o_10311f70_1 *)param_1, reg_edi, param_1, &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx));
    return;
}

#undef sq_debug_printf
#undef l_10
#undef l_14
#undef l_18
#undef l_4
#undef l_8

/* the judge's shim includes this file and calls it with 32-bit words */
#define sqParserError(a0, a1, a2, a3, a4, a5) (XI_SP(a2) sqParserError((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5)))
