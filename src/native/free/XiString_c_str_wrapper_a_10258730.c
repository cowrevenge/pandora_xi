/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10258730.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiString_c_str_wrapper_a_10258730.h"
#include "TargetMenuSubB_do_IsTypeOne_10258230.h"
#include "XiString_c_str_1018d470.h"

void XiString_c_str_wrapper_a(unsigned char *self, uint32_t arg4, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t pnx_sp0_src)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
uint32_t t1;

    t1 = (uint32_t)(uintptr_t)((XiString_c_str((uint32_t *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0xcu), &pnx_callee_eax), pnx_callee_eax));
    TargetMenuSubB_do_IsTypeOne(arg3, arg1, arg2, arg3, arg4, 0u, 0u, 0u, 0u, 0u, (pnx_esp - 0x18u), &pnx_callee_ecx, &pnx_callee_edx);
    return;
}
