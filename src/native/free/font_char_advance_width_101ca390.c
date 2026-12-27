/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101ca390 */
#define XI_TYPED
#include "font_char_advance_width_101ca390.h"

/* not converted yet: font_char_advance */
#ifdef XI_JUDGE32
#include "font_char_advance_1011d840.h"
#define font_char_advance(a0, a1, a2, a3) ((uintptr_t)(uint32_t)(font_char_advance)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t *)(uintptr_t)(a3)))
#else
extern uintptr_t font_char_advance(uintptr_t, uintptr_t, uintptr_t, uintptr_t *);
#endif
uintptr_t font_char_advance_width(uintptr_t arg)
{
    uintptr_t l_8;
    uint32_t l_4;
    uintptr_t pnx_callee_edx = 0u;
    uintptr_t *buf = &l_8;
    l_8 = 0u;
    l_4 = 0u;
    ((uint32_t)font_char_advance(arg, (uintptr_t)buf, 0u, &pnx_callee_edx));
    return l_8;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define font_char_advance_width(a0, a1) ((uint32_t)(uintptr_t)font_char_advance_width((uintptr_t)(uintptr_t)(a0)))
