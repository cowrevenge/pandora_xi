/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101d8930.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndItemCtrlAuction_YkWndItemCtrlAuction_set_list_item_for_bid_101d8930.h"
#include "YkWndListItem_Set_101f4b20.h"

uint32_t YkWndItemCtrlAuction_YkWndItemCtrlAuction_set_list_item_for_bid(struct YkWndItemCtrlAuction *self, uint32_t arg1, uint32_t in_eax, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_edx = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    const unsigned char *sp0 = pnx_sp0 + (0);
    if ((self->field_0x89c) == 2u) goto L_101d8942;
    return in_eax & 0xffffff00u;
L_101d8942: ;
    if ((XI_GLOBAL(uint32_t, 0x106633fcu)) != 0u)
    {
        eax = (XI_GLOBAL(uint32_t, 0x106633fcu));
        goto L_101d8951;
    }
    eax = (XI_GLOBAL(uint32_t, 0x106633fcu));
    return eax & 0xffffff00u;
L_101d8951: ;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-8)));
    (YkWndListItem_Set(XI_CAST(unsigned char *, arg1), 0u, 0x3cu, 0x106633f0u, 0x80808080u, in_edx, &pnx_callee_edx), 0u);
    t1 = machine_edx;
    t2 = (self->field_0x898);
    *out_eax = t2;
    t3 = (YkWndListItem_Set(XI_CAST(unsigned char *, arg1), 1u, 0x3du, t2, 0x80808080u, t1, &pnx_callee_edx), 0u);
    t4 = machine_edx;
    t5 = (YkWndListItem_Set(XI_CAST(unsigned char *, arg1), 2u, 0x3eu, 0x106633f0u, 0x80808080u, t4, &pnx_callee_edx), 0u);
    t6 = machine_edx;
    t7 = (YkWndListItem_Set(XI_CAST(unsigned char *, arg1), 3u, 0x3fu, 0x106633f0u, 0x80808080u, t6, &pnx_callee_edx), 0u);
    t8 = machine_edx;
    *out_edx = t8;
    return (t7 & 0xffffff00u) | 1u;
    return eax;
}
