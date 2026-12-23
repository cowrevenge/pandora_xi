/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102dd3d5.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CD3DXImage_LoadBMP_102dd3d5.h"
#include "CD3DXImage_LoadDIB_102db144.h"

uint32_t CD3DXImage_LoadBMP(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    if (arg2 < 0xeu) goto L_102dd3fd;
    if (xi_ld16(XI_PTR(unsigned char *, arg1) + (0)) != 0x4d42u) goto L_102dd3fd;
    if (xi_ld32(XI_PTR(unsigned char *, arg1) + (2)) > arg2) goto L_102dd3fd;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t1 = (uint32_t)(uintptr_t)(CD3DXImage_LoadDIB(0u, (unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), arg1 + 0xeu, arg2 - 0xeu, in_edi, arg2 - 0xeu, in_esi, in_ebx, in_edi, in_esi, (pnx_esp - 0xcu), arg1 + 0xeu, arg2 - 0xeu, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi));
    t2 = (*out_edx);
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
