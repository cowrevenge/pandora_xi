/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102288e0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "MenuPanels_wraps_dtor_102288e0.h"
#include "KaListBox_dtor_102270b0.h"

uint32_t MenuPanels_wraps_dtor(uint32_t param_1, uint32_t in_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_esi = 0u;
    uint32_t reg_eax = in_eax;
    uint32_t reg_ebp = 0u;
    uint32_t reg_ecx = param_1;
    uint32_t reg_edi = 0u;
    uint32_t reg_esi = 0u;
    uint32_t in0_edx = (*out_edx);
    uint32_t in_edx = in0_edx;
    uint32_t in_esi = 0u;
    uint32_t in_edi = 0u;
    uint32_t in_ebp = 0u;
    uint32_t eax;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t2;

    eax = in_eax;
    edx = in_edx;
    esi = 0u;
    edi = param_1 + 8u;
L_102288ea: ;
    xi_st8(XI_PTR(unsigned char *, esi + param_1 + 0x208u), (uint8_t)(0u));
    reg_eax = eax;
    { pnx_callee_esi = reg_esi; t1 = KaListBox_dtor(edi, reg_eax, &reg_ecx, out_edx, &pnx_callee_esi); }
    t2 = (*out_edx);
    eax = t1;
    edx = t2;
    if ((int32_t)(esi + 1u) < 32)
    {
        esi = esi + 1u;
        edi = edi + 0x10u;
        goto L_102288ea;
    }
    reg_esi = in_esi;
    reg_edi = in_edi;
    reg_ebp = in_ebp;
    return eax;
}
