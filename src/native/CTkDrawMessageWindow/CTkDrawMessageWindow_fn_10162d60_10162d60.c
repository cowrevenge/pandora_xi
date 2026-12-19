/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10162d60.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkDrawMessageWindow_fn_10162d60_10162d60.h"
#include "CTkDrawMessageWindow_fn_10162d90_10162d90.h"
#include "CTkMenuCtrlData_DisableDrawButton_101192b0.h"

void CTkDrawMessageWindow_fn_10162d60(struct CTkDrawMessageWindow *self, uint32_t in_edx, uint32_t *out_ecx, uint32_t *out_edx)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
    t1 = (CTkDrawMessageWindow_fn_10162d90(XI_PTRP(struct CTkDrawMessageWindow *, self), (*out_edx), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t2 = (*out_edx);
    t3 = ((uint32_t)(uintptr_t)self->field_0x8);
    (CTkMenuCtrlData_DisableDrawButton(XI_CAST(unsigned char *, t3), 1u, 0u, (*out_edx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t4 = (*out_ecx);
    t5 = xi_ld16(XI_PTR(unsigned char *, ((uint32_t)(uintptr_t)self->field_0x18)) + (20));
    self->field_0x3c = (uint32_t)(0u);
;
    self->field_0x2c = (uint16_t)((uint16_t)t5);
;
    return;
}
