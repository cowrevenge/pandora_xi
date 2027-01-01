/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10030b70.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "KzOSM_KzOSM_release_resource_handle_10030b70.h"
#include "YmResourceFile_fn_10072fb0_10072fb0.h"

uint32_t KzOSM_KzOSM_release_resource_handle(struct KzOSM *self, uint32_t arg1, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t reg_eax = 0u;
    uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;

    if (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u)) == 0u)
    {
        edx = in_edx;
        goto L_10030bc0;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u));
    *out_edx = in_edx;
    { pnx_callee_eax = reg_eax; t1 = (YmResourceFile_fn_10072fb0(eax, &pnx_callee_eax), pnx_callee_eax); }
    t2 = (*out_edx);
    if (t1 == 0u)
    {
        edx = t2;
        goto L_10030bc0;
    }
    eax = t1;
    edx = t2;
    if (xi_ld16(XI_PTR(unsigned char *, eax + 0x40u)) != 0u)
    {
        ecx = 0u;
L_10030b96: ;
        xi_st8(XI_PTR(unsigned char *, arg1 + xi_ld16(XI_PTR(unsigned char *, (uint16_t)ecx * 2u + xi_ld32(XI_PTR(unsigned char *, eax + 0x3cu))))), (uint8_t)(0x80u));
        if ((uint16_t)(ecx + 1u) < xi_ld16(XI_PTR(unsigned char *, eax + 0x40u)))
        {
            ecx = ecx + 1u;
            goto L_10030b96;
        }
        edx = arg1;
    }
    t3 = xi_ld16(XI_PTR(unsigned char *, eax + 0x40u));
    *out_edx = edx;
    return t3;
L_10030bc0: ;
    *out_edx = edx;
    return 0u;
}
