/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1008a7b0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiAtelBuff_dtor_1008a7b0.h"
#include "XiAtelBuff_EventDelete_1008ee30.h"
#include "XiAtelBuff_fn_10092900_10092900.h"

void XiAtelBuff_dtor(unsigned char *self, uint32_t ecx, uint32_t esi, uint32_t saved_esi, uint32_t pnx_sp0_src, uint32_t arg_0x4, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
/* mov dword ptr [esi], 0x1032d69c */
    xi_st32(self + (0), (uint32_t)(0x1032d69cu));

    /* push esi / call FUN_1008ee30 / pop esi
       Preserve esi across the call because the callee may clobber it. */
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
    arg_0x4 = (uint32_t)(saved_esi);

    (XiAtelBuff_EventDelete((unsigned char *)(uintptr_t)(uintptr_t)(self), 0u, (pnx_esp - 0x4u), &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx), pnx_callee_eax);

    pnx_esp = pnx_sp0_src - 0x0u;
    *out_esi = saved_esi;

    /* mov ecx, esi / jmp FUN_10092900
       Tail call with this in ecx. */
    (XiAtelBuff_fn_10092900((struct XiAtelBuff *)(uintptr_t)(uintptr_t)(self), 0u, 0u, (pnx_esp - 0x4u), &pnx_callee_edx), 0u);
}
