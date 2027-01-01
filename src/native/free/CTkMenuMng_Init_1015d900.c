/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1015d900 */
#define XI_TYPED
#include "CTkMenuMng_Init_1015d900.h"
#include "CTkMenuMng_ZoneInit_1015d9a0.h"

uint32_t CTkMenuMng_Init(struct o_1015d900_0 *param_1, uintptr_t in_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t in0_edx = (*out_edx);
    uintptr_t in_edx = in0_edx;
    param_1->f_80_2 = (uint16_t)0x280u;
    param_1->f_62 = (uint8_t)0u;
    param_1->f_ae = (uint8_t)0u;
    param_1->f_b0 = (uint16_t)0u;
    param_1->f_7c_2 = (uint16_t)0u;
    param_1->f_7e_2 = (uint16_t)0u;
    param_1->f_84 = 0u;
    param_1->f_88 = 0u;
    param_1->f_ab = (uint8_t)0u;
    param_1->f_b4 = (uint8_t)0u;
    param_1->f_b2 = (uint8_t)0u;
    param_1->f_b3 = (uint8_t)0u;
    param_1->f_82_2 = (uint16_t)0x1e0u;
    param_1->f_8c = (uintptr_t)(&g_1062193c);
    param_1->f_90 = (uintptr_t)(&g_106643a8);
    param_1->f_94 = (uintptr_t)(&g_10578478);
    param_1->f_98 = (uintptr_t)(&g_1057845c);
    param_1->f_9c = (uintptr_t)(&g_10621940);
    param_1->f_aa = (uint8_t)1u;
    param_1->f_b5 = (uint8_t)0xffu;
    param_1->f_b6 = (uint8_t)0xffu;
    {
        pnx_callee_eax = 0xffu;
        return (CTkMenuMng_ZoneInit((struct o_1015d9a0_0 *)param_1, &pnx_callee_eax), (uint32_t)pnx_callee_eax);
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkMenuMng_Init(a0, a1, a2, a3) CTkMenuMng_Init((struct o_1015d900_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3))
