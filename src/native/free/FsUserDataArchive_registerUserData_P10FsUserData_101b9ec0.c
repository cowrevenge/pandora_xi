/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101b9ec0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FsUserDataArchive_registerUserData_P10FsUserData_101b9ec0.h"
#include "Allocator_Generic_10311bfb.h"
#include "TextInputFiles_InitCopy_101b9e00.h"

uint32_t FsUserDataArchive_registerUserData_P10FsUserData(unsigned char *self, uint32_t arg1, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t1 = Allocator_Generic(0x124u, (pnx_esp - 0x8u), &pnx_callee_eax, &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx));
    t2 = (*out_edx);
    if (t1 == 0u)
    {
        eax = 0u;
    }
    else
    {
        eax = t1;
        edx = t2;
        pnx_esp = pnx_sp0_src - 0x4u;
        t3 = (TextInputFiles_InitCopy(eax, arg1, &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_edx)), pnx_callee_eax);
        eax = t3;
    }
    if (xi_ld32(self + (4)) != 0u)
    {
        edx = xi_ld32(self + (4));
        goto L_101b9ef7;
    }
    xi_st32(self + (4), (uint32_t)(eax));
    return 1u;
L_101b9ef7: ;
    if (xi_ld32(XI_PTR(unsigned char *, edx) + (288)) == 0u) goto L_101b9f0d;
    ecx = xi_ld32(XI_PTR(unsigned char *, edx) + (288));
L_101b9f01: ;
    if (xi_ld32(XI_PTR(unsigned char *, ecx) + (288)) != 0u)
    {
        ecx = xi_ld32(XI_PTR(unsigned char *, ecx) + (288));
        goto L_101b9f01;
    }
    edx = ecx;
L_101b9f0d: ;
    xi_st32(XI_PTR(unsigned char *, edx) + (288), (uint32_t)(eax));
    return 1u;
    return eax;
}
