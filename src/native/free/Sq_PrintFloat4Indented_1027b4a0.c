/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1027b4a0 */
#define XI_TYPED
#include "Sq_PrintFloat4Indented_1027b4a0.h"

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
void Sq_PrintFloat4Indented(uint32_t pnx_entry, void *self, struct o_10275040_2 *arg1, uintptr_t arg3, uintptr_t in_eax, uint32_t in_edx, uintptr_t in_esi, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_esi = 0u;
    double d3;
    double d4;
    double d5;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t2;
    switch (pnx_entry)
    {
        case 1:
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            goto E_1027b4aa;
        case 2:
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            goto E_1027b4d5;
        default:
            break;
    }
E_1027b4a0:;
    *out_ecx = (uintptr_t)self;
    *out_edx = in_edx;
    (sq_debug_print_indent(0x0u, (uintptr_t)((void *)(*out_ecx)), arg3, in_eax, edx, in_esi, in_esi, &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi), pnx_callee_eax);
    t1 = (*out_ecx);
    t2 = (*out_edx);
    ecx = t1;
    edx = t2;
E_1027b4aa:;
    d3 = (double)arg1->f_c;
    d4 = (double)arg1->f_8;
    d5 = (double)arg1->f_4;
    sq_debug_printf((uintptr_t)(&g_103b27c8), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103b27c8));
E_1027b4d5:;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define Sq_PrintFloat4Indented(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) Sq_PrintFloat4Indented(((a0) == 0x1027b4aau ? 1u : (a0) == 0x1027b4d5u ? 2u : 0u), (void *)(uintptr_t)(a1), (struct o_10275040_2 *)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9))
