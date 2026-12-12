/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101fe4d0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndTrackMenu_reset_list_step_item_list_row_reset_colors_a_step_GetItemDataMenber_101fe4d0.h"

uint32_t YkWndTrackMenu_reset_list_step_item_list_row_reset_colors_a_step_GetItemDataMenber(uint32_t arg1, uint32_t *out_eax)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t ecx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t2;
    t1 = xi_ld16(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10663aacu))) + (48));
    *out_eax = t1;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
    t2 = ((uint32_t (*)(uint32_t))(uintptr_t)0x1015b9e0u)(t1);
    if (t2 == 0u)
    {
        eax = t2;
        goto L_101fe530;
    }
    eax = t2;
    if (xi_ld32(XI_PTR(unsigned char *, eax) + (5424)) == 0u) goto L_101fe530;
    esi = xi_ld32(XI_PTR(unsigned char *, eax) + (5424));
    if ((int32_t)(arg1 - 0x7080u & 0x80000007u) >= 0)
    {
        ecx = arg1 - 0x7080u & 0x80000007u;
    }
    else
    {
        ecx = ((arg1 - 0x7080u & 0x80000007u) - 1u | 0xfffffff8u) + 1u;
    }
    return ((uint32_t)((int32_t)(arg1 + ((uint32_t)((int32_t)(arg1 - 0x7080u) >> 0x1fu) & 7u) - 0x7080u) >> 3u) & 0xffffff00u) | (xi_ld8(XI_PTR(unsigned char *, esi + (uint32_t)((int32_t)(arg1 + ((uint32_t)((int32_t)(arg1 - 0x7080u) >> 0x1fu) & 7u) - 0x7080u) >> 3u))) & (uint8_t)(1u << (ecx & 0x1fu))) != 0u;
L_101fe530: ;
    return eax & 0xffffff00u;
    return eax;
}
