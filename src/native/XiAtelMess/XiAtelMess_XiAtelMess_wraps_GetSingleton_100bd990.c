/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100bd990.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiAtelMess_XiAtelMess_wraps_GetSingleton_100bd990.h"

void XiAtelMess_XiAtelMess_wraps_GetSingleton(uint32_t sp0, uint32_t arg, uint32_t eax, uint32_t ecx, uint32_t in_eax, uint32_t *out_ecx)
{
    unsigned char pnx_frame[76];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 36;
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
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));

    ((uint32_t (*)(void))(uintptr_t)0x1022bda0u)();

    *out_ecx = in_eax;

    ((uint32_t (*)(void))(uintptr_t)0x1022bf10u)();
}
