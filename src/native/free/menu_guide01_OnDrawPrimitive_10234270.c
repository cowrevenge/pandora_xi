/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10234270.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "menu_guide01_OnDrawPrimitive_10234270.h"
#include "menu_abisortw_fn_10221f50_10221f50.h"
#include "menu_guide01_OnDrawPrimitive_step_GetItemDataMenber_102341b0.h"

void menu_guide01_OnDrawPrimitive(unsigned char *self, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t t1;
    uint32_t t2;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t1 = (uint32_t)(uintptr_t)((menu_abisortw_fn_10221f50(0u, (struct menu_abisortw *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), in_ebp, in_ebx, in_edi, in_esi, in_ebp, in_ebx, in_edi, in_esi, (pnx_sp0_src - 0x8u), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), pnx_callee_eax));
    t2 = (*out_edx);
    pnx_esp = pnx_sp0_src - 0x4u;
    *out_edx = t2;
    menu_guide01_OnDrawPrimitive_step_GetItemDataMenber((unsigned char *)(uintptr_t)(uintptr_t)(self), t1, 0u, 0u, 0u, t2, 0u, pnx_esp, (uint32_t *)(uintptr_t)(out_edx)); return;
}
