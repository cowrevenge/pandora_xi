/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100a2540 */
#define XI_TYPED
#include "recv_0x0F9_res_100a2540.h"

void recv_0x0F9_res(uint32_t param_1, uint32_t param_2, struct o_1005e360_v2 *param_3, uintptr_t *out_eax)
{
    uint32_t iVar1;
    if (param_3->f_a == 1)
    {
        g_10485ff8.f_0 = 2;
        *out_eax = (uint32_t)((((uint32_t)(*out_eax)) & 0xffffff00u) | (1 & 0xffu));
        return;
    }
    iVar1 = (uint32_t)((uint32_t)(param_3->f_a - 2));
    if (iVar1 == 0)
    {
        g_10485ff8.f_0 = 3;
        *out_eax = (uint32_t)((((uint32_t)(*out_eax)) & 0xffffff00u) | (1 & 0xffu));
        return;
    }
    g_10485ff8.f_0 = 0;
    *out_eax = (uint32_t)((((uint32_t)(*out_eax)) & 0xffffff00u) | (((uint32_t)(((((uint32_t)(iVar1 >> 8)) & 0xffffffu) << 8) | (1 & 0xffu))) & 0xffu));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define recv_0x0F9_res(a0, a1, a2, a3) recv_0x0F9_res((a0), (a1), (struct o_1005e360_v2 *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3))
