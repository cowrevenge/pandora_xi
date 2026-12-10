/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10136900.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkEventMsgData_ctor_10136900.h"
#include "NetCellFont_ClearWords_10126320.h"

uint32_t CTkEventMsgData_ctor(unsigned char *self, uint32_t in_df, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_edx)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t t1;
    const unsigned char *sp0 = pnx_sp0 + (0);
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-8)));
    (NetCellFont_ClearWords((uint32_t *)(uintptr_t)(uintptr_t)(self)), 0u);
    t1 = machine_edx;
    edi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 4u);
    eax = 0u;
    ecx = 0x80u;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)((uint32_t)eax)); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    xi_st16(XI_PTR(unsigned char *, edi) + (0), (uint16_t)((uint16_t)(uint16_t)eax)); edi += (in_df ? (uint32_t)-2 : 2u);
    xi_st8(self + (518), (uint8_t)(0u));
    xi_st8(self + (519), (uint8_t)(0u));
    xi_st16(self + (520), (uint16_t)(0u));
    *out_edx = t1;
    return (uint32_t)(uintptr_t)(self);
    return eax;
}
