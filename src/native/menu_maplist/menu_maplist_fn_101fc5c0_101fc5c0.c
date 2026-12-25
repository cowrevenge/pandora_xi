/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101fc5c0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "menu_maplist_fn_101fc5c0_101fc5c0.h"
#include "operator_delete_10311bf0.h"

void menu_maplist_fn_101fc5c0(struct menu_maplist *self, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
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
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
        operator_delete(eax, (pnx_esp - 0x8u), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx));
        t1 = (*out_ecx);
        t2 = (*out_edx);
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
        pnx_esp = pnx_sp0_src - 0x4u;
        t3 = operator_delete(eax, (pnx_esp - 0x8u), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx));
        self->field_0x64 = (uint32_t)(0u);
;
        eax = t3;
    }
    return;
}
