/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101a1360.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FsFileThreadManager_wait_and_get_error_101a1360.h"
#include "Event_Wait_101b9550.h"
#include "TextInputFiles_ReleaseSemaphoreAt4_101b9530.h"

uint32_t FsFileThreadManager_wait_and_get_error(unsigned char *self, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t t1;
    uint32_t t2;
    uint32_t t3;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    Event_Wait(XI_CAST(unsigned char *, xi_ld32(self + (144))), 0xffffffffu, &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_edx));
    t1 = (*out_edx);
    t2 = xi_ld32(self + (132));
    t3 = TextInputFiles_ReleaseSemaphoreAt4(XI_CAST(unsigned char *, xi_ld32(self + (144))), 0u);
    return (t3 & 0xffffff00u) | (int32_t)t2 > 0;
    return 0u;
}
