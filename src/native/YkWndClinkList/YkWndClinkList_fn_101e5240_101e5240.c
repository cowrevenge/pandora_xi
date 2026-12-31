/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101e5240 */
#define XI_TYPED
#include "YkWndClinkList_fn_101e5240_101e5240.h"

/* not converted yet: get_font_by_index */
#ifdef XI_JUDGE32
#include "get_font_by_index_101c8c30.h"
#define get_font_by_index(a0, a1) (get_font_by_index)((uint32_t)(uintptr_t)(a0), (uint32_t *)(uintptr_t)(a1))
#else
extern void get_font_by_index(uintptr_t, uintptr_t *);
#endif
uint32_t YkWndClinkList_fn_101e5240(struct o_101e5240_0 *self, uint32_t in_edx, uintptr_t *out_eax, uintptr_t *out_edx)
{
    struct o_n18456 **t1;
    uint32_t t2;
    uintptr_t t3;
    uintptr_t t4;
    struct o_n18248 **t5;
    uintptr_t t6;
    uintptr_t t7;
    *out_edx = in_edx;
    t1 = (get_font_by_index(1u, out_eax), ((struct o_n18456 **)(*out_eax)));
    t2 = (uint32_t)(*out_edx);
    t3 = (*t1)->f_184;
    t4 = (uintptr_t)(*t1);
    self->a_0_148[0].f_18 = t3;
    *out_eax = t4;
    t5 = (get_font_by_index(1u, out_eax), ((struct o_n18248 **)(*out_eax)));
    t6 = (*t5)->f_184;
    t7 = (uintptr_t)(*t5);
    self->a_0_148[0].f_1c = t6;
    self->a_0_148[0].f_14 = 0u;
    self->f_30_2 = (uint16_t)0x707u;
    self->f_32_1 = (uint8_t)7u;
    self->a_0_148[0].f_34 = (uint8_t)0u;
    *out_edx = t7;
    return 0u;
}

#undef get_font_by_index

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndClinkList_fn_101e5240(a0, a1, a2, a3, a4) YkWndClinkList_fn_101e5240((struct o_101e5240_0 *)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4))
