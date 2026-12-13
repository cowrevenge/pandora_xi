/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101a1300.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FsErrorQueue_addError_101a1300.h"
#include "Event_Wait_101b9550.h"
#include "TextInputFiles_ReleaseSemaphoreAt4_101b9530.h"

void FsErrorQueue_addError(unsigned char *self, uint32_t arg1, uint32_t in_edx, uint32_t machine_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edx = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
    Event_Wait(XI_CAST(unsigned char *, xi_ld32(self + (144))), 0xffffffffu, &pnx_callee_eax, &pnx_callee_edx);
    t1 = machine_edx;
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
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
    TextInputFiles_ReleaseSemaphoreAt4(XI_CAST(unsigned char *, xi_ld32(self + (144))), 0u);
    return;
}
