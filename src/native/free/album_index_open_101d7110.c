/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101d7110.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "album_index_open_101d7110.h"
#include "Mem_AllocDefault_1002c890.h"
#include "NetCellFont_ClearWords_10126320.h"
#include "YkAlbum_ctor_101c6e50.h"

void album_index_open(uint32_t param_1, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_esi = 0u;
    uint32_t reg_edi = 0u;
    uint32_t in0_edx = (*out_edx);
    uint32_t in_edx = in0_edx;
    uint32_t in0_esi = (*out_esi);
    uint32_t in_esi = in0_esi;
    uint32_t in_edi = 0u;
    uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;

    *out_edx = in_edx;
    t1 = NetCellFont_ClearWords(XI_CAST(uint32_t *, param_1 + 4u));
    t2 = (*out_ecx);
    t3 = (*out_edx);
    eax = t1;
    ecx = t2;
    edx = t3;
    xi_st16(XI_PTR(unsigned char *, param_1 + 0xeu), (uint16_t)(0xffffu));
    xi_st32(XI_PTR(unsigned char *, param_1 + 8u), (uint32_t)(0u));
    xi_st8(XI_PTR(unsigned char *, param_1 + 0xcu), (uint8_t)(1u));
    xi_st32(XI_PTR(unsigned char *, param_1), (uint32_t)(0x10338608u));
    xi_st16(XI_PTR(unsigned char *, param_1 + 0x14u), (uint16_t)(0u));
    xi_st16(XI_PTR(unsigned char *, param_1 + 0x18u), (uint16_t)(0u));
    xi_st16(XI_PTR(unsigned char *, param_1 + 0x1au), (uint16_t)(0u));
    xi_st16(XI_PTR(unsigned char *, param_1 + 0x16u), (uint16_t)(0u));
    xi_st32(XI_PTR(unsigned char *, param_1 + 0x20u), (uint32_t)(0u));
    *out_eax = eax;
    *out_edx = edx;
    t4 = Mem_AllocDefault(0x328u, (*out_edx), (pnx_sp0_src - 0x10u), out_ecx, out_edx);
    t5 = (*out_edx);
    eax = t4;
    edx = t5;
    if (eax == 0u) goto L_101d7169;
    *out_eax = eax;
    *out_edx = edx;
    { pnx_callee_eax = (*out_eax); t6 = (YkAlbum_ctor(eax, 0x1037ce40u, (*out_esi), (pnx_sp0_src - 0x10u), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi), pnx_callee_eax); }
    t7 = (*out_edx);
    eax = t6;
    edx = t7;
    xi_st32(XI_PTR(unsigned char *, param_1 + 0x20u), (uint32_t)(eax));
    *out_esi = in_esi;
    reg_edi = in_edi;
    *out_edx = edx;
    { *out_eax = param_1; return; }
L_101d7169: ;
    xi_st32(XI_PTR(unsigned char *, param_1 + 0x20u), (uint32_t)(0u));
    *out_esi = in_esi;
    reg_edi = in_edi;
    *out_edx = edx;
    { *out_eax = param_1; return; }
}
