/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10150ce0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "TargetMenu_SetText_10150ce0.h"
#include "CTkTitle_fn_1025c110_1025c110.h"
#include "KaHelpMes_SetHelpMes_10221030.h"

void TargetMenu_SetText(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t in_eax, uint32_t in_edx, uint32_t in_esi, uint32_t machine_edx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[292];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 252;
uint32_t edx;
    uint32_t loc_d8;
    uint32_t t1;
    uint32_t t2;
;
    xi_st32(pnx_sp0 + (-208), (uint32_t)(in_esi));
    if (arg1 == 0u)
    {
        xi_st32(pnx_sp0 + (-212), (uint32_t)(arg2));
        xi_st32(pnx_sp0 + (-216), (uint32_t)(0u));
        edx = in_edx;
        loc_d8 = 0u;
    }
    else
    {
        xi_st32(pnx_sp0 + (-212), (uint32_t)(arg1));
        xi_st32(pnx_sp0 + (-216), (uint32_t)(0xc9u));
        xi_st32(pnx_sp0 + (-220), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-204))));
        xi_st32(pnx_sp0 + (-224), xi_ld32(pnx_sp0 + (-200)));
        CTkTitle_fn_1025c110((struct CTkTitle *)(uintptr_t)(uintptr_t)(self), (uint32_t)(uintptr_t)(pnx_sp0 + (-204)), 0xc9u, arg1, in_eax, (uint32_t)(uintptr_t)(self), in_edx, in_edx, &pnx_callee_ecx, &pnx_callee_edx);
        xi_st32(pnx_sp0 + (-212), (uint32_t)(arg2));
        xi_st32(pnx_sp0 + (-216), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-204))));
        edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-204));
        loc_d8 = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-204));
    }
    *out_edx = edx;
    xi_st32(pnx_sp0 + (200), xi_ld32(pnx_sp0 + (-208)));
    t1 = (uint32_t)(uintptr_t)(KaHelpMes_SetHelpMes((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0xa4u), loc_d8, arg2, 0u, 0u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0xa4u), 0u, edx, 0u, edx, arg2, 0u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi));
    t2 = machine_edx;
    *out_edx = t2;
    return;
}
