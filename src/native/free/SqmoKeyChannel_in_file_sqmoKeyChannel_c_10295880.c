/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10295880.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "SqmoKeyChannel_in_file_sqmoKeyChannel_c_10295880.h"
#include "sqMemFree_10276110.h"

void SqmoKeyChannel_in_file_sqmoKeyChannel_c(unsigned char *self, uint32_t arg1, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    if (xi_ld32(XI_PTR(unsigned char *, arg1) + (44)) == 0u)
    {
    ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
        edx = in_edx;
    }
    else
    {
        eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (44));
        *out_ecx = (uint32_t)(uintptr_t)(self);
        *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
        sqMemFree(eax, 0x103bb964u, 0x5eu, 0u, (pnx_esp - 0x10u), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
        t1 = (*out_ecx);
        t2 = (*out_edx);
        ecx = t1;
        edx = t2;
    }
    if (xi_ld32(XI_PTR(unsigned char *, arg1) + (48)) != 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (48));
        *out_ecx = ecx;
        *out_edx = edx;
        pnx_esp = pnx_sp0_src - 0x4u;
        sqMemFree(eax, 0x103bb964u, 0x61u, 0u, (pnx_esp - 0x10u), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
        t3 = (*out_ecx);
        t4 = (*out_edx);
        ecx = t3;
        edx = t4;
    }
    if (xi_ld32(XI_PTR(unsigned char *, arg1) + (52)) != 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (52));
        pnx_esp = pnx_sp0_src - 0x4u;
        sqMemFree(eax, 0x103bb964u, 0x64u, 0u, (pnx_esp - 0x10u), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    }
    return;
}
