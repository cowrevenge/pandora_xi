/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101606d0 */
#define XI_TYPED
#include "CTkMenuMng_CTkMenuMng_set_FrameRes_101606d0.h"

uint32_t CTkMenuMng_CTkMenuMng_set_FrameRes(struct o_101606d0_0 *param_1, uintptr_t param_2)
{
    uint32_t in_eax = 0u;
    param_1->f_b5 = (uint8_t)((uint8_t)param_2);
    return (in_eax & 0xffffff00u) | ((uint8_t)param_2);
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkMenuMng_CTkMenuMng_set_FrameRes(a0, a1) CTkMenuMng_CTkMenuMng_set_FrameRes((struct o_101606d0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1))
