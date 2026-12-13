/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1014dec0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "menu_query_fn_1014dec0_1014dec0.h"
#include "menu_query_fn_1014def0_1014def0.h"
#include "menu_query_fn_1014e020_1014e020.h"

void menu_query_fn_1014dec0(struct menu_query *self, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_edx = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
    t1 = (menu_query_fn_1014def0(XI_PTRP(struct menu_query *, self), eax, 0u, 0u, (uint32_t)(uintptr_t)(self), 0u, edx, 0u, edx, &pnx_callee_eax, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, &pnx_callee_edx), 0u);
    t2 = machine_edx;
    if ((self->field_0x54a) == 2u)
    {
        eax = t1;
        edx = t2;
    }
    else
    {
        eax = t1;
        edx = t2;
        self->field_0x54a = (uint16_t)(0u);
;
    }
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (0)));
    *out_edx = edx;
    menu_query_fn_1014e020((uint32_t)(uintptr_t)(self), eax, (uint32_t)(uintptr_t)(self), edx); return;
}
