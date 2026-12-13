/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101fcf60.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndMapList_YkWndMapList_do_item_container_is_accessible_101fcf60.h"
#include "GetMenuRes_101cb830.h"
#include "item_container_is_accessible_101cb7a0.h"

void YkWndMapList_YkWndMapList_do_item_container_is_accessible(struct YkWndMapList *self, uint32_t arg1, uint32_t arg2, uint32_t in_edx, uint32_t *out_edx)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t t1;
    uint32_t t10;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-8)));
    t1 = item_container_is_accessible(0u, arg2);
    if (t1 == 0u)
    {
        eax = t1;
    }
    else
    {
        eax = t1;
        t2 = xi_ld32(XI_PTR(unsigned char *, eax) + (20));
        t3 = xi_ld32(XI_PTR(unsigned char *, eax) + (16));
        t4 = xi_ld32(XI_PTR(unsigned char *, eax) + (12));
        t5 = xi_ld32(XI_PTR(unsigned char *, eax) + (8));
        t6 = xi_ld32(XI_PTR(unsigned char *, eax) + (4));
        *out_edx = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
        t7 = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
        xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-36)));
        t8 = GetMenuRes(arg2, eax);
        t9 = in_edx;
        xi_st32(pnx_sp0 + (36), xi_ld32(pnx_sp0 + (-8)));
        t10 = ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))(uintptr_t)0x101fcec0u)(arg1, t8, t7, t6, t5, t4, t3, t2, arg2);
        eax = t10;
    }
    return;
}
