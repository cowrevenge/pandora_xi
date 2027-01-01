/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1018ee40.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FsCandidateMenu_ctor_1018ee40.h"
#include "FsCandidateMenu_init_items_101b4710.h"
#include "NetCellFont_ClearWords_10126320.h"

void FsCandidateMenu_ctor(uint32_t param_1, uint32_t param_2, uint32_t param_3, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t reg_ebx = 0u;
    uint32_t in0_edx = (*out_edx);
    uint32_t in_edx = in0_edx;
    uint32_t in_ebx = 0u;
    uint32_t in0_esi = (*out_esi);
    uint32_t in_esi = in0_esi;
    uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;

    *out_edx = in_edx;
    t1 = NetCellFont_ClearWords(XI_CAST(uint32_t *, param_1 + 4u));
    t2 = (*out_edx);
    eax = t1;
    edx = t2;
    xi_st32(XI_PTR(unsigned char *, param_1), (uint32_t)(0x10333360u));
    xi_st16(XI_PTR(unsigned char *, param_1 + 0xeu), (uint16_t)(0xffffu));
    xi_st32(XI_PTR(unsigned char *, param_1 + 8u), (uint32_t)(0u));
    xi_st8(XI_PTR(unsigned char *, param_1 + 0xcu), (uint8_t)(1u));
    FsCandidateMenu_init_items(XI_CAST(unsigned char *, param_1 + 0x18u), 0u, (*out_eax), (pnx_sp0_src - 0xcu), &pnx_callee_eax, out_edx);
    xi_st32(XI_PTR(unsigned char *, param_1 + 0x14u), (uint32_t)(param_2));
    xi_st32(XI_PTR(unsigned char *, param_1), (uint32_t)(0x103368f0u));
    xi_st32(XI_PTR(unsigned char *, param_1 + 0x2208u), (uint32_t)(0xfu));
    xi_st32(XI_PTR(unsigned char *, param_1 + 0x220cu), (uint32_t)(0x114u));
    xi_st32(XI_PTR(unsigned char *, param_1 + 0x2214u), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, param_1 + 0x221cu), (uint32_t)(param_3));
    xi_st16(XI_PTR(unsigned char *, param_1 + 0x2220u), (uint16_t)(0x46u));
    xi_st32(XI_PTR(unsigned char *, param_1 + 0x21fcu), (uint32_t)(0u));
    xi_st8(XI_PTR(unsigned char *, param_1 + 0x2200u), (uint8_t)(0u));
    xi_st8(XI_PTR(unsigned char *, param_1 + 0x2201u), (uint8_t)(0u));
    xi_st16(XI_PTR(unsigned char *, param_1 + 0x2202u), (uint16_t)(0u));
    xi_st32(XI_PTR(unsigned char *, param_1 + 0x2204u), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, param_1 + 0x2210u), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, param_1 + 0x2218u), (uint32_t)(0u));
    reg_ebx = in_ebx;
    *out_esi = in_esi;
    { *out_eax = param_1; return; }
}
