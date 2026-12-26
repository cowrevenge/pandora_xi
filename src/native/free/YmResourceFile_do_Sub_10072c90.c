/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10072c90.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YmResourceFile_do_Sub_10072c90.h"
#include "YmResourceFile_Sub_10073b80.h"

void YmResourceFile_do_Sub(uint32_t in_edx, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    if ((XI_GLOBAL(uint32_t, 0x1047d124u)) == 0u)
    {
        eax = 0u;
    }
    else
    {
        eax = (XI_GLOBAL(uint32_t, 0x1047d124u));
        eax = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
    }
    if (eax == 0u)
    {
        edx = in_edx;
    }
    else
    {
        edx = in_edx;
L_10072ca4: ;
        if (xi_ld32(XI_PTR(unsigned char *, eax) + (32)) != 0x6e6f6c63u)
        {
            if (xi_ld32(XI_PTR(unsigned char *, eax) + (44)) == 0u)
            {
                eax = 0u;
            }
            else
            {
                eax = xi_ld32(XI_PTR(unsigned char *, eax) + (44));
                eax = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
            }
        }
        else
        {
            if (xi_ld32(XI_PTR(unsigned char *, eax) + (44)) == 0u)
            {
                *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
                (YmResourceFile_Sub(0u, eax, edx, in_esi, (pnx_esp - 0x8u), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), pnx_callee_eax);
                t3 = (*out_edx);
                eax = 0u;
                edx = t3;
            }
            else
            {
                ecx = xi_ld32(XI_PTR(unsigned char *, eax) + (44));
                *out_edx = edx;
                t1 = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
                pnx_esp = pnx_sp0_src - 0x4u;
                (YmResourceFile_Sub(0u, eax, edx, in_esi, (pnx_esp - 0x8u), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), pnx_callee_eax);
                t2 = (*out_edx);
                eax = t1;
                edx = t2;
            }
        }
        if (eax != 0u) goto L_10072ca4;
    }
    *out_edx = edx;
    return;
}
