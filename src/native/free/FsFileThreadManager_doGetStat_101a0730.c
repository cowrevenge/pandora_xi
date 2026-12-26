/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101a0730.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FsFileThreadManager_doGetStat_101a0730.h"
#include "TextInputFiles_FillSizeAndThreeDates_101be6c0.h"

uint32_t FsFileThreadManager_doGetStat(uint32_t a0, uint32_t a1, uint32_t a2, uint32_t eax, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_ecx = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
(void)a0;
    (void)a1;
    (void)a2;
    const unsigned char *ecx = pnx_sp0 + (12);
    *out_eax = TextInputFiles_FillSizeAndThreeDates(0x1066278cu, (uint32_t)(uintptr_t)(ecx), 0u, 0u, (*out_edx), 0u, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx));

    *out_edx = (*out_edx);
    return (*out_eax);
    return 0u;
}
