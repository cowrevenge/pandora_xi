/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102597e0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "DmsgText_AppendString_wrapper_a_102597e0.h"
#include "DmsgText_AppendString_10259410.h"
#include "DmsgText_AppendString_wrapper_a_inner_step_10258fc0.h"

uint32_t DmsgText_AppendString_wrapper_a(unsigned char *self, uint32_t arg0, uint32_t arg1, uint32_t arg2, uint32_t pnx_sp0_src)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
if (arg2 == 0xFFFFFFFFu)
    {
        return 0u;
    }

    uint32_t r = (DmsgText_AppendString_wrapper_a_inner_step(arg0, arg1, arg2, &pnx_callee_eax), pnx_callee_eax);
    r = (uint32_t)(uintptr_t)((DmsgText_AppendString((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), r, 0u, 0u, 0u, 0u, (pnx_esp - 0x8u), &pnx_callee_ecx, &pnx_callee_edx), 0u));
    return r;
    return 0u;
}
