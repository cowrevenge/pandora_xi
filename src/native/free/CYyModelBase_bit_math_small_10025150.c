/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10025150.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CYyModelBase_bit_math_small_10025150.h"
#include "VCalibrate2_fn_10026eb0_10026eb0.h"

void CYyModelBase_bit_math_small(unsigned char *self, uint32_t arg1, uint32_t in_ecx, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edx = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t2;
    const unsigned char *sp0 = pnx_sp0 + (0);
    if ((int32_t)xi_ld32(self + (68)) <= 0)
    {
        eax = xi_ld32(self + (68));
        edx = in_edx;
    }
    else
    {
    ecx = (uint32_t)(uintptr_t)(self);
        edx = in_edx;
        esi = arg1;
        edi = 0u;
L_10025162: ;
        *out_ecx = ecx;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-12)));
        VCalibrate2_fn_10026eb0(XI_CAST(uint32_t *, esi), esi + 0xcu, eax, edx, &pnx_callee_eax, &pnx_callee_edx);
        t1 = in_ecx;
        t2 = machine_edx;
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
    return;
}
