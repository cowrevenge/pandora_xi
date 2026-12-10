/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101dd490.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "menu_itemctrl_fn_101dd490_101dd490.h"
#include "YkWndBazarMessage_ClearAll_101dda90.h"

void menu_itemctrl_fn_101dd490(struct menu_itemctrl *self, uint32_t arg1, uint32_t arg2, uint32_t in_eax, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_eax, uint32_t *out_edx)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t edx;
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
    const unsigned char *sp0 = pnx_sp0 + (0);
    if ((uint8_t)arg1 == 0u) goto L_101dd4bc;
    *out_eax = (in_eax & 0xffffff00u) | (uint8_t)arg1;
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
    t1 = (YkWndBazarMessage_ClearAll((uint32_t)(uintptr_t)(self), 0u), 0u);
    t2 = machine_edx;
    *out_edx = t2;
    t3 = (YkWndBazarMessage_ClearAll((uint32_t)(uintptr_t)(self), 1u), 0u);
    t4 = machine_edx;
    *out_edx = t4;
    t5 = (YkWndBazarMessage_ClearAll((uint32_t)(uintptr_t)(self), 4u), 0u);
    t6 = machine_edx;
    self->field_0x19 = (uint8_t)(0u);
;
    *out_edx = t6;
    return;
L_101dd4bc: ;
    if ((uint8_t)arg2 == 0u)
    {
        eax = (in_eax & 0xffffff00u) | (uint8_t)arg2;
        edx = in_edx;
    }
    else
    {
        *out_eax = (in_eax & 0xffffff00u) | (uint8_t)arg2;
        *out_edx = in_edx;
        xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
        t7 = (YkWndBazarMessage_ClearAll((uint32_t)(uintptr_t)(self), 2u), 0u);
        t8 = machine_edx;
        *out_edx = t8;
        t9 = (YkWndBazarMessage_ClearAll((uint32_t)(uintptr_t)(self), 5u), 0u);
        t10 = machine_edx;
        self->field_0x18 = (uint8_t)(0xffu);
;
        eax = t9;
        edx = t10;
    }
    *out_edx = edx;
    return;
}
