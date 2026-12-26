/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101b8c80.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FsTextInputDisplay__findMode_101b8c80.h"
#include "FsPreParser_get_currentIndex_101ad830.h"
#include "FsPreParser_isCommandIndex_101ad840.h"

void FsTextInputDisplay__findMode(uint32_t arg1, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    *out_edx = in_edx;
    t1 = FsPreParser_isCommandIndex(XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x10662da4u))), arg1, 0u, 0u, edx, 0u, (pnx_esp - 0x8u), &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx));
    t2 = (*out_edx);
    if (t1 == 0u)
    {
        edx = t2;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
        (FsPreParser_get_currentIndex(XI_CAST(uint32_t *, (XI_GLOBAL(uint32_t, 0x10662da4u))), &pnx_callee_eax), pnx_callee_eax);
    }
    return;
}
