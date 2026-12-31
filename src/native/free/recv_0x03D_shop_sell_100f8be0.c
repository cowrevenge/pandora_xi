/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100f8be0 */
#define XI_TYPED
#include "recv_0x03D_shop_sell_100f8be0.h"

void recv_0x03D_shop_sell(uint32_t param_1, uint32_t param_2, uintptr_t param_3, uint32_t eax, uintptr_t *out_eax, uintptr_t *out_edx)
{
    *out_eax = param_3;
    *out_edx = g_104dfd98;
    uintptr_t cow_eax_base = param_3;
    ((struct o_10014220_v6 *)g_104dfd98)->f_57d0 = ((struct o_10065320_v2170 *)param_3)->f_4;
    ((struct o_10014220_v6 *)g_104dfd98)->f_57d4 = (uint8_t)((struct o_10065320_v2170 *)param_3)->f_8;
    ((struct o_10014220_v6 *)g_104dfd98)->f_57cc = 2;
    *out_eax = (uint32_t)(((uint32_t)cow_eax_base & 0xffffff00u) | (1 & 0xffu));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define recv_0x03D_shop_sell(a0, a1, a2, a3, a4, a5) recv_0x03D_shop_sell((a0), (a1), (uintptr_t)(uintptr_t)(a2), (a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5))
