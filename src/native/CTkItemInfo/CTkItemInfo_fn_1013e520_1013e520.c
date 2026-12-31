/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1013e520.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkItemInfo_fn_1013e520_1013e520.h"
#include "CTkItemInfo_CTkItemInfo_do_reset_state_1013e200.h"
#include "CTkItemInfo_Open_1013e3b0.h"
#include "TargetMenu_DockWindowLeft_1013e4f0.h"

void CTkItemInfo_fn_1013e520(uint32_t pnx_entry, struct CTkItemInfo *self, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_eax, uint32_t in_edx, uint32_t in_esi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_ecx = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x4u;
uint32_t eax = in_eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    ;
    switch (pnx_entry)
    {
    case 0x1013e530u: eax = (*out_eax); edx = (*out_edx); self = XI_CAST(struct CTkItemInfo *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1013e530;
    case 0x1013e548u: eax = (*out_eax); edx = (*out_edx); self = XI_CAST(struct CTkItemInfo *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1013e548;
    case 0x1013e54fu: eax = (*out_eax); edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1013e54f;
    default: break;
    }
E_1013e520:
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
    CTkItemInfo_Open(XI_CAST(unsigned char *, (uint32_t)(((uint32_t)(uintptr_t)(self)))), 0u, 0u, 1u, 0u, 0u, 0u, 0u, 0u, (pnx_esp - 0x14u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx));
E_1013e530:
    *out_eax = arg3;
    *out_edx = arg1;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
    t1 = CTkItemInfo_CTkItemInfo_do_reset_state(XI_CAST(struct CTkItemInfo *, (uint32_t)(((uint32_t)(uintptr_t)(self)))), 0u, arg1, arg2, arg3, eax, (pnx_esp - 0x14u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ecx);
    t2 = (*out_edx);
    eax = t1;
    edx = t2;
E_1013e548:
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
    (TargetMenu_DockWindowLeft(XI_PTRP(uint32_t *, self), eax, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_edx)), 0u);
E_1013e54f:
    *out_esi = in_esi;
    return;
}
