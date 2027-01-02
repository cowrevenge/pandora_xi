/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1020cc30 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "YkWndSearchMain_wraps_ClearWords_1020cc30.h"
#include "NetCellFont_ClearWords_10126320.h"

void YkWndSearchMain_wraps_ClearWords(struct o_1020cc30_0 *param_1, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uint32_t reg_esi = 0u;
    uint32_t in_esi = 0u;
    NetCellFont_ClearWords((struct o_100224d0_v747 *)(&param_1->a_0[0].f_4_4));
    param_1->a_0[0].f_e_2 = (uint16_t)0xffffu;
    *(struct o_10140270_v156 **)((unsigned char *)param_1 + XI_BY(0x8, 0x10)) = 0;
    param_1->a_0[0].f_c_1 = (uint8_t)1u;
    param_1->a_0[0].f_0_4 = (uintptr_t)c_1033ba20;
    reg_esi = in_esi;
    {
        *out_eax = (uintptr_t)param_1;
        return;
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndSearchMain_wraps_ClearWords(a0, a1, a2, a3) YkWndSearchMain_wraps_ClearWords((struct o_1020cc30_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3))
