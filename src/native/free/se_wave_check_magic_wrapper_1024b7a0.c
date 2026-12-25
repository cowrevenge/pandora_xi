/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1024b7a0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "se_wave_check_magic_wrapper_1024b7a0.h"
#include "se_wave_check_magic_1024ab70.h"

void se_wave_check_magic_wrapper(uint32_t param_1, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
*out_eax = param_1;
*out_eax = se_wave_check_magic(xi_ld32(XI_PTR(unsigned char *, param_1) + (0)), xi_ld32(XI_PTR(unsigned char *, param_1) + (4)), xi_ld32(XI_PTR(unsigned char *, param_1) + (8)), xi_ld32(XI_PTR(unsigned char *, param_1) + (12)), 0u, 0u, 0u, 0u, 0u, (pnx_esp - 0x14u), (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, param_1) + (0))), (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, param_1) + (4))), (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, param_1) + (12))), &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx);
return;
/* COW_LIFTED END */
}
