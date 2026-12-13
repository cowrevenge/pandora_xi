/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101a1210.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FsFileQueue_cancelNextEvent_101a1210.h"
#include "Event_Wait_101b9550.h"
#include "TextInputFiles_ReleaseSemaphoreAt4_101b9530.h"

uint32_t FsFileQueue_cancelNextEvent(unsigned char *self, uint32_t in_edx, uint32_t machine_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edx = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
    Event_Wait(XI_CAST(unsigned char *, xi_ld32(self + (28))), 0xffffffffu, &pnx_callee_eax, &pnx_callee_edx);
    t1 = machine_edx;
    if ((int32_t)xi_ld32(self + (12)) <= 0)
    {
        edx = t1;
        goto L_101a123e;
    }
    eax = xi_ld32(self + (12));
    edx = t1;
    if (xi_ld8(self + (24)) == 0u) goto L_101a123e;
    t2 = xi_ld32(self + (28));
    xi_st8(self + (24), (uint8_t)(0u));
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
    TextInputFiles_ReleaseSemaphoreAt4(XI_CAST(unsigned char *, t2), eax);
    return 1u;
L_101a123e: ;
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
    t3 = TextInputFiles_ReleaseSemaphoreAt4(XI_CAST(unsigned char *, xi_ld32(self + (28))), eax);
    return 0xffffffffu;
    return eax;
}
