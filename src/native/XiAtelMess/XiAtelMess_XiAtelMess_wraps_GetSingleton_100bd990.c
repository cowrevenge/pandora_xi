/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100bd990.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiAtelMess_XiAtelMess_wraps_GetSingleton_100bd990.h"
#include "CastCallBack_do_GetCell_1022bf10.h"
#include "XiAtelMess_fn_1022bda0_1022bda0.h"

void XiAtelMess_XiAtelMess_wraps_GetSingleton(uint32_t arg, uint32_t eax, uint32_t ecx, uint32_t in_eax, uint32_t in_ecx, uint32_t pnx_sp0_src, uint32_t *out_ecx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x4u;
/*
     * Original stack effect:
     *   push arg
     *   call FUN_1022bda0          ; bare ret, argument remains on stack
     *   mov  ecx, eax              ; ecx = return; ret 4, pops the same argument
     *   ret  4
     *
     * To preserve the shared argument slot exactly, push the argument once
     * and invoke both callees with zero helper-managed arguments.
     */
    xi_st32(pnx_sp0 + (-4), (uint32_t)(arg));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);

    (XiAtelMess_fn_1022bda0((pnx_esp - 0x4u), &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx), 0u);

    *out_ecx = in_eax;

    CastCallBack_do_GetCell(XI_CAST(unsigned char *, in_ecx), 0u, 0u, (pnx_esp - 0x4u));
}
