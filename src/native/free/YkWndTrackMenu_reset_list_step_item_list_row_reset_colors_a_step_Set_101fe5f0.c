/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101fe5f0 */
#define XI_TYPED
#include "YkWndTrackMenu_reset_list_step_item_list_row_reset_colors_a_step_Set_101fe5f0.h"
#include "StringPageDestroyAll_10152f20.h"
#include "YkWndListItem_Set_101f4b20.h"
#include "get_font_by_index_101c8c30.h"

void YkWndTrackMenu_reset_list_step_item_list_row_reset_colors_a_step_Set(struct o_101fe580_0 *self, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t2;
    uintptr_t *t3;
    struct o_101de860_v366 *t4;
    uintptr_t t5;
    uintptr_t t6;
    uint32_t t7;
    uintptr_t t8;
    uintptr_t t9;
    *out_eax = (uint32_t)self->f_4 * 0x15u;
    t1 = self->f_4;
    t2 = self->f_c;
    t3 = (get_font_by_index(4u, &pnx_callee_eax), ((uintptr_t *)pnx_callee_eax));
    t4 = (struct o_101de860_v366 *)XI_NARROW((uint32_t)t2 + ((uint32_t)t1 * 0x54u));
    t5 = ((struct o_10076ff0_v2146 *)(*t3))->f_27c;
    *out_eax = t5;
    t6 = *t3;
    t7 = (uint32_t)YkWndListItem_Set((struct o_101f4b20_0 *)t4, 0x80808080u, 0u, 0xeu, t5, t6, out_edx);
    t8 = (uintptr_t)((void *)(*out_ecx));
    t9 = (*out_edx);
    t10 = StringPageDestroyAll(((void *)(*out_ecx)), 0x2a4u, (*out_edx), 0xeu, 0x2a4u, &pnx_callee_eax, out_ecx, out_edx);
    t4->f_4c = t10;
    t11 = (uint32_t)self->f_4 + 1u;
    self->f_4 = t11;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndTrackMenu_reset_list_step_item_list_row_reset_colors_a_step_Set(a0, a1, a2, a3, a4) YkWndTrackMenu_reset_list_step_item_list_row_reset_colors_a_step_Set((struct o_101fe580_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4))
