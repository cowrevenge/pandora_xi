/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102a3d10.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "sqArrayRemoveAt_wrapper_102a3d10.h"
#include "sqArrayRemoveAt_102a3d40.h"

void sqArrayRemoveAt_wrapper(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t in_eax, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    if ((int32_t)(xi_ld32(XI_PTR(unsigned char *, arg1) + (28)) - 1u) < 0)
    {
        eax = in_eax;
        edx = in_edx;
    }
    else
    {
        esi = xi_ld32(XI_PTR(unsigned char *, arg1) + (28)) - 1u;
    ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
        edx = in_edx;
L_102a3d21: ;
        if (arg2 != xi_ld32(XI_PTR(unsigned char *, esi * 4u + xi_ld32(XI_PTR(unsigned char *, arg1) + (32)))))
        {
            eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (32));
        }
        else
        {
            eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (32));
            *out_eax = eax;
            *out_ecx = ecx;
            *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
            t1 = (sqArrayRemoveAt(arg1, esi, (pnx_esp - 0xcu), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
            t2 = (*out_ecx);
            t3 = (*out_edx);
            eax = t1;
            ecx = t2;
            edx = t3;
        }
        if ((int32_t)(esi - 1u) >= 0)
        {
            esi = esi - 1u;
            goto L_102a3d21;
        }
    }
    *out_edx = edx;
    return;
}
