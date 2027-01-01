/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1014dec0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "menu_query_fn_1014dec0_1014dec0.h"
#include "menu_query_fn_1014def0_1014def0.h"
#include "menu_query_fn_1014e020_1014e020.h"

uint32_t menu_query_fn_1014dec0(struct menu_query *self, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t reg_ebp = 0u;
    uint32_t reg_ebx = 0u;
    uint32_t reg_ecx = (uint32_t)(uintptr_t)(self);
    uint32_t reg_edi = 0u;
    uint32_t reg_esi = 0u;
    uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;

    *out_edx = in_edx;
    t1 = (menu_query_fn_1014def0(XI_CAST(struct menu_query *, (uint32_t)(uintptr_t)(self)), reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi, (pnx_sp0_src - 0x8u), &pnx_callee_eax, &pnx_callee_ebx, &reg_ecx, &pnx_callee_edi, out_edx), pnx_callee_eax);
    t2 = (*out_edx);
    if (xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x54au)) == 2u)
    {
        eax = t1;
        edx = t2;
    }
    else
    {
        eax = t1;
        edx = t2;
        xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x54au), (uint16_t)(0u));
    }
    *out_edx = edx;
    { *out_edx = edx; return menu_query_fn_1014e020((uint32_t)(uintptr_t)(self), eax, &reg_ecx, out_edx); }
}
