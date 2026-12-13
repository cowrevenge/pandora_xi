/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10159830.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkInputCtrl_fn_10159830_10159830.h"
#include "fn_10312090_10312090.h"

void CTkInputCtrl_fn_10159830(struct CTkInputCtrl *self, uint32_t arg1, uint32_t arg2, uint32_t in_ecx, uint32_t in_edx)
{
    uint32_t pnx_callee_edx = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
    fn_10312090((uint32_t)(uintptr_t)(self + 0x9cu), arg1, 0x18u, arg1, in_edx, &pnx_callee_edx);
    self->field_0xb4 = (uint8_t)(0u);
;
    t1 = xi_ld32(XI_PTR(unsigned char *, arg2) + (0));
    self->field_0xb8 = (uint32_t)(t1);
;
    t2 = xi_ld32(XI_PTR(unsigned char *, arg2) + (4));
    self->field_0xbc = (uint32_t)(t2);
;
    t3 = t1 * 3u + t2 * 2u + (uint32_t)((int32_t)(uintptr_t)(uint32_t)(uintptr_t)(self) >> 3u);
    self->field_0xc0 = (uint32_t)(t3);
;
    return;
}
