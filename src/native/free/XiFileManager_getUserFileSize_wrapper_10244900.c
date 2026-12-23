/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10244900.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiFileManager_getUserFileSize_wrapper_10244900.h"
#include "XiFileManager_getUserFileSize_101c4b60.h"

uint32_t XiFileManager_getUserFileSize_wrapper(uint32_t arg1, uint32_t arg2, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    t1 = xi_ld32(XI_PTR(unsigned char *, arg2) + (8));
    *out_eax = t1;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t2 = (XiFileManager_getUserFileSize(0u, (pnx_esp - 0xcu), &pnx_callee_ecx, &pnx_callee_edx), 0u);
    t3 = t2 * 2u + xi_ld32(XI_PTR(unsigned char *, arg2) + (4)) + 0x80u;
    xi_st32(XI_PTR(unsigned char *, arg2) + (4), (uint32_t)(t3));
    *out_edx = t2 * 2u + 0x80u;
    return (t3 & 0xffffff00u) | 1u;
    return 0u;
}
