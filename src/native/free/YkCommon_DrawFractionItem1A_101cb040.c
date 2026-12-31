/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101cb040 */
#define XI_TYPED
#include "YkCommon_DrawFractionItem1A_101cb040.h"

/* not converted yet: get_font_by_index */
#ifdef XI_JUDGE32
#include "get_font_by_index_101c8c30.h"
#define get_font_by_index(a0, a1) (get_font_by_index)((uint32_t)(uintptr_t)(a0), (uint32_t *)(uintptr_t)(a1))
#else
extern void get_font_by_index(uintptr_t, uintptr_t *);
#endif
void YkCommon_DrawFractionItem1A(void *self, uint32_t arg4, uintptr_t arg1, uintptr_t arg2, uintptr_t *out_ecx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uint32_t eax;
    uint32_t edx;
    struct o_n16675 **t1;
    uintptr_t t2;
    *out_ecx = (uintptr_t)self;
    t1 = (get_font_by_index(1u, &pnx_callee_eax), ((struct o_n16675 **)pnx_callee_eax));
    t2 = (*out_ecx);
    if (((uint8_t)arg4) == 0u)
    {
        eax = (*t1)->f_184;
        edx = (*t1)->f_98;
    }
    else
    {
        eax = (*t1)->f_184;
        edx = (*t1)->f_98;
    }
    XI_CALL_AT(0, (uintptr_t)c_101caec0, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 4u, (uintptr_t)arg1, (uintptr_t)((uint32_t)arg2), (uintptr_t)eax, (uintptr_t)edx);
    return;
}

#undef get_font_by_index

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkCommon_DrawFractionItem1A(a0, a1, a2, a3, a4, a5) (XI_SP(a4) YkCommon_DrawFractionItem1A((void *)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a5)))
