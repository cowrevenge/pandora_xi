/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101e5240 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "YkWndClinkList_fn_101e5240_101e5240.h"
#include "get_font_by_index_101c8c30.h"

uint32_t YkWndClinkList_fn_101e5240(struct o_101e5240_0 *self, uint32_t in_edx, uintptr_t *out_eax, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_eax = 0u;
    struct o_n22444 **t1;
    uint32_t t2;
    uintptr_t t3;
    uintptr_t t4;
    struct o_n22212 **t5;
    uintptr_t t6;
    uintptr_t t7;
    *out_edx = in_edx;
    t1 = (get_font_by_index(1u, &pnx_callee_eax), ((struct o_n22444 **)pnx_callee_eax));
    t2 = (uint32_t)(*out_edx);
    t3 = (*t1)->f_184;
    t4 = (uintptr_t)(*t1);
    *(uintptr_t *)((unsigned char *)self + XI_BY(0x18, 0x30)) = t3;
    *out_eax = t4;
    t5 = (get_font_by_index(1u, &pnx_callee_eax), ((struct o_n22212 **)pnx_callee_eax));
    t6 = (*t5)->f_184;
    t7 = (uintptr_t)(*t5);
    self->a_0[0].f_1c_4 = t6;
    self->a_0[0].f_14_4 = 0u;
    self->a_0[0].f_30_2 = (uint16_t)0x707u;
    self->a_0[0].f_32_1 = (uint8_t)7u;
    self->a_0[0].f_34_1 = (uint8_t)0u;
    *out_edx = t7;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndClinkList_fn_101e5240(a0, a1, a2, a3, a4) YkWndClinkList_fn_101e5240((struct o_101e5240_0 *)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4))
