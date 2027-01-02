/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10121ea0 */
#define XI_TYPED
#include "getKeyboardDirHMap_do_getKeyboardDirHMap_shared_step_c_d_shared_step_10121ea0.h"

void getKeyboardDirHMap_do_getKeyboardDirHMap_shared_step_c_d_shared_step(uint32_t param_1, uintptr_t *out_eax)
{
    uintptr_t puVar1;
    uintptr_t iVar2;
    uintptr_t uVar3;
    iVar2 = *((uintptr_t *)&g_104e1958.a_0[0].p_3ec);
    switch (param_1)
    {
        case 0:
            uVar3 = ((struct o_10005a40_v6450 *)(*((uintptr_t *)&g_104e1958.a_0[0].p_3ec)))->f_238;
            break;
        case 1:
            uVar3 = ((struct o_10005a40_v6450 *)(*((uintptr_t *)&g_104e1958.a_0[0].p_3ec)))->f_228;
            break;
        case 2:
            uVar3 = ((struct o_10005a40_v6450 *)(*((uintptr_t *)&g_104e1958.a_0[0].p_3ec)))->f_238;
            puVar1 = (*((uintptr_t *)&g_104e1958.a_0[0].p_3ec)) + 0x228;
            ((struct o_10005a40_v6450 *)(*((uintptr_t *)&g_104e1958.a_0[0].p_3ec)))->f_22c = 0;
            ((struct o_10005a40_v6450 *)iVar2)->f_228 = (uint32_t)((uint32_t)((struct o_10120d70_v2 *)puVar1)->f_0 & 0x10);
            *out_eax = (uint32_t)((uint32_t)(((uint32_t)uVar3 & 0x10) != 0));
            return;
        case 3:
            uVar3 = (uint32_t)((struct o_10005a40_v6450 *)(*((uintptr_t *)&g_104e1958.a_0[0].p_3ec)))->f_228 & 0x10;
            if (uVar3 == 0)
            {
                ((struct o_10005a40_v6450 *)(*((uintptr_t *)&g_104e1958.a_0[0].p_3ec)))->f_22c = 0;
                ((struct o_10005a40_v6450 *)iVar2)->f_228 = 0;
                *out_eax = 0;
                return;
            }
            ((struct o_10005a40_v6450 *)(*((uintptr_t *)&g_104e1958.a_0[0].p_3ec)))->f_22c = 0;
            ((struct o_10005a40_v6450 *)iVar2)->f_228 = uVar3;
            *out_eax = 1;
            return;
        case 4:
            uVar3 = ((struct o_10005a40_v6450 *)(*((uintptr_t *)&g_104e1958.a_0[0].p_3ec)))->f_220;
            break;
        case 5:
            uVar3 = ((struct o_10005a40_v6450 *)(*((uintptr_t *)&g_104e1958.a_0[0].p_3ec)))->f_230;
            break;
        default:
            *out_eax = (uint32_t)(param_1 & 0xffffff00);
            return;
    }
    if (((uint32_t)uVar3 & 0x10) == 0)
    {
        *out_eax = 0;
        return;
    }
    *out_eax = 1;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define getKeyboardDirHMap_do_getKeyboardDirHMap_shared_step_c_d_shared_step(a0, a1) getKeyboardDirHMap_do_getKeyboardDirHMap_shared_step_c_d_shared_step((a0), (uintptr_t *)(uintptr_t)(a1))
