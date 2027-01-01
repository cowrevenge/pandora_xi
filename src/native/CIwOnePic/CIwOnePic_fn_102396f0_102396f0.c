/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102396f0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CIwOnePic_fn_102396f0_102396f0.h"
#include "CMoResource_ReleaseChain_10071ec0.h"
#include "YmResource_fn_10071050_10071050.h"

void CIwOnePic_fn_102396f0(struct CIwOnePic *self, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    uint32_t reg_ecx = (uint32_t)(uintptr_t)(self);
    uint32_t reg_edi = in_edi;
    uint32_t reg_esi = in_esi;
    uint32_t eax;
    uint32_t t1;
    uint32_t t2;

    if (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x34u)) != 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x34u));
        *out_eax = eax;
        *out_edx = in_edx;
        { pnx_callee_eax = (*out_eax); t1 = CMoResource_ReleaseChain(0u, XI_CAST(unsigned char *, xi_ld32(XI_PTR(unsigned char *, eax))), reg_edi, (*out_edx), reg_esi, reg_esi, (pnx_sp0_src - 0x8u), &pnx_callee_eax, &reg_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi); }
        t2 = (*out_edx);
        { reg_ecx = (uint32_t)(uintptr_t)(self) + 0x34u; YmResource_fn_10071050((*out_eax), reg_edi, reg_esi, (pnx_sp0_src - 0x8u), &reg_ecx, out_edx); }
        xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x34u), (uint32_t)(0u));
    }
    return;
}
