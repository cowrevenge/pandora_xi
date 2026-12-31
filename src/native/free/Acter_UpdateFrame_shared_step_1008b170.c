/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1008b170 */
#define XI_TYPED
#include "Acter_UpdateFrame_shared_step_1008b170.h"

void Acter_UpdateFrame_shared_step(struct o_1008b170_0 *param_1)
{
    struct o_1008b170_v13 *iVar1;
    if (((uint32_t)param_1->f_120 & 0x200) != 0)
    {
        if ((((char)param_1->f_120) < '\0') && (g_104807f5.f_0_4 != '\0'))
        {
            if (((((uint8_t)g_104808fc.f_0_4) | ((uint8_t)g_1047fb40.f_0_4)) & 4) == 0)
            {
                return;
            }
        }
        else
        {
            if (((param_1->f_12c >> 0xd) & 1) != 0)
            {
                return;
            }
        }
        g_10485f88 = param_1->f_a0->f_34;
        g_10485f8c = param_1->f_a0->f_38;
        g_10485f90 = param_1->f_a0->f_3c;
        g_10485f94 = param_1->f_a0->f_40;
        *((uint32_t *)((unsigned char *)&g_1048557a.f_0_4 + 2)) = param_1->f_a0->f_34;
        g_10485580 = param_1->f_a0->f_38;
        g_10485584 = param_1->f_a0->f_3c;
        g_10485588 = param_1->f_a0->f_40;
        iVar1 = param_1->f_a0;
        param_1->f_4 = iVar1->f_34;
        param_1->f_8 = iVar1->f_38;
        param_1->f_c = iVar1->f_3c;
        param_1->f_10 = iVar1->f_40;
        param_1->f_14 = iVar1->f_44;
        param_1->f_18 = iVar1->f_48;
        param_1->f_1c = iVar1->f_4c;
        param_1->f_20 = iVar1->f_50;
    }
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define Acter_UpdateFrame_shared_step(a0) Acter_UpdateFrame_shared_step((struct o_1008b170_0 *)(uintptr_t)(a0))
