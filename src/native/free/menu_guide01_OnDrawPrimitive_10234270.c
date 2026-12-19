/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10234270.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "menu_guide01_OnDrawPrimitive_10234270.h"
#include "menu_abisortw_fn_10221f50_10221f50.h"
#include "menu_guide01_OnDrawPrimitive_step_GetItemDataMenber_102341b0.h"

void menu_guide01_OnDrawPrimitive(unsigned char *self, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t t1;
    uint32_t t2;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
    t1 = (uint32_t)(uintptr_t)((menu_abisortw_fn_10221f50(0u, (struct menu_abisortw *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), in_ebp, in_ebx, in_edi, in_esi, in_ebp, in_ebx, in_edi, in_esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u));
    t2 = (*out_edx);
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (0)));
    *out_edx = t2;
    menu_guide01_OnDrawPrimitive_step_GetItemDataMenber((unsigned char *)(uintptr_t)(uintptr_t)(self), t1, 0u, 0u, 0u, t2, 0u, (uint32_t *)(uintptr_t)(out_edx)); return;
}
