/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102249f0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "menu_abisortw_fn_102249f0_102249f0.h"
#include "CTkTitle_ClearTitleString_10150d40.h"
#include "KaHelpMes_ClearHelpMes_102211b0.h"

void menu_abisortw_fn_102249f0(struct menu_abisortw *self, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    if ((self->field_0x40) == 0u)
    {
        eax = (self->field_0x40);
        edx = in_edx;
    }
    else
    {
        *out_eax = (XI_GLOBAL(uint32_t, 0x105781f8u));
        *out_edx = in_edx;
        t1 = (XI_GLOBAL(uint32_t, 0x105781f8u));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
        t2 = (KaHelpMes_ClearHelpMes(t1 + 0x20u, 2u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, (pnx_esp - 0x8u), out_eax, &pnx_callee_ecx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
        t3 = (*out_edx);
        *out_edx = t3;
        t4 = (CTkTitle_ClearTitleString((XI_GLOBAL(uint32_t, 0x1057847cu)), 2u, (pnx_esp - 0x8u), out_eax, &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
        t5 = (*out_edx);
        self->field_0xd0 = (uint8_t)(0u);
;
        eax = t4;
        edx = t5;
    }
    *out_edx = edx;
    return;
}
