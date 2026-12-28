/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10025150.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CYyModelBase_bit_math_small_10025150.h"
#include "VCalibrate2_fn_10026eb0_10026eb0.h"

uint32_t CYyModelBase_bit_math_small(unsigned char *self, uint32_t arg1, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax = 0u;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t2;
    if ((int32_t)xi_ld32(self + (68)) <= 0)
    {
        eax = xi_ld32(self + (68));
        edx = in_edx;
    }
    else
    {
    ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
        edx = in_edx;
        esi = arg1;
        edi = 0u;
L_10025162: ;
        *out_ecx = ecx;
        *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
        VCalibrate2_fn_10026eb0(XI_CAST(uint32_t *, esi), esi + 0xcu, &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_edx));
        t1 = (*out_ecx);
        t2 = (*out_edx);
        if ((int32_t)(edi + 1u) < (int32_t)xi_ld32(self + (68)))
        {
            ecx = t1;
            edx = t2;
            esi = esi + 0x3cu;
            edi = edi + 1u;
            goto L_10025162;
        }
        eax = xi_ld32(self + (68));
        edx = t2;
    }
    *out_edx = edx;
    return (uint32_t)(eax);
}
