/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100369f0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CYySoundElem_Constructor_100369f0.h"
#include "CMoElem_Constructor_10044890.h"
#include "YmElem_YmElem_forward_to_YmGenerater_AddRef_v_10044aa0.h"
#include "YmSoundElem_YmSoundElem_link_into_list_10036980.h"

void CYySoundElem_Constructor(uint32_t param_1, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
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
    uint32_t t4;
    uint32_t t5;

    *out_edx = in_edx;
    { pnx_callee_eax = in_eax; t1 = (CMoElem_Constructor(param_1, (*out_esi), (pnx_sp0_src - 0xcu), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi), pnx_callee_eax); }
    t2 = (*out_edx);
    eax = t1;
    edx = t2;
    xi_st32(XI_PTR(unsigned char *, param_1), (uint32_t)(0x1032a930u));
    xi_st32(XI_PTR(unsigned char *, param_1 + 0x138u), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, param_1 + 0x1e0u), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, param_1 + 0x1c0u), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, param_1 + 0x1c4u), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, param_1 + 0x1c8u), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, param_1 + 0x1ccu), (uint32_t)(0u));
    xi_st16(XI_PTR(unsigned char *, param_1 + 0x1bcu), (uint16_t)(0u));
    xi_st32(XI_PTR(unsigned char *, param_1 + 0x198u), (uint32_t)(0u));
    *out_eax = eax;
    *out_edx = edx;
    t3 = YmElem_YmElem_forward_to_YmGenerater_AddRef_v(XI_CAST(struct YmElem *, param_1), (pnx_sp0_src - 0x10u), 0u, out_edx);
    t4 = (*out_edx);
    eax = t3;
    edx = t4;
    xi_st32(XI_PTR(unsigned char *, param_1 + 0x19cu), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, param_1 + 0x108u), (uint32_t)(0u));
    xi_st8(XI_PTR(unsigned char *, param_1 + 0x1e8u), (uint8_t)(0u));
    xi_st32(XI_PTR(unsigned char *, param_1 + 0x1e9u), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, param_1 + 0x1e4u), (uint32_t)(0x40400000u));
    *out_edx = edx;
    YmSoundElem_YmSoundElem_link_into_list(XI_CAST(uint32_t *, param_1));
    t5 = (*out_edx);
    edx = t5;
    xi_st16(XI_PTR(unsigned char *, param_1 + 0x176u), (uint16_t)(0x1edu));
    reg_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edx = edx;
    { *out_eax = param_1; return; }
}
