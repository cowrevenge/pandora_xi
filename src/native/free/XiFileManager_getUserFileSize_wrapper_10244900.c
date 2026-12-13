/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10244900.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiFileManager_getUserFileSize_wrapper_10244900.h"
#include "XiFileManager_getUserFileSize_101c4b60.h"

uint32_t XiFileManager_getUserFileSize_wrapper(uint32_t arg1, uint32_t arg2, uint32_t *out_eax, uint32_t *out_edx)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    t1 = xi_ld32(XI_PTR(unsigned char *, arg2) + (8));
    *out_eax = t1;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
    t2 = (XiFileManager_getUserFileSize(0u, (XI_GLOBAL(uint32_t, 0x10662dccu)), 0u), 0u);
    t3 = t2 * 2u + xi_ld32(XI_PTR(unsigned char *, arg2) + (4)) + 0x80u;
    xi_st32(XI_PTR(unsigned char *, arg2) + (4), (uint32_t)(t3));
    *out_edx = t2 * 2u + 0x80u;
    return (t3 & 0xffffff00u) | 1u;
    return 0u;
}
