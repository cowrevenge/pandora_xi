/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101e51b0 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "YkWndClinkName_ctor_101e51b0.h"
#include "NetCellFont_ClearWords_10126320.h"

void YkWndClinkName_ctor(struct o_101e51b0_0 *param_1, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uint32_t reg_esi = 0u;
    uint32_t in_esi = 0u;
    NetCellFont_ClearWords((struct o_100224d0_v747 *)(&param_1->a_0[0].f_4_4));
    param_1->a_0[0].f_e_2 = (uint16_t)0xffffu;
    *(struct o_1012bf60_v5 **)((unsigned char *)param_1 + XI_BY(0x8, 0x10)) = 0;
    *(struct o_1012d8c0_v106 **)((unsigned char *)param_1 + XI_BY(0x2c, 0x58)) = 0;
    param_1->a_0[0].f_c_1 = (uint8_t)1u;
    param_1->a_0[0].f_0_4 = (uintptr_t)c_10339728;
    param_1->a_0[0].f_20_4 = 0x70808080u;
    param_1->a_0[0].f_24_4 = 0x70008000u;
    param_1->a_0[0].f_28_4 = 0x70000080u;
    reg_esi = in_esi;
    {
        *out_eax = (uintptr_t)param_1;
        return;
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndClinkName_ctor(a0, a1, a2, a3) YkWndClinkName_ctor((struct o_101e51b0_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3))
