/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101b8c80.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FsTextInputDisplay__findMode_101b8c80.h"
#include "FsPreParser_get_currentIndex_101ad830.h"
#include "FsPreParser_isCommandIndex_101ad840.h"

void FsTextInputDisplay__findMode(uint32_t arg1, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    *out_edx = in_edx;
    t1 = FsPreParser_isCommandIndex(XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x10662da4u))), arg1, 0u, (XI_GLOBAL(uint32_t, 0x10662da4u)), 0u, edx, 0u, edx, &pnx_callee_ecx, &pnx_callee_edx);
    t2 = machine_edx;
    if (t1 == 0u)
    {
        edx = t2;
        xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
        (FsPreParser_get_currentIndex(XI_CAST(uint32_t *, (XI_GLOBAL(uint32_t, 0x10662da4u))), &pnx_callee_eax), 0u);
    }
    return;
}
