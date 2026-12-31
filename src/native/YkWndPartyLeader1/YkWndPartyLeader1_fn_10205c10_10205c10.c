/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10205c10 */
#define XI_TYPED
#include "YkWndPartyLeader1_fn_10205c10_10205c10.h"

/* not converted yet: get_font_by_index */
#ifdef XI_JUDGE32
#include "get_font_by_index_101c8c30.h"
#define get_font_by_index(a0, a1) (get_font_by_index)((uint32_t)(uintptr_t)(a0), (uint32_t *)(uintptr_t)(a1))
#else
extern void get_font_by_index(uintptr_t, uintptr_t *);
#endif
uintptr_t YkWndPartyLeader1_fn_10205c10(struct o_10205c10_0 *self, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_eax = 0u;
    struct o_10205c10_t3 **t1;
    uintptr_t t2;
    struct o_10205c10_t3 *t3;
    struct o_10205c10_v5 *t4;
    t1 = (get_font_by_index(1u, &pnx_callee_eax), ((struct o_10205c10_t3 **)pnx_callee_eax));
    t2 = (*t1)->f_78c;
    t3 = *t1;
    t4 = self->f_8;
    self->f_18 = t2;
    t4->f_86 = (uint8_t)0u;
    *out_edx = (uintptr_t)t4;
    return (uintptr_t)t3;
    return 0u;
}

#undef get_font_by_index

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndPartyLeader1_fn_10205c10(a0, a1, a2) ((uint32_t)(uintptr_t)YkWndPartyLeader1_fn_10205c10((struct o_10205c10_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a2)))
