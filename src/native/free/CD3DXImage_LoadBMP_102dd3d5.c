/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102dd3d5.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CD3DXImage_LoadBMP_102dd3d5.h"

uint32_t CD3DXImage_LoadBMP(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t in_edx, uint32_t *out_edx)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    if (arg2 < 0xeu) goto L_102dd3fd;
    if (xi_ld16(XI_PTR(unsigned char *, arg1) + (0)) != 0x4d42u) goto L_102dd3fd;
    if (xi_ld32(XI_PTR(unsigned char *, arg1) + (2)) > arg2) goto L_102dd3fd;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    t1 = pnx_gcall(0x102db144u, 0x0u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(arg1 + 0xeu), (uint32_t)(uintptr_t)(arg2 - 0xeu));
    t2 = in_edx;
    eax = t1;
    edx = t2;
L_102dd402: ;
    *out_edx = edx;
    return eax;
L_102dd3fd: ;
    eax = 0x80004005u;
    edx = arg2;
    goto L_102dd402;
    return eax;
}
