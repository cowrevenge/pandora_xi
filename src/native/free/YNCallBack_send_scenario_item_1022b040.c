/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1022b040.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YNCallBack_send_scenario_item_1022b040.h"
#include "MenuPanels_GetBitIndexForId_1022afb0.h"
#include "SendScenarioItem_10097f10.h"

void YNCallBack_send_scenario_item(unsigned char *self, uint32_t arg0, uint32_t in_edx, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t pnx_sp0_src, uint32_t arg_0x4, uint32_t *out_ecx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edx = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x4u;
const unsigned char *local = pnx_sp0 - (4);
    const unsigned char *arg_addr = pnx_sp0 + (4);
    xi_st32(pnx_sp0 + (-4), (uint32_t)(uintptr_t)(self));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src + 0x4u);
    (MenuPanels_GetBitIndexForId(0u, XI_CAST(unsigned char *, (*out_ecx)), arg0, (uint32_t)(uintptr_t)(local), (uint32_t)(uintptr_t)(arg_addr), in_edx, in_of, in_pf, in_sf, in_zf, (pnx_sp0_src - 0x14u), (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edx), 0u);

    const uint32_t local_val = xi_ld32(pnx_sp0 + (-4));
    const uint32_t arg_val = arg_0x4;

    pnx_esp = pnx_sp0_src - 0x8u;
    SendScenarioItem((uint32_t)(uintptr_t)(local_val), arg_val, 0u, 0u, (pnx_sp0_src - 0x1cu), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edx);
}
