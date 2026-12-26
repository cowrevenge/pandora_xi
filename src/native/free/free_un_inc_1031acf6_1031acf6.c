/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1031acf6.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "free_un_inc_1031acf6_1031acf6.h"
#include "free_ungetwc_lk_10324484_10324484.h"

void free_un_inc_1031acf6(uint32_t arg0, uint32_t arg1, uint32_t pnx_sp0_src, uint32_t *out_ecx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
*out_ecx = arg1;

    free_ungetwc_lk_10324484(arg0, arg1, 0u, 0u, 0u, 0u, 0u, (pnx_esp - 0xcu), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_edx, &pnx_callee_esi);
}
