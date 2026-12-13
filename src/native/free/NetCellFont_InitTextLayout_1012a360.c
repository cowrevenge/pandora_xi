/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1012a360.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "NetCellFont_InitTextLayout_1012a360.h"
#include "CTkMsgWinData_MallocLine_10128680.h"
#include "Font_GetCharWidthAt_1011d990.h"

uint32_t NetCellFont_InitTextLayout(unsigned char *self, uint32_t in_ecx, uint32_t in_edx, uint32_t in_esi, uint32_t machine_edx, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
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
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
    t1 = (Font_GetCharWidthAt(XI_CAST(unsigned char *, 0x1036f120u), 0u, 0u, 0u, 0x1036f120u, &pnx_callee_ecx, &pnx_callee_edx), 0u);
    t2 = in_ecx;
    t3 = machine_edx;
    xi_st16(self + (4), (uint16_t)((uint16_t)t1));
    *out_edx = t3;
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (0)));
    t4 = CTkMsgWinData_MallocLine(XI_CAST(unsigned char *, in_ecx), 0x1036f120u, t1, in_ecx, machine_edx, machine_edx, &pnx_callee_ecx, &pnx_callee_edx);
    t5 = machine_edx;
    xi_st16(self + (6), (uint16_t)((uint16_t)t4));
    xi_st8(self + (8), (uint8_t)(0x1eu));
    xi_st8(self + (9), (uint8_t)(1u));
    *out_edx = t5;
    return (uint32_t)(uintptr_t)(self);
    return 0u;
}
