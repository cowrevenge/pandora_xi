/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101de030.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "menu_itemctrl_fn_101de030_101de030.h"
#include "YkWndBazarBuyCtrl_SetBazarChar_101de060.h"
#include "gcEquipInspectedUniqNo_100e56e0.h"
#include "menu_itemctrl_fn_100e5700_100e5700.h"

uint32_t menu_itemctrl_fn_101de030(struct menu_itemctrl *self, uint32_t in_edx, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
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
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t1 = (menu_itemctrl_fn_100e5700(&pnx_callee_eax), pnx_callee_eax);
    t2 = (*out_ecx);
    t3 = (*out_edx);
    *out_edx = t3;
    pnx_esp = pnx_sp0_src - 0x4u;
    t4 = (gcEquipInspectedUniqNo(&pnx_callee_eax), pnx_callee_eax);
    t5 = (*out_edx);
    *out_esi = (uint32_t)(uintptr_t)(self);
    *out_edx = t5;
    pnx_esp = pnx_sp0_src - 0x8u;
    t6 = (YkWndBazarBuyCtrl_SetBazarChar((uint32_t)(uintptr_t)(self), t4, t1, (pnx_sp0_src - 0x10u), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t7 = (*out_edx);
    *out_esi = in_esi;
    *out_edx = t7;
    return t6;
    return 0u;
}
