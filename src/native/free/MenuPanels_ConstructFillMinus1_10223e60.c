/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10223e60.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "MenuPanels_ConstructFillMinus1_10223e60.h"
#include "KaListBox_ctor_102217c0.h"

void MenuPanels_ConstructFillMinus1(uint32_t param_1, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_esi = 0u;
    uint32_t reg_edi = 0u;
    uint32_t in0_esi = (*out_esi);
    uint32_t in_esi = in0_esi;
    uint32_t in_edi = 0u;
    uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t t1;
    uint32_t t2;

    t1 = (KaListBox_ctor(param_1, (*out_esi), (pnx_sp0_src - 0xcu), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi), pnx_callee_eax);
    eax = t1;
    xi_st32(XI_PTR(unsigned char *, param_1), (uint32_t)(0x1033c0b0u));
    t2 = eax;
    edi = param_1 + 0x70u;
    eax = 0xffffffffu;
    ecx = 0x18u;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi), (uint32_t)((uint32_t)eax)); edi += (0u ? (uint32_t)-4 : 4u); ecx--; }
    *out_esi = in_esi;
    reg_edi = in_edi;
    { *out_eax = param_1; return; }
}
