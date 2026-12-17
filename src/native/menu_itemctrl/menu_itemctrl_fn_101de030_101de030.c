/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101de030.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "menu_itemctrl_fn_101de030_101de030.h"
#include "YkWndBazarBuyCtrl_SetBazarChar_101de060.h"
#include "gcEquipInspectedUniqNo_100e56e0.h"
#include "menu_itemctrl_fn_100e5700_100e5700.h"

uint32_t menu_itemctrl_fn_101de030(struct menu_itemctrl *self, uint32_t in_ecx, uint32_t in_edx, uint32_t in_esi, uint32_t machine_edx, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    self->field_0xd = (uint8_t)(0u);
;
    self->field_0xc = (uint8_t)(0u);
;
    self->field_0x10 = (uint8_t)(0u);
;
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
    t1 = (menu_itemctrl_fn_100e5700(&pnx_callee_eax), 0u);
    t2 = in_ecx;
    t3 = machine_edx;
    *out_edx = t3;
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-8)));
    t4 = (gcEquipInspectedUniqNo(&pnx_callee_eax), 0u);
    t5 = machine_edx;
    *out_esi = (uint32_t)(uintptr_t)(self);
    *out_edx = t5;
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-4)));
    t6 = (YkWndBazarBuyCtrl_SetBazarChar((uint32_t)(uintptr_t)(self), t4, t1, 0u), 0u);
    t7 = machine_edx;
    *out_esi = in_esi;
    *out_edx = t7;
    return t6;
    return 0u;
}
