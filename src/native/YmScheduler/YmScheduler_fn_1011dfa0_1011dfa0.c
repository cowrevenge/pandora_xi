/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1011dfa0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YmScheduler_fn_1011dfa0_1011dfa0.h"
#include "menu_shape_sheet_remove_101202d0.h"

uint32_t YmScheduler_fn_1011dfa0(struct YmScheduler *self, uint32_t eax, uint32_t ecx, uint32_t edx, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[76];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 36;
const unsigned char *buf = pnx_sp0 + (-4);
    xi_st32(pnx_sp0 + (-4), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x30u));

    (menu_shape_sheet_remove(0u, XI_CAST(unsigned char *, 0x104e1bf8u), (uint32_t)(uintptr_t)(buf), in_ebp, in_ebx, in_edi, in_edx, in_esi, in_ebp, in_ebx, in_edi, in_esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi), 0u);

    /* pop ecx after the call does not affect eax/edx; leave them as the callee left them. */
    return in_eax;
    return 0u;
}
