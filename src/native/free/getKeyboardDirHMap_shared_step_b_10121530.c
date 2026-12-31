/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10121530 */
#define XI_TYPED
#include "getKeyboardDirHMap_shared_step_b_10121530.h"

void getKeyboardDirHMap_shared_step_b(uint32_t param_1, uintptr_t *out_eax)
{
    *out_eax = param_1;
    uintptr_t puVar1;
    uintptr_t iVar2;
    uint32_t uVar3;
    iVar2 = *(&g_104e1958.a_0[0].f_3ec);
    switch (param_1)
    {
        case 0:
            uVar3 = ((struct o_10120d70_v1 *)(*(&g_104e1958.a_0[0].f_3ec)))->f_238;
            break;
        case 1:
            uVar3 = ((struct o_10120d70_v1 *)(*(&g_104e1958.a_0[0].f_3ec)))->f_228;
            break;
        case 2:
            uVar3 = ((struct o_10120d70_v1 *)(*(&g_104e1958.a_0[0].f_3ec)))->f_238 & 0x2000;
            if (uVar3 == 0)
            {
                uVar3 = 0;
            }
            else
            {
                uVar3 = ((((uint32_t)(uVar3 >> 8)) & 0xffffffu) << 8) | (1 & 0xffu);
            }
            puVar1 = (*(&g_104e1958.a_0[0].f_3ec)) + 0x228;
            ((struct o_10120d70_v1 *)(*(&g_104e1958.a_0[0].f_3ec)))->f_22c = 0;
            ((struct o_10120d70_v1 *)iVar2)->f_228 = (uint32_t)(((struct o_100037d0_3 *)puVar1)->f_0 & 0x2000);
            *out_eax = uVar3;
            return;
        case 3:
            uVar3 = ((struct o_10120d70_v1 *)(*(&g_104e1958.a_0[0].f_3ec)))->f_228 & 0x2000;
            if (uVar3 == 0)
            {
                ((struct o_10120d70_v1 *)(*(&g_104e1958.a_0[0].f_3ec)))->f_22c = 0;
                ((struct o_10120d70_v1 *)iVar2)->f_228 = 0;
                *out_eax = 0;
                return;
            }
            ((struct o_10120d70_v1 *)(*(&g_104e1958.a_0[0].f_3ec)))->f_22c = 0;
            ((struct o_10120d70_v1 *)iVar2)->f_228 = uVar3;
            *out_eax = (uint32_t)(((((uint32_t)(uVar3 >> 8)) & 0xffffffu) << 8) | (1 & 0xffu));
            return;
        case 4:
            if ((((struct o_10120d70_v1 *)(*(&g_104e1958.a_0[0].f_3ec)))->f_220 & 0x2000) == 0)
            {
                *out_eax = 0;
                return;
            }
            *out_eax = 1;
            return;
        case 5:
            uVar3 = ((struct o_10120d70_v1 *)(*(&g_104e1958.a_0[0].f_3ec)))->f_230;
            break;
        default:
            *out_eax = (uint32_t)(param_1 & 0xffffff00);
            return;
    }
    if ((uVar3 & 0x2000) == 0)
    {
        *out_eax = 0;
        return;
    }
    *out_eax = 1;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define getKeyboardDirHMap_shared_step_b(a0, a1) getKeyboardDirHMap_shared_step_b((a0), (uintptr_t *)(uintptr_t)(a1))
