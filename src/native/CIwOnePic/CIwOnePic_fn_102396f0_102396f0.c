/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102396f0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CIwOnePic_fn_102396f0_102396f0.h"
#include "CMoResource_ReleaseChain_10071ec0.h"
#include "YmResource_fn_10071050_10071050.h"

void CIwOnePic_fn_102396f0(struct CIwOnePic *self, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t t1;
    uint32_t t2;
    if ((self->field_0x34) != 0u)
    {
        eax = (self->field_0x34);
        *out_eax = eax;
        *out_edx = in_edx;
        xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
        t1 = (CMoResource_ReleaseChain(0u, XI_CAST(unsigned char *, xi_ld32(XI_PTR(unsigned char *, eax) + (0))), eax, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, eax) + (0))), in_edi, in_edx, in_esi, in_edx, in_esi, &pnx_callee_eax, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
        t2 = (*out_edx);
        (YmResource_fn_10071050(eax, (uint32_t)(uintptr_t)(self + 0x34u), 0u, 0u, 0u), 0u);
        self->field_0x34 = (uint32_t)(0u);
;
    }
    return;
}
