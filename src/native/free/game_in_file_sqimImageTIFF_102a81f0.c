/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102a81f0 */
#define XI_TYPED
#include "game_in_file_sqimImageTIFF_102a81f0.h"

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
uint32_t game_in_file_sqimImageTIFF(struct o_102a81f0_0 *arg1, uintptr_t arg2, uint32_t in_edx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t eax;
    uint32_t ecx;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    void *t5;
    g_109a2888.f_0 = 0u;
    g_109aa890 = 0;
    if (arg1->f_620 == 1u)
    {
        eax = arg1->f_620;
        goto L_102a826c;
    }
    eax = arg1->f_620;
    if (eax == 2u)
    {
        goto L_102a8241;
    }
    *out_ecx = 1u;
    *out_edx = in_edx;
    sq_debug_printf(-20, (uintptr_t)(&g_103b379c), out_eax, out_ecx, out_edx, (uintptr_t)(&g_103b379c), (uintptr_t)(&g_103be434));
    t1 = (*out_ecx);
    t2 = (*out_edx);
    t3 = arg1->f_620;
    *out_eax = t3;
    t4 = sq_debug_printf(-28, (uintptr_t)(&g_103be4cc), out_eax, out_ecx, out_edx, (uintptr_t)(&g_103be4cc), t3);
    return (uint32_t)t4 & 0xffffff00u;
L_102a8241:;
    if (arg1->f_61c != 1u)
    {
        ecx = 1u;
    }
    else
    {
        ecx = arg1->f_624;
    }
    g_109aaaa8.f_0_2 = (uint16_t)((uint16_t)ecx);
    t5 = arg1->f_62c;
    g_109a2888.f_0 = arg2;
    g_109aa890 = t5;
    eax = arg2;
L_102a826c:;
    return ((uint32_t)eax & 0xffffff00u) | ((uint8_t)((uint32_t)eax | 0xffu));
    return (uint32_t)eax;
}

#undef sq_debug_printf

/* the judge's shim includes this file and calls it with 32-bit words */
#define game_in_file_sqimImageTIFF(a0, a1, a2, a3, a4, a5, a6) (XI_SP(a3) game_in_file_sqimImageTIFF((struct o_102a81f0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6)))
