/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10292420 */
#define XI_TYPED
#include "sqIOReadItems_10292420.h"
#include "SqNibbleSwap_SwapNibblesXor_102924b0.h"
#include "sqIORead_10292320.h"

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
uintptr_t sqIOReadItems(void *self, struct o_100496f0_v2939 *arg4, uintptr_t arg1, uintptr_t arg2, uintptr_t arg3, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_24 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-36)))
#define l_18 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-24)))
#else
    struct o_10005a40_v6732 l_24;
    struct o_10005a40_v6732 l_18;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_edi = in_edi;
    uintptr_t reg_esi = in_esi;
    uintptr_t eax;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    *out_ecx = (uintptr_t)self;
    *out_edx = in_edx;
    t1 = (XI_AT(-36) sqIORead((uintptr_t)((void *)(*out_ecx)), arg4, (struct o_1027d6e0_3 *)arg1, arg2, arg3, reg_edi, (*out_edx), reg_esi, &pnx_callee_eax, out_ecx, out_edx));
    t2 = (*out_ecx);
    t3 = (*out_edx);
    if (t1 == arg3)
    {
        eax = t1;
        ecx = t2;
        edx = t3;
        ebx = t1;
    }
    else
    {
        eax = t1;
        edx = t3;
        ebx = t1;
        if ((arg4->f_c & 0x10u) == 0u)
        {
            ecx = (uintptr_t)arg4;
        }
        else
        {
            *out_eax = eax;
            *out_ecx = (uintptr_t)arg4;
            *out_edx = edx;
            {
                l_18.f_0 = (uintptr_t)(&g_103bb100);
                t4 = sq_debug_printf(-32, (uintptr_t)(&g_103b379c), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103b379c));
            }
            t5 = (*out_ecx);
            t6 = (*out_edx);
            *out_ecx = t5;
            *out_edx = t6;
            {
                l_24.f_0 = arg3;
                t7 = sq_debug_printf(-44, (uintptr_t)(&g_103bb218), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103bb218));
            }
            t8 = (*out_ecx);
            t9 = (*out_edx);
            eax = t7;
            ecx = t8;
            edx = t9;
        }
    }
    if (g_109f8269 != 0u)
    {
        eax = ((uint32_t)eax & 0xffffff00u) | g_109f8269;
        SqNibbleSwap_SwapNibblesXor(arg1, (uint32_t)arg2 * (uint32_t)arg3, (uint32_t)eax, edx);
    }
    return ebx;
}

#undef sq_debug_printf
#undef l_18
#undef l_24

/* the judge's shim includes this file and calls it with 32-bit words */
#define sqIOReadItems(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11) ((uint32_t)(uintptr_t)(XI_SP(a8) sqIOReadItems((void *)(uintptr_t)(a0), (struct o_100496f0_v2939 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11))))
