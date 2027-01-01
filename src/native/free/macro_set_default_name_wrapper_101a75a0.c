/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101a75a0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "macro_set_default_name_wrapper_101a75a0.h"
#include "macro_set_default_name_101a7530.h"

uint32_t macro_set_default_name_wrapper(uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t arg_0x4, uint32_t arg_0x8)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t reg_eax = 0u;
    uint32_t reg_ebp = 0u;
    uint32_t reg_ecx = 0u;
    uint32_t reg_edx = in_edx;
    uint32_t reg_esi = 0u;
    uint32_t eax;
    uint32_t ecx;

    if (arg_0x4 == 0u) goto L_101a75bd;
    ecx = arg_0x4;
    if ((uint8_t)arg_0x8 >= 0xc8u) goto L_101a75bd;
    eax = arg_0x8;
    arg_0x8 = eax;
    arg_0x4 = ecx;
    { reg_ecx = ecx; reg_edx = in_edx; reg_eax = (macro_set_default_name(arg_0x4, arg_0x8, reg_ebp, reg_esi, (pnx_sp0_src - 0x0u), &pnx_callee_eax, &reg_ecx, &reg_edx), pnx_callee_eax); }
    return reg_eax;
L_101a75bd: ;
    return reg_eax;
}
