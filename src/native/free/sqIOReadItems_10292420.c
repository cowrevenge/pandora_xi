/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10292420 */
#define XI_TYPED
#include "sqIOReadItems_10292420.h"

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
/* not converted yet: sqIORead */
#ifdef XI_JUDGE32
#include "sqIORead_10292320.h"
#ifdef XI_STACK
#define sqIORead(sp, a0, a1, a2, a3, a4, a5, a6, a7, a9, a10, a11) ((uintptr_t)(uint32_t)(sqIORead)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11)))
#else
#define sqIORead(sp, a0, a1, a2, a3, a4, a5, a6, a7, a9, a10, a11) ((uintptr_t)(uint32_t)(sqIORead)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11)))
#endif
#else
extern uintptr_t sqIORead(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *);
#define sqIORead(sp, ...) (sqIORead)(__VA_ARGS__)
#endif
/* not converted yet: SqNibbleSwap_SwapNibblesXor */
#ifdef XI_JUDGE32
#include "SqNibbleSwap_SwapNibblesXor_102924b0.h"
#define SqNibbleSwap_SwapNibblesXor(a0, a1, a2, a3) (SqNibbleSwap_SwapNibblesXor)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3))
#else
extern void SqNibbleSwap_SwapNibblesXor(uintptr_t, uintptr_t, uintptr_t, uintptr_t);
#endif
uintptr_t sqIOReadItems(void *self, uintptr_t arg4, struct o_10292420_2 *arg1, uintptr_t arg2, uintptr_t arg3, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t eax;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edx = in_edx;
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
    t1 = sqIORead(-20, (uintptr_t)((void *)(*out_ecx)), (uintptr_t)arg1, arg2, arg3, arg4, 0u, edx, 0u, out_eax, out_ecx, out_edx);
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
        if ((((struct o_100de9a0_0 *)arg4)->f_c & 0x10u) == 0u)
        {
            ecx = arg4;
        }
        else
        {
            *out_eax = eax;
            *out_ecx = arg4;
            *out_edx = edx;
            t4 = sq_debug_printf(-28, (uintptr_t)(&g_103b379c), out_eax, out_ecx, out_edx, (uintptr_t)(&g_103b379c));
            t5 = (*out_ecx);
            t6 = (*out_edx);
            *out_ecx = t5;
            *out_edx = t6;
            t7 = sq_debug_printf(-32, (uintptr_t)(&g_103bb218), out_eax, out_ecx, out_edx, (uintptr_t)(&g_103bb218));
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
        (SqNibbleSwap_SwapNibblesXor((uintptr_t)arg1, (uint32_t)arg2 * (uint32_t)arg3, eax, edx), 0u);
    }
    return ebx;
    return eax;
}

#undef sq_debug_printf
#undef sqIORead
#undef SqNibbleSwap_SwapNibblesXor

/* the judge's shim includes this file and calls it with 32-bit words */
#define sqIOReadItems(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11) ((uint32_t)(uintptr_t)(XI_SP(a8) sqIOReadItems((void *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (struct o_10292420_2 *)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11))))
