/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10298c30 */
#define XI_TYPED
#include "sqrdTexturePrint_10298c30.h"

/* not converted yet: sq_debug_printf */
#ifdef XI_JUDGE32
#include "sq_debug_printf_102858b0.h"
#define sq_debug_printf(a0, a2, a3, a4, ...) ((uintptr_t)(uint32_t)(sq_debug_printf)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)((uint32_t[0x2000]){[0x1f01] = __VA_ARGS__} + 0x1f00), (uint32_t *)(uintptr_t)(a2), (uint32_t *)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4)))
#else
extern uintptr_t sq_debug_printf(uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, ...);
#endif
/* not converted yet: sq_debug_print_indent */
#ifdef XI_JUDGE32
#include "sq_debug_print_indent_1028a0d0.h"
#define sq_debug_print_indent(a0, a1, a2, a3, a4, a5, a6, a8, a9, a10, a11) (sq_debug_print_indent)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11))
#else
extern void sq_debug_print_indent(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#endif
uintptr_t sqrdTexturePrint(void *self, struct o_10019030_0 *arg1, uintptr_t arg3, uintptr_t in_eax, uint32_t in_edi, uint32_t in_edx, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    void *t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uint32_t t9;
    *out_ecx = (uintptr_t)self;
    *out_edx = in_edx;
    t1 = (sq_debug_print_indent(0x0u, (uintptr_t)((void *)(*out_ecx)), arg3, in_eax, (*out_edx), in_esi, in_esi, out_eax, out_ecx, out_edx, &pnx_callee_esi), (*out_eax));
    t2 = (*out_ecx);
    t3 = (*out_edx);
    *out_ecx = t2;
    *out_edx = t3;
    t4 = sq_debug_printf((uintptr_t)(&g_103bbe4c), out_eax, out_ecx, out_edx, (uintptr_t)(&g_103bbe4c));
    t5 = ((void *)(*out_ecx));
    t6 = (*out_edx);
    *out_ecx = (uintptr_t)t5;
    *out_edx = t6;
    (sq_debug_print_indent(0x0u, (uintptr_t)((void *)(*out_ecx)), (uint32_t)arg3 + 1u, in_eax, (*out_edx), in_esi, in_esi, out_eax, out_ecx, out_edx, &pnx_callee_esi), (*out_eax));
    t7 = (*out_ecx);
    t8 = (*out_edx);
    t9 = arg1->f_4;
    *out_eax = t9;
    *out_edx = t8;
    t10 = sq_debug_printf((uintptr_t)(&g_103bbe44), out_eax, out_ecx, out_edx, (uintptr_t)(&g_103bbe44));
    t11 = (*out_edx);
    *out_edx = t11;
    return t10;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define sqrdTexturePrint(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10) ((uint32_t)(uintptr_t)sqrdTexturePrint((void *)(uintptr_t)(a0), (struct o_10019030_0 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (a4), (a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10)))
