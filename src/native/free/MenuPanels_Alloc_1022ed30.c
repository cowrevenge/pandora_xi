/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1022ed30.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "MenuPanels_Alloc_1022ed30.h"
#include "Allocator_Generic_10311bfb.h"

void MenuPanels_Alloc(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t in_eax, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t pnx_sp0_src)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
uint32_t t1;
    uint32_t t2;
    uint32_t t3;

    xi_st32(self + (4), (uint32_t)(arg2));
    t1 = arg1 * 4u + arg2;
    xi_st32(self + (0), (uint32_t)(arg1));
    t2 = Allocator_Generic(t1, (pnx_esp - 0x10u), &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx);
    xi_st32(self + (8), (uint32_t)(t2));
    xi_st32(self + (12), (uint32_t)(t2));
    t3 = arg1 * 4u + t2;
    xi_st32(self + (16), (uint32_t)(t3));
    xi_st32(self + (20), (uint32_t)(0u));
    xi_st32(self + (24), (uint32_t)(0u));
    return;
}
