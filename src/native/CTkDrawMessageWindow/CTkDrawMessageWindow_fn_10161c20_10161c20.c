/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10161c20.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkDrawMessageWindow_fn_10161c20_10161c20.h"
#include "FsBufferedLog_close_1018ebf0.h"
#include "FsBufferedLog_open_1018ebc0.h"

void CTkDrawMessageWindow_fn_10161c20(struct CTkDrawMessageWindow *self, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edx = 0u;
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
    uint32_t t8;
    t1 = ((uint32_t)(uintptr_t)self->field_0x18);
    self->field_0x5c = (uint32_t)(0u);
;
    *out_eax = t1;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
    t2 = FsBufferedLog_open(XI_CAST(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t1) + (409668))), in_edx, &pnx_callee_edx);
    t3 = machine_edx;
    t4 = ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t))(uintptr_t)0x101295d0u)(8u, 0u, 0u, 0u);
    t5 = machine_edx;
    t6 = ((uint32_t)(uintptr_t)self->field_0x18);
    self->field_0x5c = (uint32_t)(t4);
;
    *out_edx = t5;
    t7 = FsBufferedLog_close(XI_CAST(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t6) + (409668))), t4, t4, &pnx_callee_eax);
    t8 = machine_edx;
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (0)));
    *out_edx = t8;
    ((void (*)(uint32_t, uint32_t, uint32_t))(uintptr_t)0x10162d60u)(t7, (uint32_t)(uintptr_t)(self), t8); return;
}
