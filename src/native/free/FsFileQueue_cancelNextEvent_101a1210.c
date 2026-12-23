/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101a1210.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FsFileQueue_cancelNextEvent_101a1210.h"
#include "Event_Wait_101b9550.h"
#include "TextInputFiles_ReleaseSemaphoreAt4_101b9530.h"

uint32_t FsFileQueue_cancelNextEvent(unsigned char *self, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    Event_Wait(XI_CAST(unsigned char *, xi_ld32(self + (28))), 0xffffffffu, &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_edx));
    t1 = (*out_edx);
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
    pnx_esp = pnx_sp0_src - 0x4u;
    TextInputFiles_ReleaseSemaphoreAt4(XI_CAST(unsigned char *, t2), eax);
    return 1u;
L_101a123e: ;
    pnx_esp = pnx_sp0_src - 0x4u;
    t3 = TextInputFiles_ReleaseSemaphoreAt4(XI_CAST(unsigned char *, xi_ld32(self + (28))), eax);
    return 0xffffffffu;
    return eax;
}
