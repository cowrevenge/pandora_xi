/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101fc5c0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "menu_maplist_fn_101fc5c0_101fc5c0.h"
#include "operator_delete_10311bf0.h"

void menu_maplist_fn_101fc5c0(struct menu_maplist *self, uint32_t in_ecx, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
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
    if ((self->field_0x60) == 0u)
    {
        ecx = (uint32_t)(uintptr_t)(self);
        edx = in_edx;
    }
    else
    {
        eax = (self->field_0x60);
        *out_ecx = (uint32_t)(uintptr_t)(self);
        *out_edx = in_edx;
        xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
        operator_delete(eax, eax);
        t1 = in_ecx;
        t2 = machine_edx;
        self->field_0x60 = (uint32_t)(0u);
;
        ecx = t1;
        edx = t2;
    }
    if ((self->field_0x64) == 0u)
    {
        eax = (self->field_0x64);
    }
    else
    {
        eax = (self->field_0x64);
        *out_eax = eax;
        xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
        t3 = operator_delete(eax, eax);
        self->field_0x64 = (uint32_t)(0u);
;
        eax = t3;
    }
    return;
}
