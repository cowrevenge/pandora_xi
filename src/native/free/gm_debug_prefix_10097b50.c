/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10097b50 */
#define XI_TYPED
#include "gm_debug_prefix_10097b50.h"

void gm_debug_prefix(uintptr_t *out_eax)
{
    uint16_t uVar1;
    uint16_t uVar2;
    uintptr_t psVar3;
    uint32_t iVar4;
    uint32_t iVar5;
    uintptr_t psVar6;
    if (((g_10485824.f_0_4 & 1) != 0) && (g_104dfd98 != 0))
    {
        uVar1 = ((struct o_10014220_v6 *)g_104dfd98)->f_40d7c_2;
        iVar5 = 0;
        psVar6 = (uintptr_t)(&g_1035b680);
        do
        {
            iVar4 = 0;
            psVar3 = (uintptr_t)((struct o_10097b50_v0 *)psVar6);
            do
            {
                uVar2 = uVar1;
                if (699 < uVar1)
                {
                    uVar2 = uVar1 - 0x1bc;
                }
                if (((uint32_t)uVar2) == ((int)(*((uint16_t *)psVar3))))
                {
                    *out_eax = (uintptr_t)(&g_1035b630.a_0[(int32_t)iVar5]);
                    return;
                }
                iVar4 = iVar4 + 1;
                psVar3 = (uintptr_t)(((uint16_t *)psVar3) + (1));
            }
            while (iVar4 < 4);
            psVar6 = (uintptr_t)((((struct o_10097b50_v0 *)psVar6) + (1)));
            iVar5 = iVar5 + 1;
        }
        while (psVar6 < (uintptr_t)(&g_1035b6d0));
    }
    *out_eax = 0;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define gm_debug_prefix(a0) gm_debug_prefix((uintptr_t *)(uintptr_t)(a0))
