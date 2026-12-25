/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1013c130.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "menu_iteminfo_fn_1013c130_1013c130.h"
#include "file_buffer_free_101c8230.h"
#include "operator_delete_10311bf0.h"

void menu_iteminfo_fn_1013c130(struct menu_iteminfo *self, uint32_t in_eax, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t10;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    if ((self->field_0x14) == 0u)
    {
        eax = in_eax;
        edx = in_edx;
    }
    else
    {
        esi = (self->field_0x14);
        *out_eax = in_eax;
        *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
        t1 = (file_buffer_free(XI_CAST(unsigned char *, esi), edx, (pnx_esp - 0x4u), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
        t2 = (*out_ecx);
        t3 = (*out_edx);
        *out_edx = t3;
        t4 = operator_delete(esi, (pnx_esp - 0x8u), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx));
        t5 = (*out_edx);
        self->field_0x14 = (uint32_t)(0u);
;
        eax = t4;
        edx = t5;
    }
    if ((self->field_0x18) != 0u)
    {
        esi = (self->field_0x18);
        *out_eax = eax;
        *out_edx = edx;
        pnx_esp = pnx_sp0_src - 0x8u;
        t6 = (file_buffer_free(XI_CAST(unsigned char *, esi), edx, (pnx_esp - 0x4u), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
        t7 = (*out_ecx);
        t8 = (*out_edx);
        *out_edx = t8;
        t9 = operator_delete(esi, (pnx_esp - 0x8u), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx));
        t10 = (*out_edx);
        self->field_0x18 = (uint32_t)(0u);
;
        eax = t9;
        edx = t10;
    }
    *out_edx = edx;
    return;
}
