/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102f5600.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CD3DXBufferA16_Init_102f5600.h"
#include "CD3DXBuffer_Init_102f550d.h"

void CD3DXBufferA16_Init(unsigned char *self, uint32_t arg1, uint32_t in_ecx, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_edx)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    xi_st32(self + (8), (uint32_t)(arg1));
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
    t1 = (uint32_t)(uintptr_t)(CD3DXBuffer_Init((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), arg1 + 0x10u));
    t2 = in_ecx;
    t3 = machine_edx;
    if ((int32_t)t1 < 0)
    {
        eax = t1;
        edx = t3;
    }
    else
    {
        eax = t1;
        ecx = t2;
        edx = t3;
        t4 = xi_ld8(self + (12));
        xi_st32(self + (12), (uint32_t)(xi_ld32(self + (12)) + (uint8_t)(0x10u - (t4 & 0xfu))));
        xi_st8(XI_PTR(unsigned char *, xi_ld32(self + (12))) + (-1), (uint8_t)((uint8_t)(0x10u - (t4 & 0xfu))));
        edx = (uint8_t)(0x10u - (t4 & 0xfu));
    }
    *out_edx = edx;
    return;
}
