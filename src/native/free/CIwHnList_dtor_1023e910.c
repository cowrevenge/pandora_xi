/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1023e910.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CIwHnList_dtor_1023e910.h"
#include "CTkObject_dtor_10126330.h"
#include "YmIcon_dtor_101c7c80.h"

void CIwHnList_dtor(unsigned char *self, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_edx)
{
    uint32_t pnx_callee_edx = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t t1;
    uint32_t t2;
    xi_st32(self + (0), (uint32_t)(0x1033ca40u));
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
    t1 = (uint32_t)(uintptr_t)((YmIcon_dtor((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x50u), in_edx, in_edx, &pnx_callee_edx), 0u));
    t2 = machine_edx;
    xi_st32(self + (0), (uint32_t)(0x10333360u));
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (0)));
    *out_edx = t2;
    CTkObject_dtor(); return;
    return;
}
