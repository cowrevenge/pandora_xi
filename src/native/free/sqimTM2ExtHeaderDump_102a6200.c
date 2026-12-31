/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102a6200 */
#define XI_TYPED
#include "sqimTM2ExtHeaderDump_102a6200.h"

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
uintptr_t sqimTM2ExtHeaderDump(struct o_10285bf0_0 *arg1, uint32_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uint32_t t1;
    uint32_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uint32_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uint32_t t7;
    uintptr_t t8;
    uintptr_t t9;
    sq_debug_printf(-12, (uintptr_t)(&g_103be18c), out_eax, out_ecx, out_edx, (uintptr_t)(&g_103be18c));
    t1 = (uint32_t)((int8_t)arg1->f_3);
    t2 = (uint32_t)((int8_t)arg1->f_2);
    t3 = (uint32_t)((int8_t)arg1->f_1);
    *out_eax = (uint32_t)((int8_t)arg1->f_0);
    *out_edx = t3;
    t4 = arg1->f_0;
    t5 = sq_debug_printf(-32, (uintptr_t)(&g_103be174), out_eax, out_ecx, out_edx, (uintptr_t)(&g_103be174));
    t6 = (*out_edx);
    t7 = arg1->f_4;
    *out_ecx = t7;
    t8 = sq_debug_printf(-40, (uintptr_t)(&g_103be15c), out_eax, out_ecx, out_edx, (uintptr_t)(&g_103be15c));
    t9 = (*out_ecx);
    t10 = arg1->f_8;
    *out_ecx = t9;
    *out_edx = t10;
    sq_debug_printf(-48, (uintptr_t)(&g_103be144), out_eax, out_ecx, out_edx, (uintptr_t)(&g_103be144));
    t11 = (*out_ecx);
    t12 = (*out_edx);
    t13 = arg1->f_c;
    *out_eax = t13;
    *out_edx = t12;
    t14 = sq_debug_printf(-56, (uintptr_t)(&g_103be12c), out_eax, out_ecx, out_edx, (uintptr_t)(&g_103be12c));
    t15 = (*out_edx);
    *out_edx = t15;
    return t14;
    return 0u;
}

#undef sq_debug_printf

/* the judge's shim includes this file and calls it with 32-bit words */
#define sqimTM2ExtHeaderDump(a0, a1, a2, a3, a4, a5) ((uint32_t)(uintptr_t)(XI_SP(a2) sqimTM2ExtHeaderDump((struct o_10285bf0_0 *)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5))))
