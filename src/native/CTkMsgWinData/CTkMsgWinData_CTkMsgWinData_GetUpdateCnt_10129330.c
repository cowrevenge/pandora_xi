/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10129330 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "CTkMsgWinData_CTkMsgWinData_GetUpdateCnt_10129330.h"

void CTkMsgWinData_CTkMsgWinData_GetUpdateCnt(struct o_10129330_0 *param_1, uint16_t *param_2, struct o_10004ed0_0 *param_3, uintptr_t *out_eax, uintptr_t *out_edx)
{
    *out_edx = (uintptr_t)param_2;
    *out_edx = (uintptr_t)param_2;
    uintptr_t iVar1;
    short sVar2;
    sVar2 = *param_2;
    if (sVar2 == (-1))
    {
        *out_eax = 0;
        return;
    }
    iVar1 = (uintptr_t)(((unsigned char *)param_1 + ((int32_t)((sVar2 * 0x800) + 0x20)) * XI_BY(1, 5)));
    if (sVar2 == ((int16_t)param_1->f_14))
    {
        *param_2 = (uint16_t)(-1);
        param_3->f_0 = iVar1;
        *out_eax = (uint32_t)((uint32_t)iVar1 + 0x3c);
        return;
    }
    *param_2 = (uint16_t)(sVar2 + 1);
    if (99 < ((short)(sVar2 + 1)))
    {
        *param_2 = (uint16_t)0;
    }
    param_3->f_0 = iVar1;
    *out_eax = (uint32_t)((uint32_t)iVar1 + 0x3c);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkMsgWinData_CTkMsgWinData_GetUpdateCnt(a0, a1, a2, a3, a4) CTkMsgWinData_CTkMsgWinData_GetUpdateCnt((struct o_10129330_0 *)(uintptr_t)(a0), (uint16_t *)(uintptr_t)(a1), (struct o_10004ed0_0 *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4))
