/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10161c20.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkDrawMessageWindow_fn_10161c20_10161c20.h"
#include "CTkDrawMessageWindow_fn_10162d60_10162d60.h"
#include "CTkMsgWinData_StoreLogString_101295d0.h"
#include "FsBufferedLog_close_1018ebf0.h"
#include "FsBufferedLog_open_1018ebc0.h"

void CTkDrawMessageWindow_fn_10161c20(struct CTkDrawMessageWindow *self, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_ecx = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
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
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t2 = FsBufferedLog_open(XI_CAST(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t1) + (409668))), in_edx, (pnx_sp0_src - 0x8u), (uint32_t *)(uintptr_t)(out_edx));
    t3 = (*out_edx);
    t4 = CTkMsgWinData_StoreLogString(XI_CAST(unsigned char *, (uint32_t)(xi_ld32(((uint32_t)(uintptr_t)(self)) + 0x18u))), 0u, 8u, 0u, 0u, 0u, 0u, 0u, 0u, t3, 0u, (pnx_sp0_src - 0x18u), out_eax, &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx));
    t5 = (*out_edx);
    t6 = ((uint32_t)(uintptr_t)self->field_0x18);
    self->field_0x5c = (uint32_t)(t4);
;
    *out_edx = t5;
    t7 = FsBufferedLog_close(XI_CAST(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t6) + (409668))), t4, (pnx_sp0_src - 0x8u), out_eax);
    t8 = (*out_edx);
    pnx_esp = pnx_sp0_src - 0x4u;
    *out_edx = t8;
    CTkDrawMessageWindow_fn_10162d60(XI_PTRP(struct CTkDrawMessageWindow *, self), t8, pnx_esp, &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx)); return;
}
