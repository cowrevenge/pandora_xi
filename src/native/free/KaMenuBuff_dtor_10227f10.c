/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10227f10.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "KaMenuBuff_dtor_10227f10.h"
#include "KaListBox_dtor_102270b0.h"

uint32_t KaMenuBuff_dtor(uint32_t param_1, uint32_t in_eax, uint32_t *out_ebp, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_esi = 0u;
    uint32_t reg_eax = in_eax;
    uint32_t reg_edi = 0u;
    uint32_t in0_edx = (*out_edx);
    uint32_t in_edx = in0_edx;
    uint32_t in0_esi = (*out_esi);
    uint32_t in_esi = in0_esi;
    uint32_t in_edi = 0u;
    uint32_t in0_ebp = (*out_ebp);
    uint32_t in_ebp = in0_ebp;
    uint32_t eax;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t2;

    eax = in_eax;
    edx = in_edx;
    esi = 0u;
    edi = param_1 + 0x68u;
L_10227f1a: ;
    xi_st8(XI_PTR(unsigned char *, esi + param_1 + 0x268u), (uint8_t)(0u));
    reg_eax = eax;
    { pnx_callee_esi = (*out_esi); t1 = KaListBox_dtor(edi, reg_eax, out_ecx, out_edx, &pnx_callee_esi); }
    t2 = (*out_edx);
    eax = t1;
    edx = t2;
    if ((int32_t)(esi + 1u) < 32)
    {
        esi = esi + 1u;
        edi = edi + 0x10u;
        goto L_10227f1a;
    }
    *out_esi = in_esi;
    reg_edi = in_edi;
    *out_ebp = in_ebp;
    return eax;
}
