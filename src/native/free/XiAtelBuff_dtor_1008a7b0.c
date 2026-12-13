/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1008a7b0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiAtelBuff_dtor_1008a7b0.h"
#include "XiAtelBuff_EventDelete_1008ee30.h"
#include "XiAtelBuff_fn_10092900_10092900.h"

void XiAtelBuff_dtor(unsigned char *self, uint32_t ecx, uint32_t esi, uint32_t saved_esi, uint32_t arg_0x4, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edx = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
/* mov dword ptr [esi], 0x1032d69c */
    xi_st32(self + (0), (uint32_t)(0x1032d69cu));

    /* push esi / call FUN_1008ee30 / pop esi
       Preserve esi across the call because the callee may clobber it. */
    xi_st32(pnx_sp0 + (0), (uint32_t)(xi_ld32(pnx_sp0 + (0)) - (uint32_t)(4u)));
    arg_0x4 = (uint32_t)(saved_esi);

    (XiAtelBuff_EventDelete((unsigned char *)(uintptr_t)(uintptr_t)(self), 0u, (uint32_t)(uintptr_t)(self), 0u, 0u, &pnx_callee_eax), 0u);

    xi_st32(pnx_sp0 + (4), (uint32_t)(xi_ld32(pnx_sp0 + (4)) + (uint32_t)(4u)));
    *out_esi = saved_esi;

    /* mov ecx, esi / jmp FUN_10092900
       Tail call with this in ecx. */
    (XiAtelBuff_fn_10092900((struct XiAtelBuff *)(uintptr_t)(uintptr_t)(self), 0u, 0u, 0u, &pnx_callee_edx), 0u);
}
