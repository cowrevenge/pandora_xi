/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100e8eb0 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "XiEvent_do_shared_step_a_wrapper_inner_step_100e8eb0.h"

void XiEvent_do_shared_step_a_wrapper_inner_step(uintptr_t param_1, uintptr_t *out_eax)
{
    uint8_t bVar1;
    uint32_t local_c;
    uint32_t local_8;
    local_c = 0;
    do
    {
        bVar1 = 0;
        local_8 = 0;
        do
        {
            if ((int32_t)(*(uintptr_t *)((unsigned char *)g_104dfd98 + XI_BY(0x57ec, 0x57f4) + ((int32_t)((uint32_t)(*(uint8_t *)((unsigned char *)g_104dfd98 + ((int32_t)((local_8 + (local_c * 100)) + 0x9534)) * XI_BY(1, 5))))) * XI_BY(112, 116) + ((int32_t)local_c) * XI_BY(2244, 2248))) == param_1)
            {
                *out_eax = (uint32_t)(local_8 + (local_c * 0x14));
                return;
            }
            bVar1 = bVar1 + 1;
            local_8 = (uint32_t)bVar1;
        }
        while (bVar1 < 0x14);
        bVar1 = ((char)local_c) + 1;
        local_c = (uint32_t)bVar1;
    }
    while (bVar1 < 7);
    *out_eax = 0;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiEvent_do_shared_step_a_wrapper_inner_step(a0, a1) XiEvent_do_shared_step_a_wrapper_inner_step((uintptr_t)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
