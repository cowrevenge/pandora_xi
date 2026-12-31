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
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    xi_st32(self + (0), (uint32_t)(0x10334dc0u));
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t1 = (uint32_t)(uintptr_t)((menu_query_fn_1014def0((struct menu_query *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), 0u, 0u, 0u, (*out_edx), 0u, (pnx_sp0_src - 0x8u), &pnx_callee_eax, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx)), pnx_callee_eax));
    t2 = (*out_edx);
    t3 = (uint32_t)(uintptr_t)((CTkObList_dtor((uint32_t *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x14u), (pnx_sp0_src - 0x8u), &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx)), pnx_callee_eax));
    t4 = (*out_edx);
    xi_st32(self + (0), (uint32_t)(0x10333360u));
    pnx_esp = pnx_sp0_src - 0x4u;
    *out_edx = t4;
    CTkObject_dtor(); return;
    return;
}
