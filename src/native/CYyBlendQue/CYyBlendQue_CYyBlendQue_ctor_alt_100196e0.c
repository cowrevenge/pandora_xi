/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100196e0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CYyBlendQue_CYyBlendQue_ctor_alt_100196e0.h"
#include "CMoResource_ReleaseChain_10071ec0.h"
#include "KzQue_dtor_1001b510.h"

void CYyBlendQue_CYyBlendQue_ctor_alt(struct CYyBlendQue *self, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t2;
    self->field_0x0 = (uint32_t)(0x1032a160u);
;
    edx = in_edx;
    esi = (uint32_t)(uintptr_t)(self) + 0x60u;
    edi = 4u;
L_100196f3: ;
    if (xi_ld32(XI_PTR(unsigned char *, esi) + (0)) == 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, esi) + (0));
    }
    else
    {
        eax = xi_ld32(XI_PTR(unsigned char *, esi) + (0));
        *out_eax = eax;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-12)));
        t1 = (CMoResource_ReleaseChain(0u, XI_CAST(unsigned char *, xi_ld32(XI_PTR(unsigned char *, eax) + (0))), eax, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, eax) + (0))), edi, edx, esi, edx, esi, &pnx_callee_eax, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi), 0u);
        t2 = machine_edx;
        eax = t1;
        edx = t2;
    }
    if (edi != 1u)
    {
        esi = esi + 4u;
        edi = edi - 1u;
        goto L_100196f3;
    }
    xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (0)));
    *out_edx = edx;
    KzQue_dtor(XI_PTRP(uint32_t *, self)); return;
    return;
}
