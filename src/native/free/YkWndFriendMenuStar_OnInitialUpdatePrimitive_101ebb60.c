/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101ebb60 */
#define XI_TYPED
#include "YkWndFriendMenuStar_OnInitialUpdatePrimitive_101ebb60.h"

/* not converted yet: get_font_by_index */
#ifdef XI_JUDGE32
#include "get_font_by_index_101c8c30.h"
#define get_font_by_index(a0, a1) (get_font_by_index)((uint32_t)(uintptr_t)(a0), (uint32_t *)(uintptr_t)(a1))
#else
extern void get_font_by_index(uintptr_t, uintptr_t *);
#endif
uintptr_t YkWndFriendMenuStar_OnInitialUpdatePrimitive(struct o_1003b210_v264 *self, uint32_t in_edx, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_eax = 0u;
    struct o_n18466 **t1;
    uint32_t t2;
    uintptr_t t3;
    uintptr_t t4;
    *out_edx = in_edx;
    t1 = (get_font_by_index(2u, &pnx_callee_eax), ((struct o_n18466 **)pnx_callee_eax));
    t2 = (uint32_t)(*out_edx);
    t3 = (*t1)->f_194;
    t4 = (uintptr_t)(*t1);
    self->a_0[0].f_18 = t3;
    *out_edx = t2;
    return t4;
    return 0u;
}

#undef get_font_by_index

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndFriendMenuStar_OnInitialUpdatePrimitive(a0, a1, a2, a3) ((uint32_t)(uintptr_t)YkWndFriendMenuStar_OnInitialUpdatePrimitive((struct o_1003b210_v264 *)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a3)))
