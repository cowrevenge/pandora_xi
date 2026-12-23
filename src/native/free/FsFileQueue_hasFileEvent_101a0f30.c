/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101a0f30.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FsFileQueue_hasFileEvent_101a0f30.h"
#include "Event_Wait_101b9550.h"
#include "TextInputFiles_ReleaseSemaphoreAt4_101b9530.h"

uint32_t FsFileQueue_hasFileEvent(unsigned char *self, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    Event_Wait(XI_CAST(unsigned char *, xi_ld32(self + (28))), 0xffffffffu, &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_edx));
    t1 = (*out_edx);
    if ((int32_t)xi_ld32(self + (12)) <= 0)
    {
        ecx = xi_ld32(self + (28));
        edx = t1;
        goto L_101a0f50;
    }
    ecx = xi_ld32(self + (28));
    edx = t1;
    pnx_esp = pnx_sp0_src - 0x4u;
    t2 = TextInputFiles_ReleaseSemaphoreAt4(XI_CAST(unsigned char *, ecx), 0u);
    return (t2 & 0xffffff00u) | 1u;
L_101a0f50: ;
    pnx_esp = pnx_sp0_src - 0x4u;
    t3 = TextInputFiles_ReleaseSemaphoreAt4(XI_CAST(unsigned char *, ecx), 0u);
    return t3 & 0xffffff00u;
    return 0u;
}
