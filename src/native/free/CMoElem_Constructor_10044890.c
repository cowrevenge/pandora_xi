/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10044890.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CMoElem_Constructor_10044890.h"
#include "OcclusionQuery_Init_1006c260.h"
#include "YmElem_fn_10055570_10055570.h"

void CMoElem_Constructor(uint32_t param_1, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_esi = 0u;
    uint32_t in0_eax = (*out_eax);
    uint32_t in_eax = in0_eax;
    uint32_t in0_edx = (*out_edx);
    uint32_t in_edx = in0_edx;
    uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;

    { pnx_callee_eax = in_eax; *out_edx = in_edx; t1 = (YmElem_fn_10055570(param_1, (*out_esi), (pnx_sp0_src - 0x8u), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi), pnx_callee_eax); }
    t2 = (*out_edx);
    eax = t1;
    edx = t2;
    *out_edx = edx;
    OcclusionQuery_Init(XI_CAST(uint32_t *, param_1 + 0x17fu));
    t3 = (*out_edx);
    edx = t3;
    xi_st32(XI_PTR(unsigned char *, param_1), (uint32_t)(0x1032b018u));
    xi_st16(XI_PTR(unsigned char *, param_1 + 0x176u), (uint16_t)(0x194u));
    xi_st32(XI_PTR(unsigned char *, param_1 + 0x164u), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, param_1 + 0xfcu), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, param_1 + 0x100u), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, param_1 + 0x12cu), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, param_1 + 0x130u), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, param_1 + 0x154u), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, param_1 + 0x158u), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, param_1 + 0x14cu), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, param_1 + 0x150u), (uint32_t)(0u));
    t4 = (XI_GLOBAL(uint32_t, 0x1047bc6cu)) + 1u;
    XI_GLOBAL(uint32_t, 0x1047bc6cu) = (uint32_t)(t4);
    xi_st32(XI_PTR(unsigned char *, param_1 + 0x140u), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, param_1 + 0x144u), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, param_1 + 0x108u), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, param_1 + 0x54u), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, param_1 + 0x58u), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, param_1 + 0x5cu), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, param_1 + 0x188u), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, param_1 + 0x18cu), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, param_1 + 0x190u), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, param_1 + 0x138u), (uint32_t)(0u));
    xi_st8(XI_PTR(unsigned char *, param_1 + 0x17au), (uint8_t)(0u));
    xi_st32(XI_PTR(unsigned char *, param_1 + 0x134u), (uint32_t)(0x3f800000u));
    xi_st8(XI_PTR(unsigned char *, param_1 + 0x178u), (uint8_t)(1u));
    xi_st8(XI_PTR(unsigned char *, param_1 + 0x187u), (uint8_t)(1u));
    *out_esi = in_esi;
    *out_edx = edx;
    { *out_eax = param_1; return; }
}
