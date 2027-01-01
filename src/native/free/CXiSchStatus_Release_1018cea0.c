/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1018cea0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CXiSchStatus_Release_1018cea0.h"
#include "CXiSchStatus_Destructor_1018c620.h"
#include "operator_delete_10311bf0.h"

void CXiSchStatus_Release(uint32_t param_1, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t in0_eax = (*out_eax);
    uint32_t in_eax = in0_eax;
    uint32_t in0_edx = (*out_edx);
    uint32_t in_edx = in0_edx;
    uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;

    t1 = xi_ld16(XI_PTR(unsigned char *, param_1));
    xi_st16(XI_PTR(unsigned char *, param_1), (uint16_t)((uint16_t)(t1 - 1u)));
    t2 = xi_ld16(XI_PTR(unsigned char *, param_1));
    if ((uint16_t)t2 == 0u)
    {
        *out_edx = in_edx;
        t3 = CXiSchStatus_Destructor(XI_CAST(unsigned char *, param_1), in_eax, (*out_edx), (pnx_sp0_src - 0x8u), &pnx_callee_eax, out_ecx, out_edx);
        t4 = (*out_ecx);
        t5 = (*out_edx);
        eax = t3;
        ecx = t4;
        edx = t5;
        operator_delete(param_1, (pnx_sp0_src - 0xcu), &pnx_callee_eax, out_ecx);
    }
    *out_esi = in_esi;
    return;
}
