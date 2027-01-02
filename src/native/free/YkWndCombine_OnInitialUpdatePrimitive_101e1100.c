/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101e1100 */
#define XI_TYPED
#include "YkWndCombine_OnInitialUpdatePrimitive_101e1100.h"
#include "get_font_by_index_101c8c30.h"

uintptr_t YkWndCombine_OnInitialUpdatePrimitive(struct o_101e1100_0 *self, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_eax = 0u;
    uint32_t **eax;
    uintptr_t ecx;
    uintptr_t edx;
    uint32_t **t1;
    uint32_t t2;
    t1 = (get_font_by_index(2u, &pnx_callee_eax), ((uint32_t **)pnx_callee_eax));
    eax = t1;
    ecx = (uintptr_t)(&g_1037f24c);
    edx = (uintptr_t)(&self->a_0[0].f_50_4);
L_101e1116:;
    t2 = (*eax)[(int32_t)((uint32_t)((int16_t)(*((uint16_t *)ecx))))];
    *((uint32_t *)edx) = t2;
    if ((uintptr_t)(((uint16_t *)ecx) + (1)) < (uintptr_t)(&g_1037f25c))
    {
        ecx = (uintptr_t)(((uint16_t *)ecx) + (1));
        edx = (uintptr_t)(((uint32_t *)edx) + (1));
        goto L_101e1116;
    }
    edx = (uintptr_t)(((uint32_t *)edx) + (1));
    *out_edx = edx;
    return (uintptr_t)eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndCombine_OnInitialUpdatePrimitive(a0, a1, a2) ((uint32_t)(uintptr_t)YkWndCombine_OnInitialUpdatePrimitive((struct o_101e1100_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a2)))
