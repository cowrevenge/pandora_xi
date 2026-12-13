/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101a0730.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FsFileThreadManager_doGetStat_101a0730.h"
#include "TextInputFiles_FillSizeAndThreeDates_101be6c0.h"

uint32_t FsFileThreadManager_doGetStat(uint32_t sp0, uint32_t a0, uint32_t a1, uint32_t a2, uint32_t eax, uint32_t in_eax, uint32_t in_edx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edx = 0u;
    unsigned char pnx_frame[84];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
(void)a0;
    (void)a1;
    (void)a2;
    const unsigned char *ecx = pnx_sp0 + (12);
    TextInputFiles_FillSizeAndThreeDates((uint32_t)(uintptr_t)(ecx), eax, 0u, 0u, 0x1066278cu, 0u, 0u, 0u, 0u, &pnx_callee_eax, &pnx_callee_edx);

    *out_edx = in_edx;
    return in_eax;
    return 0u;
}
