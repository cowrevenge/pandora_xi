/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101d8930.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndItemCtrlAuction_YkWndItemCtrlAuction_set_list_item_for_bid_101d8930.h"
#include "YkWndListItem_Set_101f4b20.h"

uint32_t YkWndItemCtrlAuction_YkWndItemCtrlAuction_set_list_item_for_bid(struct YkWndItemCtrlAuction *self, uint32_t arg1, uint32_t in_eax, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_edx)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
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
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    (YkWndListItem_Set(XI_CAST(unsigned char *, arg1), 0u, 0x3cu, 0x106633f0u, 0x80808080u, in_edx, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t1 = (*out_edx);
    t2 = (self->field_0x898);
    *out_eax = t2;
    t3 = (YkWndListItem_Set(XI_CAST(unsigned char *, arg1), 1u, 0x3du, t2, 0x80808080u, t1, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t4 = (*out_edx);
    t5 = (YkWndListItem_Set(XI_CAST(unsigned char *, arg1), 2u, 0x3eu, 0x106633f0u, 0x80808080u, t4, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t6 = (*out_edx);
    t7 = (YkWndListItem_Set(XI_CAST(unsigned char *, arg1), 3u, 0x3fu, 0x106633f0u, 0x80808080u, t6, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t8 = (*out_edx);
    *out_edx = t8;
    return (t7 & 0xffffff00u) | 1u;
    return eax;
}
