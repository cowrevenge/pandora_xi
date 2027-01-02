/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10216570 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "menu_windowps_ctor_10216570.h"
#include "NetCellFont_ClearWords_10126320.h"

void menu_windowps_ctor(struct o_10216570_0 *param_1, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    uint32_t in0_esi = (uint32_t)(*out_esi);
    uint32_t in_esi = in0_esi;
    NetCellFont_ClearWords((struct o_100224d0_v747 *)(&param_1->a_0[0].f_4_4));
    param_1->a_0[0].f_e_2 = (uint16_t)0xffffu;
    param_1->a_0[0].f_8_4 = 0u;
    *(struct o_102165d0_v0 **)((unsigned char *)param_1 + XI_BY(0x14, 0x28)) = 0;
    *(uintptr_t *)((unsigned char *)param_1 + XI_BY(0x18, 0x30)) = 0u;
    param_1->a_0[0].f_1c_4 = 0u;
    param_1->a_0[0].f_20_4 = 0u;
    param_1->a_0[0].f_24_4 = 0u;
    param_1->a_0[0].f_28_4 = 0u;
    param_1->a_0[0].f_2c_2 = (uint16_t)0u;
    param_1->a_0[0].f_32_1 = (uint8_t)0u;
    param_1->a_0[0].f_c_1 = (uint8_t)1u;
    param_1->a_0[0].f_0_4 = (uintptr_t)c_1033bcf8;
    *out_esi = in_esi;
    {
        *out_eax = (uintptr_t)param_1;
        return;
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define menu_windowps_ctor(a0, a1, a2, a3, a4) menu_windowps_ctor((struct o_10216570_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4))
