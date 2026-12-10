/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101ebb60.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndFriendMenuStar_OnInitialUpdatePrimitive_101ebb60.h"
#include "get_font_by_index_101c8c30.h"

void YkWndFriendMenuStar_OnInitialUpdatePrimitive(unsigned char *self, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    const unsigned char *sp0 = pnx_sp0 + (0);
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
    t1 = (get_font_by_index(2u, &pnx_callee_eax), 0u);
    t2 = machine_edx;
    t3 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t1) + (0))) + (404));
    t4 = xi_ld32(XI_PTR(unsigned char *, t1) + (0));
    xi_st32(self + (24), (uint32_t)(t3));
    *out_edx = t2;
    return;
}
