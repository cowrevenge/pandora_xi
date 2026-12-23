/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101a1300.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FsErrorQueue_addError_101a1300.h"
#include "Event_Wait_101b9550.h"
#include "TextInputFiles_ReleaseSemaphoreAt4_101b9530.h"

void FsErrorQueue_addError(unsigned char *self, uint32_t arg1, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t edx;
    uint32_t t1;
    uint32_t t2;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    Event_Wait(XI_CAST(unsigned char *, xi_ld32(self + (144))), 0xffffffffu, &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_edx));
    t1 = (*out_edx);
    if ((int32_t)(xi_ld32(self + (132)) + 1u) >= 32)
    {
        edx = t1;
    }
    else
    {
        xi_st32(XI_PTRP(unsigned char *, (uint32_t)(uintptr_t)(self) + xi_ld32(self + (140)) * 4u + 4u), (uint32_t)(arg1));
        t2 = xi_ld32(self + (140)) + 1u;
        xi_st32(self + (140), (uint32_t)(t2));
        if (t2 == 0x20u)
        {
            xi_st32(self + (140), (uint32_t)(0u));
        }
        xi_st32(self + (132), (uint32_t)(xi_ld32(self + (132)) + 1u));
        edx = arg1;
    }
    pnx_esp = pnx_sp0_src - 0x4u;
    TextInputFiles_ReleaseSemaphoreAt4(XI_CAST(unsigned char *, xi_ld32(self + (144))), 0u);
    return;
}
