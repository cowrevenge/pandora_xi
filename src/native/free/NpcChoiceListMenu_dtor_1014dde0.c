/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1014dde0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "NpcChoiceListMenu_dtor_1014dde0.h"
#include "CTkObList_dtor_10126370.h"
#include "CTkObject_dtor_10126330.h"
#include "menu_query_fn_1014def0_1014def0.h"

void NpcChoiceListMenu_dtor(unsigned char *self, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t reg_eax = 0u;
    uint32_t reg_ebp = 0u;
    uint32_t reg_ebx = 0u;
    uint32_t reg_ecx = (uint32_t)(uintptr_t)(self);
    uint32_t reg_edi = 0u;
    uint32_t reg_esi = 0u;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;

    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self)), (uint32_t)(0x10334dc0u));
    *out_edx = in_edx;
    t1 = (menu_query_fn_1014def0(XI_CAST(struct menu_query *, (uint32_t)(uintptr_t)(self)), reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi, (pnx_sp0_src - 0x8u), &pnx_callee_eax, &pnx_callee_ebx, &reg_ecx, &pnx_callee_edi, out_edx), pnx_callee_eax);
    t2 = (*out_edx);
    { pnx_callee_eax = reg_eax; pnx_callee_edi = reg_edi; *out_edx = t2; t3 = (CTkObList_dtor(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)(self) + 0x14u), (pnx_sp0_src - 0x8u), &pnx_callee_eax, &reg_ecx, &pnx_callee_edi, out_edx), pnx_callee_eax); }
    t4 = (*out_edx);
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self)), (uint32_t)(0x10333360u));
    *out_edx = t4;
    reg_eax = CTkObject_dtor();
    return;
}
