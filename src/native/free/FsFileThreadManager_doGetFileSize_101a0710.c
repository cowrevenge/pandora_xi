/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101a0710.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FsFileThreadManager_doGetFileSize_101a0710.h"
#include "XiFileBase_getFileSize_101be510.h"

void FsFileThreadManager_doGetFileSize(uint32_t param_1, uint32_t param_2, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_edx)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t reg_ecx = 0u;
    uint32_t in0_edx = (*out_edx);
    uint32_t in_edx = in0_edx;
    uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;

    t1 = param_2;
    if (t1 == 4u) goto L_101a071b;
    { *out_eax = 0xffffffffu; return; }
L_101a071b: ;
    xi_st32(pnx_sp0 + (-4), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(12))));
    *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(12));
    *out_edx = in_edx;
    t2 = XiFileBase_getFileSize((uint32_t)(pnx_sp0_src + (uint32_t)(12)), (*out_edx), (pnx_sp0_src - 0x8u), &reg_ecx, out_edx);
    t3 = (*out_edx);
    eax = t2;
    edx = t3;
    *out_edx = edx;
    { *out_eax = eax; return; }
}
