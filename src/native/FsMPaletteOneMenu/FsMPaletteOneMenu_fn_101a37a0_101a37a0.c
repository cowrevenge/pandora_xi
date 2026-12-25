/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101a37a0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FsMPaletteOneMenu_fn_101a37a0_101a37a0.h"
#include "operator_delete_10311bf0.h"

uint32_t FsMPaletteOneMenu_fn_101a37a0(struct FsMPaletteOneMenu *self, uint32_t arg1, uint32_t in_eax, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    t1 = (self->field_0x4);
    self->field_0x0 = (uint32_t)(0x10337368u);
;
    if (t1 == 0u)
    {
        eax = in_eax;
        ecx = t1;
        edx = in_edx;
    }
    else
    {
        ecx = t1;
        *out_eax = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
        *out_edx = in_edx;
        t2 = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
        t3 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t2) + (0))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(ecx), 1u);
        t4 = (*out_ecx);
        t5 = (*out_edx);
        eax = t3;
        ecx = t4;
        edx = t5;
    }
    if (arg1 & 1u)
    {
        pnx_esp = pnx_sp0_src - 0x4u;
        operator_delete((uint32_t)(uintptr_t)(self), (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx));
        t6 = (*out_edx);
        edx = t6;
    }
    *out_edx = edx;
return (uint32_t)(uintptr_t)(self);
    return eax;
}
