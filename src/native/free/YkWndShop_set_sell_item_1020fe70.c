/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1020fe70.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndShop_set_sell_item_1020fe70.h"
#include "YkWndShop_find_free_sell_slot_1020fe30.h"

void YkWndShop_set_sell_item(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t *out_ecx)
{
    uint32_t pnx_callee_eax = 0u;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;

    t1 = (uint32_t)(uintptr_t)((YkWndShop_find_free_sell_slot((uint32_t)(uintptr_t)(self), &pnx_callee_eax), pnx_callee_eax));
    t2 = (*out_ecx);
    if ((int32_t)t1 >= 0)
    {
        eax = t1;
        ecx = t2;
        if ((int32_t)xi_ld32(XI_PTR(unsigned char *, eax * 4u + ecx + 0xa4u)) < 0)
        {
            edx = xi_ld32(XI_PTR(unsigned char *, eax * 4u + ecx + 0xa4u));
            xi_st16(XI_PTR(unsigned char *, eax * 2u + ecx), (uint16_t)((uint16_t)arg1));
            xi_st32(XI_PTR(unsigned char *, eax * 4u + ecx + 0xa4u), (uint32_t)(arg2));
        }
    }
    return;
}
