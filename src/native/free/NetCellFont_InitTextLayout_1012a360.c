/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1012a360.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "NetCellFont_InitTextLayout_1012a360.h"
#include "CTkMsgWinData_MallocLine_10128680.h"
#include "Font_GetCharWidthAt_1011d990.h"

uint32_t NetCellFont_InitTextLayout(unsigned char *self, uint32_t in_edx, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    xi_st32(self + (0), (uint32_t)(0u));
    xi_st32(self + (12), (uint32_t)(0u));
    xi_st32(self + (16), (uint32_t)(0u));
    xi_st32(self + (20), (uint32_t)(0u));
    xi_st16(self + (24), (uint16_t)(0u));
    xi_st16(self + (26), (uint16_t)(0u));
    xi_st32(self + (28), (uint32_t)(0u));
    xi_st32(self + (32), (uint32_t)(0u));
    *out_eax = 0u;
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t1 = (Font_GetCharWidthAt(XI_CAST(unsigned char *, (*out_ecx)), 0x1036f120u, (pnx_esp - 0x8u), 0x1036f120u, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t2 = (*out_ecx);
    t3 = (*out_edx);
    xi_st16(self + (4), (uint16_t)((uint16_t)t1));
    *out_edx = t3;
    pnx_esp = pnx_sp0_src - 0x4u;
    t4 = CTkMsgWinData_MallocLine(XI_CAST(unsigned char *, (*out_ecx)), 0x1036f120u, t1, (*out_edx), (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t5 = (*out_edx);
    xi_st16(self + (6), (uint16_t)((uint16_t)t4));
    xi_st8(self + (8), (uint8_t)(0x1eu));
    xi_st8(self + (9), (uint8_t)(1u));
    *out_edx = t5;
    return (uint32_t)(uintptr_t)(self);
    return 0u;
}
