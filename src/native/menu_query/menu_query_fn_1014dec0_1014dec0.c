/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1014dec0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "menu_query_fn_1014dec0_1014dec0.h"
#include "menu_query_fn_1014def0_1014def0.h"
#include "menu_query_fn_1014e020_1014e020.h"

uint32_t menu_query_fn_1014dec0(struct menu_query *self, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax = 0u;
    uint32_t edx = in_edx;
    uint32_t t1;
    uint32_t t2;
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t1 = (menu_query_fn_1014def0(XI_PTRP(struct menu_query *, self), 0u, 0u, 0u, edx, 0u, (pnx_esp - 0x4u), &pnx_callee_eax, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx)), pnx_callee_eax);
    t2 = (*out_edx);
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
    pnx_esp = pnx_sp0_src - 0x4u;
    *out_edx = edx;
    menu_query_fn_1014e020((uint32_t)(uintptr_t)(self), eax, &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx)); return (uint32_t)(eax);
}
