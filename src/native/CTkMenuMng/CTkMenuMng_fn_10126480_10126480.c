/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10126480.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkMenuMng_fn_10126480_10126480.h"
#include "CTkMenuMng_fn_101263b0_101263b0.h"

void CTkMenuMng_fn_10126480(struct CTkMenuMng *self, uint32_t arg1, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edx = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t ecx;
    uint32_t t1;
    uint32_t t2;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
    t1 = CTkMenuMng_fn_101263b0(XI_PTRP(struct CTkMenuMng *, self), eax, 0u, 0u, 0u, 0u, &pnx_callee_eax, &pnx_callee_edx);
    if (((uint32_t)(uintptr_t)self->field_0x0) != 0u)
    {
        eax = t1;
    }
    else
    {
        eax = t1;
        self->field_0x0 = (void *)(uintptr_t)(eax);
;
    }
    if ((self->field_0x4) != 0u)
    {
        ecx = (self->field_0x4);
        xi_st32(XI_PTR(unsigned char *, eax) + (4), (uint32_t)(ecx));
        xi_st32(XI_PTR(unsigned char *, self->field_0x4), (uint32_t)(eax));
    }
    self->field_0x4 = (uint32_t)(eax);
;
    xi_st32(XI_PTR(unsigned char *, eax) + (16), (uint32_t)(arg1));
    t2 = (self->field_0x10) + 1u;
    self->field_0x10 = (uint32_t)(t2);
;
    *out_edx = arg1;
    return;
}
