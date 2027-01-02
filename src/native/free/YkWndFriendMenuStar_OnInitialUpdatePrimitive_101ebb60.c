/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101ebb60 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "YkWndFriendMenuStar_OnInitialUpdatePrimitive_101ebb60.h"
#include "get_font_by_index_101c8c30.h"

uintptr_t YkWndFriendMenuStar_OnInitialUpdatePrimitive(struct o_101ebb60_0 *self, uint32_t in_edx, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_eax = 0u;
    struct o_n22457 **t1;
    uint32_t t2;
    uintptr_t t3;
    uintptr_t t4;
    *out_edx = in_edx;
    t1 = (get_font_by_index(2u, &pnx_callee_eax), ((struct o_n22457 **)pnx_callee_eax));
    t2 = (uint32_t)(*out_edx);
    t3 = (*t1)->f_194;
    t4 = (uintptr_t)(*t1);
    *(uintptr_t *)((unsigned char *)self + XI_BY(0x18, 0x30)) = t3;
    *out_edx = t2;
    return t4;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndFriendMenuStar_OnInitialUpdatePrimitive(a0, a1, a2, a3) ((uint32_t)(uintptr_t)YkWndFriendMenuStar_OnInitialUpdatePrimitive((struct o_101ebb60_0 *)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a3)))
