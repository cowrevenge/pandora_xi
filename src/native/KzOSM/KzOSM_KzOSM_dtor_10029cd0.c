/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10029cd0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "KzOSM_KzOSM_dtor_10029cd0.h"
#include "CMoResource_ReleaseChain_10071ec0.h"
#include "KzKickSourceChannel_10029c00.h"
#include "YmResource_fn_10071050_10071050.h"

void KzOSM_KzOSM_dtor(struct KzOSM *self, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t *out_eax, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[84];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 44;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
;
    xi_st32(pnx_sp0 + (-4), (uint32_t)(uintptr_t)(self));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(in_esi));
    t1 = (self->field_0x8);
    self->field_0x0 = (void *)(uintptr_t)(0x1032a6e0u);
;
    if (t1 == 0u)
    {
        edx = in_edx;
    }
    else
    {
        eax = t1;
        *out_edx = in_edx;
        xi_st32(pnx_sp0 + (-16), xi_ld32(pnx_sp0 + (-8)));
        (CMoResource_ReleaseChain(0u, XI_CAST(unsigned char *, xi_ld32(XI_PTR(unsigned char *, eax) + (0))), eax, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, eax) + (0))), in_edi, edx, in_esi, edx, in_esi, &pnx_callee_eax, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
        t2 = (*out_edx);
        edx = t2;
    }
    t3 = (self->field_0x8);
    xi_st32(pnx_sp0 + (-4), (uint32_t)(t3));
    *out_eax = t3;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
    t4 = (YmResource_fn_10071050(eax, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4)), 0u, edx, 0u), 0u);
    t5 = (*out_edx);
    if ((self->field_0x4) == 0u)
    {
        eax = t4;
        edx = t5;
    }
    else
    {
        eax = t4;
        ecx = (self->field_0x4);
        xi_st32(pnx_sp0 + (-12), (uint32_t)(1u));
        *out_eax = eax;
        *out_edx = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
        t6 = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
        xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
        t7 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t6) + (24))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(ecx), 1u);
        t8 = (*out_edx);
        self->field_0x4 = (uint32_t)(0u);
;
        eax = t7;
        edx = t8;
    }
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
    (KzKickSourceChannel((uint32_t)(uintptr_t)(self + 0x10u), eax, &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    *out_esi = xi_ld32(pnx_sp0 + (-8));
    return;
}
