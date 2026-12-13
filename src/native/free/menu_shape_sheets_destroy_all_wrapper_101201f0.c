/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101201f0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "menu_shape_sheets_destroy_all_wrapper_101201f0.h"
#include "CTkObList_dtor_10126370.h"
#include "menu_shape_sheets_destroy_all_10120200.h"

void menu_shape_sheets_destroy_all_wrapper(unsigned char *self, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t t1;
    uint32_t t2;
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
    t1 = (uint32_t)(uintptr_t)((menu_shape_sheets_destroy_all((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), 0u, 0u, (uint32_t)(uintptr_t)(self), 0u, 0u, 0u, &pnx_callee_eax, &pnx_callee_ebx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi), 0u));
    t2 = machine_edx;
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (0)));
    *out_edx = t2;
    CTkObList_dtor((uint32_t *)(uintptr_t)(uintptr_t)(self), t1, (uint32_t)(uintptr_t)(self), t2); return;
    return;
}
