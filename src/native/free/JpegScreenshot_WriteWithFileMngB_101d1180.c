/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101d1180.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "JpegScreenshot_WriteWithFileMngB_101d1180.h"
#include "XiFileManager_copyFileToHost_101c4950.h"

uint32_t JpegScreenshot_WriteWithFileMngB(uint32_t arg1, uint32_t arg2, uint32_t pnx_sp0_src, uint32_t *out_eax)
{
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    if (xi_ld32(XI_PTR(unsigned char *, arg1) + (8)) == 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (8));
        goto L_101d11bc;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (8));
    if (xi_ld32(XI_PTR(unsigned char *, eax) + (12)) == 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, eax) + (12));
        goto L_101d11bc;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, eax) + (12));
    if ((XI_GLOBAL(uint32_t, 0x104dfd98u)) == 0u) goto L_101d11bc;
    edx = (XI_GLOBAL(uint32_t, 0x104dfd98u));
    t1 = xi_ld32(XI_PTR(unsigned char *, arg1) + (4));
    *out_eax = arg2;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t2 = (XiFileManager_copyFileToHost((XI_GLOBAL(uint32_t, 0x10662dccu)), arg2, eax, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, (pnx_esp - 0x14u), arg2, t1, &pnx_callee_ecx, &pnx_callee_edx), 0u);
    if ((int32_t)t2 >= 0)
    {
        eax = (t2 & 0xffffff00u) | 1u;
        goto L_101d11be;
    }
    eax = (t2 & 0xffffff00u) | 1u;
L_101d11bc: ;
    eax = eax & 0xffffff00u;
L_101d11be: ;
    return eax;
    return eax;
}
