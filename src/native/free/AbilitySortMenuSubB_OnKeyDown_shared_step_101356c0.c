/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101356c0 */
#define XI_TYPED
#include "AbilitySortMenuSubB_OnKeyDown_shared_step_101356c0.h"

void AbilitySortMenuSubB_OnKeyDown_shared_step(uint32_t param_1, struct o_10134990_v45 *param_2, struct o_10134d90_v13 *param_3, uintptr_t in_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    if (((param_1 < 0x12) && (param_2 != 0)) && (param_3 != 0))
    {
        switch (param_1)
        {
            case 0:
                param_2->f_60 = g_10666e2c;
                XI_CALL((uintptr_t)param_3->f_0->f_58, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)0u);
                return;
            case 1:
                param_2->f_60 = (uintptr_t)g_10666e30;
                XI_CALL((uintptr_t)param_3->f_0->f_58, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)1u);
                return;
            case 2:
                param_2->f_60 = (uintptr_t)g_10666e34;
                XI_CALL((uintptr_t)param_3->f_0->f_58, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)9u);
                return;
            case 4:
                param_2->f_60 = g_10666e3c;
                XI_CALL((uintptr_t)param_3->f_0->f_58, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)2u);
                return;
            case 5:
                param_2->f_60 = g_10666e40;
                XI_CALL((uintptr_t)param_3->f_0->f_58, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)4u);
                return;
            case 6:
                param_2->f_60 = (uintptr_t)g_10666e44;
                XI_CALL((uintptr_t)param_3->f_0->f_58, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)5u);
                return;
            case 7:
                param_2->f_60 = (uintptr_t)g_10666e48;
                XI_CALL((uintptr_t)param_3->f_0->f_58, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)6u);
                return;
            case 8:
                param_2->f_60 = (uintptr_t)g_10666e4c;
                XI_CALL((uintptr_t)param_3->f_0->f_58, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)7u);
                return;
            case 9:
                param_2->f_60 = g_10666e6c;
                XI_CALL((uintptr_t)param_3->f_0->f_58, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)8u);
                return;
            case 10:
                param_2->f_60 = (uintptr_t)g_10666e50;
                XI_CALL((uintptr_t)param_3->f_0->f_58, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)10u);
                return;
            case 0xb:
                param_2->f_60 = g_10666e54;
                XI_CALL((uintptr_t)param_3->f_0->f_58, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)11u);
                return;
            case 0xc:
                param_2->f_60 = (uintptr_t)g_10666e58;
                XI_CALL((uintptr_t)param_3->f_0->f_58, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)12u);
                return;
            case 0xd:
                param_2->f_60 = (uintptr_t)g_10666e5c;
                XI_CALL((uintptr_t)param_3->f_0->f_58, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)13u);
                return;
            case 0xe:
                param_2->f_60 = g_10666e60;
                XI_CALL((uintptr_t)param_3->f_0->f_58, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)14u);
                return;
            case 0xf:
                param_2->f_60 = (uintptr_t)g_10666e64;
                XI_CALL((uintptr_t)param_3->f_0->f_58, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)15u);
                return;
            case 0x10:
                param_2->f_60 = (uintptr_t)g_10666e68;
                XI_CALL((uintptr_t)param_3->f_0->f_58, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)16u);
        }
    }
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define AbilitySortMenuSubB_OnKeyDown_shared_step(a0, a1, a2, a3, a4, a5) AbilitySortMenuSubB_OnKeyDown_shared_step((a0), (struct o_10134990_v45 *)(uintptr_t)(a1), (struct o_10134d90_v13 *)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5))
