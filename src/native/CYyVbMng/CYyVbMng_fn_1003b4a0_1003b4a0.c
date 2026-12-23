/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1003b4a0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CYyVbMng_fn_1003b4a0_1003b4a0.h"
#include "CYyVbMng_fn_1003b4e0_1003b4e0.h"

void CYyVbMng_fn_1003b4a0(struct CYyVbMng *self, uint32_t in_edx, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    self->field_0x0 = (void *)(uintptr_t)(0x1032aae0u);
;
    if (self == (XI_GLOBAL(uint32_t, 0x1047b978u))) goto L_1003b4ce;
    if ((self->field_0x1c) == 0u)
    {
        eax = (self->field_0x1c);
        edx = in_edx;
    }
    else
    {
        eax = (self->field_0x1c);
        *out_eax = eax;
        *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
        t1 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, eax) + (0))) + (8))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, eax) + (0))), (uint32_t)(uintptr_t)(eax));
        t2 = (*out_edx);
        self->field_0x1c = (uint32_t)(0u);
;
        eax = t1;
        edx = t2;
    }
    pnx_esp = pnx_sp0_src - 0x4u;
    *out_edx = edx;
    CYyVbMng_fn_1003b4e0(0u, XI_PTRP(struct CYyVbMng *, self), eax, (uint32_t)(uintptr_t)(self), edx, in_esi, pnx_esp, &pnx_callee_esi); return;
    return;
L_1003b4ce: ;
    return;
}
