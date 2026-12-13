/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101a37a0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FsMPaletteOneMenu_fn_101a37a0_101a37a0.h"
#include "operator_delete_10311bf0.h"

uint32_t FsMPaletteOneMenu_fn_101a37a0(struct FsMPaletteOneMenu *self, uint32_t arg1, uint32_t in_eax, uint32_t in_ecx, uint32_t in_edx, uint32_t machine_eax, uint32_t machine_edx, uint32_t *out_eax, uint32_t *out_edx)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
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
        xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
        t3 = ((uint32_t (*)(uint32_t, uint32_t))(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t2) + (0))))(ecx, 1u);
        t4 = in_ecx;
        t5 = machine_edx;
        eax = t3;
        ecx = t4;
        edx = t5;
    }
    if (arg1 & 1u)
    {
        xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
        operator_delete((uint32_t)(uintptr_t)(self), machine_eax);
        t6 = machine_edx;
        edx = t6;
    }
    *out_edx = edx;
return (uint32_t)(uintptr_t)(self);
    return eax;
}
