/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10109700 */
#define XI_TYPED
#include "GNString_bit_math_small_10109700.h"

/* not converted yet: GNString_do_tolower_b */
#ifdef XI_JUDGE32
#include "GNString_do_tolower_b_10109600.h"
#define GNString_do_tolower_b(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a12, a13, a14, a15, a16, a17) ((uintptr_t)(uint32_t)(GNString_do_tolower_b)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17)))
#else
extern uintptr_t GNString_do_tolower_b(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t, uintptr_t *, uintptr_t, uintptr_t *);
#endif
uint32_t GNString_bit_math_small(struct o_1002d980_2 *self, uint32_t in_cf, uint32_t in_ebx, struct o_1002d980_2 *in_edi, struct o_10109700_4 *in_edx, struct o_1002d980_2 *in_esi, uintptr_t arg_0x4)
{
    struct o_10109700_pnx_callee_eax *pnx_callee_eax = 0;
    uintptr_t pnx_callee_ebx = 0u;
    struct o_10109700_pnx_callee_ecx *pnx_callee_ecx = 0;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_edx = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax;
    uint32_t t1;
    if ((uintptr_t)self == (uintptr_t)((struct o_10109700_7 *)arg_0x4))
    {
        goto L_10109726;
    }
    eax = (uintptr_t)((struct o_10109700_7 *)arg_0x4);
    if (((struct o_10109700_7 *)eax)->f_4 == 0)
    {
        goto L_1010971b;
    }
    eax = (uintptr_t)((struct o_10109700_7 *)eax)->f_4;
    t1 = ((struct o_10019030_0 *)eax)->f_4;
    arg_0x4 = t1;
    return ((uint32_t)GNString_do_tolower_b(0x0u, (uintptr_t)in_edx, (uintptr_t)self, in_cf, in_ebx, (uintptr_t)in_edi, (uintptr_t)in_edx, (uintptr_t)in_esi, in_ebx, (uintptr_t)in_edi, (uintptr_t)in_esi, (uintptr_t)&pnx_callee_eax, &pnx_callee_ebx, (uintptr_t)&pnx_callee_ecx, &pnx_callee_edi, (uintptr_t)&pnx_callee_edx, &pnx_callee_esi));
L_1010971b:;
    arg_0x4 = 0u;
    return ((uint32_t)GNString_do_tolower_b(0x0u, (uintptr_t)in_edx, (uintptr_t)self, in_cf, in_ebx, (uintptr_t)in_edi, (uintptr_t)in_edx, (uintptr_t)in_esi, in_ebx, (uintptr_t)in_edi, (uintptr_t)in_esi, (uintptr_t)&pnx_callee_eax, &pnx_callee_ebx, (uintptr_t)&pnx_callee_ecx, &pnx_callee_edi, (uintptr_t)&pnx_callee_edx, &pnx_callee_esi));
L_10109726:;
    return 0u;
    return (uint32_t)eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define GNString_bit_math_small(a0, a1, a2, a3, a4, a5, a6, a7) GNString_bit_math_small((struct o_1002d980_2 *)(uintptr_t)(a0), (a1), (a2), (struct o_1002d980_2 *)(uintptr_t)(a3), (struct o_10109700_4 *)(uintptr_t)(a4), (struct o_1002d980_2 *)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a7))
