/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10137580.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkSpoolMsgData_ctor_10137580.h"
#include "NetCellFont_ClearWords_10126320.h"

uint32_t CTkSpoolMsgData_ctor(unsigned char *self, uint32_t arg1, uint32_t in_df)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t t1;
    uint32_t t2;
    const unsigned char *sp0 = pnx_sp0 + (0);
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-8)));
    (NetCellFont_ClearWords((uint32_t *)(uintptr_t)(uintptr_t)(self)), 0u);
    xi_st32(self + (332), (uint32_t)(arg1));
    edi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x104u);
    eax = 0u;
    ecx = 0xfu;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)((uint32_t)eax)); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    edi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 4u);
    ecx = 0x40u;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)((uint32_t)eax)); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    t1 = xi_ld32(self + (332));
    xi_st32(self + (324), (uint32_t)(0x7f7f7f7fu));
    t2 = xi_ld16(XI_PTR(unsigned char *, t1) + (84));
    xi_st16(self + (330), (uint16_t)((uint16_t)eax));
    xi_st32(self + (320), (uint32_t)((uint32_t)(int16_t)t2));
    return (uint32_t)(uintptr_t)(self);
    return eax;
}
