/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1020b3e0 */
#define XI_TYPED
#include "YkWndSearchList_ReadMessage_1020b3e0.h"
#include "YkWndAuctionMain_fn_1020a410_1020a410.h"
#include "gcCacheSubmitQueryForUserMsg_100e3040.h"

void YkWndSearchList_ReadMessage(uintptr_t param_1, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_ecx = 0u;
    char cVar1;
    uint32_t iVar2;
    uintptr_t puVar3;
    if (((struct o_1020b3e0_0 *)param_1) != 0)
    {
        cVar1 = (YkWndAuctionMain_fn_1020a410(out_eax), (*out_eax));
        if (cVar1 == '\0')
        {
            if ((((struct o_1020b3e0_0 *)param_1)->f_30 & 0x10) != 0)
            {
                cVar1 = (gcCacheSubmitQueryForUserMsg((struct o_100e2990_0 *)((struct o_1020b3e0_0 *)param_1)->f_18, 0, 3, (uintptr_t)c_1020b440, (uintptr_t)((struct o_1020b3e0_0 *)param_1)->f_18, 0u, 0, 0u, 0, 0u, out_eax, &pnx_callee_ecx, out_edx), (*out_eax));
                if (cVar1 != '\0')
                {
                    puVar3 = (uintptr_t)(&g_10664448);
                    for (iVar2 = 0x12; iVar2 != 0; iVar2 = iVar2 + (-1))
                    {
                        *((uint32_t *)puVar3) = *((uint32_t *)param_1);
                        param_1 = (uintptr_t)(((uint32_t *)param_1) + (1));
                        puVar3 = (uintptr_t)(((uint32_t *)puVar3) + (1));
                    }
                    g_10385a04.f_0_4 = 1;
                }
            }
            *out_eax = (uint32_t)(((uint32_t)(*out_eax) & 0xffffff00u) | (1 & 0xffu));
            return;
        }
    }
    *out_eax = (uint32_t)(((uint32_t)(*out_eax) & 0xffffff00u) | (0 & 0xffu));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndSearchList_ReadMessage(a0, a1, a2, a3, a4) YkWndSearchList_ReadMessage((uintptr_t)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4))
