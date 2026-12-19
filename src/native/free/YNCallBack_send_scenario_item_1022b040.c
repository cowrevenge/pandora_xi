/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1022b040.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YNCallBack_send_scenario_item_1022b040.h"
#include "SendScenarioItem_10097f10.h"

void YNCallBack_send_scenario_item(unsigned char *self, uint32_t arg0, uint32_t arg_0x4)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
    unsigned char pnx_frame[80];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 36;
const unsigned char *local = pnx_sp0 - (4);
    const unsigned char *arg_addr = pnx_sp0 + (4);
    xi_st32(pnx_sp0 + (-4), (uint32_t)(uintptr_t)(self));

    xi_st32(pnx_sp0 + (-4), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(local) - 4u));
    pnx_gcall(0x1022afb0u, 0x0u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(arg0), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(local)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(arg_addr)));

    const uint32_t local_val = xi_ld32(pnx_sp0 + (-4));
    const uint32_t arg_val = arg_0x4;

    xi_st32(pnx_sp0 + (8), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(local) - 4u));
    SendScenarioItem((uint32_t)(uintptr_t)(local_val), arg_val, 0u, 0u, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx);
}
