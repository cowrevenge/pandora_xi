/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102249f0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "menu_abisortw_fn_102249f0_102249f0.h"
#include "CTkTitle_ClearTitleString_10150d40.h"
#include "KaHelpMes_ClearHelpMes_102211b0.h"

void menu_abisortw_fn_102249f0(struct menu_abisortw *self, uint32_t in_edx, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_ecx = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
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
        xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
        t2 = (KaHelpMes_ClearHelpMes(t1 + 0x20u, 2u, edx), 0u);
        t3 = (*out_edx);
        *out_edx = t3;
        t4 = (CTkTitle_ClearTitleString((XI_GLOBAL(uint32_t, 0x1057847cu)), 2u, eax, &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx)), 0u);
        t5 = (*out_edx);
        self->field_0xd0 = (uint8_t)(0u);
;
        eax = t4;
        edx = t5;
    }
    *out_edx = edx;
    return;
}
