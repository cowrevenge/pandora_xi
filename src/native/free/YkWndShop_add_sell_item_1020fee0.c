/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1020fee0 */
#define XI_TYPED
#include "YkWndShop_add_sell_item_1020fee0.h"
#include "Allocator_Generic_10311bfb.h"
#include "YkWndShop_clear_sell_slots_1020fea0.h"
#include "YkWndShop_set_sell_item_1020fe70.h"

/* not converted yet: CTkInspect_fn_100eb490 */
#ifdef XI_JUDGE32
#include "CTkInspect_fn_100eb490_100eb490.h"
#define CTkInspect_fn_100eb490(a0, a1, a2) ((uintptr_t)(uint32_t)(CTkInspect_fn_100eb490)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t *)(uintptr_t)(a2)))
#else
extern uintptr_t CTkInspect_fn_100eb490(uintptr_t, uintptr_t, uintptr_t *);
#endif
void YkWndShop_add_sell_item(struct o_1020fee0_0 *self, uintptr_t arg1, uintptr_t arg2, uint32_t in_edi, uint32_t in_edx, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edx = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uint16_t *edi;
    uintptr_t edx;
    uint16_t *t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uint32_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uint32_t t9;
    *out_ecx = (uintptr_t)self;
    *out_edx = in_edx;
    t1 = ((uint16_t *)CTkInspect_fn_100eb490(0u, arg1, out_edx));
    t2 = (*out_ecx);
    t3 = (*out_edx);
    if (t1 != 0)
    {
        ecx = t2;
        edx = t3;
        edi = t1;
        if (self->f_14 != 0)
        {
            eax = (uintptr_t)self->f_14;
        }
        else
        {
            *out_edx = edx;
            t4 = (XI_AT(-8) Allocator_Generic(XI_ROOM(0x1e8u), &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx));
            *out_edx = pnx_callee_edx;
            t5 = (*out_edx);
            if (t4 == 0)
            {
                eax = t4;
                edx = t5;
                ecx = 0u;
            }
            else
            {
                eax = t4;
                ecx = t4;
                edx = t5;
                *out_eax = eax;
                *out_edx = edx;
                *out_ecx = ecx;
                t6 = YkWndShop_clear_sell_slots((struct o_1020fea0_0 *)ecx, out_edx);
                t7 = (*out_ecx);
                t8 = (*out_edx);
                eax = t6;
                ecx = t7;
                edx = t8;
            }
            self->f_14 = (struct o_10004f10_18 *)ecx;
        }
        t9 = ((uint32_t)edx & 0xffff0000u) | (*edi);
        (YkWndShop_set_sell_item(self->f_14, t9, arg2, out_ecx), 0u);
    }
    return;
}

#undef CTkInspect_fn_100eb490

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndShop_add_sell_item(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) (XI_SP(a6) YkWndShop_add_sell_item((struct o_1020fee0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a3), (a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9)))
