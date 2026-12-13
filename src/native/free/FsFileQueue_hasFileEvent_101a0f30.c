/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101a0f30.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FsFileQueue_hasFileEvent_101a0f30.h"
#include "Event_Wait_101b9550.h"
#include "TextInputFiles_ReleaseSemaphoreAt4_101b9530.h"

uint32_t FsFileQueue_hasFileEvent(unsigned char *self, uint32_t in_edx, uint32_t machine_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edx = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
    Event_Wait(XI_CAST(unsigned char *, xi_ld32(self + (28))), 0xffffffffu, &pnx_callee_eax, &pnx_callee_edx);
    t1 = machine_edx;
    if ((int32_t)xi_ld32(self + (12)) <= 0)
    {
        ecx = xi_ld32(self + (28));
        edx = t1;
        goto L_101a0f50;
    }
    ecx = xi_ld32(self + (28));
    edx = t1;
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
    t2 = TextInputFiles_ReleaseSemaphoreAt4(XI_CAST(unsigned char *, ecx), 0u);
    return (t2 & 0xffffff00u) | 1u;
L_101a0f50: ;
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
    t3 = TextInputFiles_ReleaseSemaphoreAt4(XI_CAST(unsigned char *, ecx), 0u);
    return t3 & 0xffffff00u;
    return 0u;
}
