/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1023e910.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CIwHnList_dtor_1023e910.h"
#include "CTkObject_dtor_10126330.h"
#include "YmIcon_dtor_101c7c80.h"

void CIwHnList_dtor(unsigned char *self, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_edx)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t t1;
    uint32_t t2;
    xi_st32(self + (0), (uint32_t)(0x1033ca40u));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t1 = (uint32_t)(uintptr_t)((YmIcon_dtor((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x50u), in_edx, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_edx)), 0u));
    t2 = (*out_edx);
    xi_st32(self + (0), (uint32_t)(0x10333360u));
    pnx_esp = pnx_sp0_src - 0x4u;
    *out_edx = t2;
    CTkObject_dtor(); return;
    return;
}
