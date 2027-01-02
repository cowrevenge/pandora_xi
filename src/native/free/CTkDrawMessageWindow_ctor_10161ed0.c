/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10161ed0 */
#define XI_TYPED
#include "CTkDrawMessageWindow_ctor_10161ed0.h"
#include "NetCellFont_ClearWords_10126320.h"

void CTkDrawMessageWindow_ctor(struct o_10161ed0_0 *param_1, struct o_10161850_1 *param_2, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    uintptr_t in0_esi = (*out_esi);
    uintptr_t in_esi = in0_esi;
    uintptr_t ecx;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    NetCellFont_ClearWords((struct o_100224d0_v747 *)(&param_1->f_4));
    t1 = (*out_ecx);
    ecx = t1;
    param_1->f_e = (uint16_t)0xffffu;
    param_1->f_8 = 0;
    param_1->f_c = (uint8_t)1u;
    param_1->f_18 = (struct o_n22255 *)param_2;
    param_1->f_24 = (uint16_t)0u;
    param_1->f_26 = (uint16_t)0u;
    param_1->f_28 = (uint16_t)0u;
    param_1->f_2a = (uint16_t)0u;
    param_1->f_40_2 = (uint16_t)0u;
    param_1->f_42_2 = (uint16_t)0u;
    param_1->f_44_2 = (uint16_t)0u;
    param_1->f_46_2 = (uint16_t)0u;
    param_1->f_0 = (struct o_10005a40_v6773 *)c_103354d0;
    param_1->f_1c = 0;
    param_1->f_20 = 0;
    param_1->f_38 = 0u;
    param_1->f_2c = (uint16_t)0u;
    param_1->f_2e = (uint16_t)0u;
    param_1->f_30 = (uint8_t)0u;
    param_1->f_48 = 0u;
    param_1->f_58 = (uint8_t)1u;
    param_1->f_54 = (uint16_t)0x14u;
    param_1->f_50 = (uint16_t)0u;
    param_1->f_4e = (uint16_t)8u;
    param_1->f_4c = (uint8_t)0u;
    param_1->f_4d = (uint8_t)1u;
    param_1->f_32 = (uint16_t)((uint16_t)(((uint32_t)((struct o_106218b8 *)&g_10621838.a_7c[1])->f_0_4 - (uint32_t)((struct o_106218b4 *)&g_10621838.a_7c[0])->f_0_4) - 0xa0u));
    t2 = ((struct o_106218b4 *)&g_10621838.a_7c[0])->f_0_4;
    t3 = ((struct o_106218b8 *)&g_10621838.a_7c[1])->f_0_4;
    param_1->f_5a = (uint8_t)0u;
    param_1->f_56 = (uint16_t)0u;
    param_1->f_31 = (uint8_t)4u;
    param_1->f_52 = (uint16_t)((uint16_t)(((uint32_t)t3 - (uint32_t)t2) - 0xa0u));
    *out_esi = in_esi;
    {
        *out_eax = (uintptr_t)param_1;
        return;
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkDrawMessageWindow_ctor(a0, a1, a2, a3, a4, a5) CTkDrawMessageWindow_ctor((struct o_10161ed0_0 *)(uintptr_t)(a0), (struct o_10161850_1 *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5))
