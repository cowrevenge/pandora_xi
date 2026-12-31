/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101a75a0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "macro_set_default_name_wrapper_101a75a0.h"
#include "macro_set_default_name_101a7530.h"

uint32_t macro_set_default_name_wrapper(uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t arg_0x4, uint32_t arg_0x8)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax = 0u;
    uint32_t ecx;
    if (arg_0x4 == 0u) goto L_101a75bd;
    ecx = arg_0x4;
    if ((uint8_t)arg_0x8 >= 0xc8u) goto L_101a75bd;
    eax = arg_0x8;
    arg_0x8 = (uint32_t)(eax);
    arg_0x4 = (uint32_t)(ecx);
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    macro_set_default_name(ecx, in_edx, 0u, 0u, pnx_esp, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx); return (uint32_t)(eax);
    return 0u;
L_101a75bd: ;
    return (uint32_t)(eax);
}
