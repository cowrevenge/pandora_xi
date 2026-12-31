/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101e3610 */
#define XI_TYPED
#include "YkWndClinkItem_bit_math_small_101e3610.h"

/* not converted yet: get_font_by_index */
#ifdef XI_JUDGE32
#include "get_font_by_index_101c8c30.h"
#define get_font_by_index(a0, a1) (get_font_by_index)((uint32_t)(uintptr_t)(a0), (uint32_t *)(uintptr_t)(a1))
#else
extern void get_font_by_index(uintptr_t, uintptr_t *);
#endif
uint32_t YkWndClinkItem_bit_math_small(uintptr_t self, uint32_t arg1, uint32_t in_edx, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_eax = 0u;
    struct o_n17079 **eax;
    uint32_t ecx;
    uint32_t edx;
    struct o_n17079 **t1;
    uintptr_t t2;
    uint32_t t3;
    *out_ecx = self;
    *out_edx = in_edx;
    t1 = (get_font_by_index(1u, &pnx_callee_eax), ((struct o_n17079 **)pnx_callee_eax));
    t2 = (*out_ecx);
    t3 = (uint32_t)(*out_edx);
    if (!(arg1 & 1u))
    {
        eax = t1;
        ecx = ((uint32_t)t2 & 0xffffff00u) | ((uint8_t)arg1);
        edx = t3;
        goto L_101e362c;
    }
    eax = t1;
    edx = t3;
    *out_edx = edx;
    return (*eax)->f_94c;
L_101e362c:;
    if ((ecx & 2u) == 0u)
    {
        goto L_101e363a;
    }
    *out_edx = edx;
    return (*eax)->f_950;
L_101e363a:;
    if ((ecx & 0x10u) == 0u)
    {
        goto L_101e3648;
    }
    *out_edx = (uintptr_t)(*eax);
    return (*eax)->f_95c;
L_101e3648:;
    *out_edx = edx;
    return 0u;
}

#undef get_font_by_index

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndClinkItem_bit_math_small(a0, a1, a2, a3, a4) YkWndClinkItem_bit_math_small((uintptr_t)(uintptr_t)(a0), (a1), (a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4))
