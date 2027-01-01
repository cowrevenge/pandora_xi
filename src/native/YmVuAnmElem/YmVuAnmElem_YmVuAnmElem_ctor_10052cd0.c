/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10052cd0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YmVuAnmElem_YmVuAnmElem_ctor_10052cd0.h"
#include "CMoElem_Constructor_10044890.h"
#include "DynVB_Constructor_10043df0.h"

void YmVuAnmElem_YmVuAnmElem_ctor(uint32_t param_1, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_esi = 0u;
    uint32_t reg_ebx = 0u;
    uint32_t in0_eax = (*out_eax);
    uint32_t in_eax = in0_eax;
    uint32_t in0_edx = (*out_edx);
    uint32_t in_edx = in0_edx;
    uint32_t in_ebx = 0u;
    uint32_t in0_esi = (*out_esi);
    uint32_t in_esi = in0_esi;
    uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;

    *out_edx = in_edx;
    { pnx_callee_eax = in_eax; t1 = (CMoElem_Constructor(param_1, (*out_esi), (pnx_sp0_src - 0xcu), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi), pnx_callee_eax); }
    t2 = (*out_edx);
    eax = t1;
    edx = t2;
    xi_st32(XI_PTR(unsigned char *, param_1), (uint32_t)(0x1032b238u));
    xi_st32(XI_PTR(unsigned char *, param_1 + 0x198u), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, param_1 + 0x1d4u), (uint32_t)(0u));
    xi_st16(XI_PTR(unsigned char *, param_1 + 0x1dau), (uint16_t)(0u));
    *out_edx = edx;
    DynVB_Constructor(XI_CAST(unsigned char *, param_1 + 0x1ddu), out_edx);
    t3 = (*out_edx);
    edx = t3;
    xi_st32(XI_PTR(unsigned char *, param_1), (uint32_t)(0x1032ac10u));
    xi_st16(XI_PTR(unsigned char *, param_1 + 0x176u), (uint16_t)(0x231u));
    xi_st8(XI_PTR(unsigned char *, param_1 + 0x1dcu), (uint8_t)(0u));
    reg_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edx = edx;
    { *out_eax = param_1; return; }
}
