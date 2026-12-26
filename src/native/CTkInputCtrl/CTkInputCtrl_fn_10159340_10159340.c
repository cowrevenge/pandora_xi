/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10159340.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkInputCtrl_fn_10159340_10159340.h"
#include "CTkMsgWinData_CTkMsgWinData_AddMsg_10129de0.h"

uint32_t CTkInputCtrl_fn_10159340(struct CTkInputCtrl *self, uint32_t pnx_sp0_src, uint32_t *out_eax)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_edx = 0u;
uint32_t t1;

    self->field_0x84 = (uint32_t)(0u);
;
    self->field_0x88 = (uint32_t)(0u);
;
    *out_eax = 0u;
    t1 = CTkMsgWinData_CTkMsgWinData_AddMsg(XI_CAST(struct CTkMsgWinData *, (XI_GLOBAL(uint32_t, 0x10578158u))), 0x13bu, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, (pnx_esp - 0x8u), 0x13bu, 0u, 0u, out_eax, &pnx_callee_edx);
    return (t1 & 0xffffff00u) | 1u;
    return 0u;
}
