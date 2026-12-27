/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10129390 */
#define XI_TYPED
#include "CTkMsgWinData_GetLogModeCnt_10129390.h"

void CTkMsgWinData_GetLogModeCnt(struct o_10129390_0 *param_1, uintptr_t param_2, uintptr_t eax, uintptr_t *out_eax)
{
    uintptr_t cow_eax_base = param_2;
    short sVar1;
    uintptr_t psVar2;
    uint32_t iVar3;
    if ((param_2 == 0) || (param_2 == 8))
    {
        sVar1 = 0;
        psVar2 = (uintptr_t)(&param_1->f_6402c_4);
        iVar3 = 0xb;
        do
        {
            sVar1 = sVar1 + (*((uint16_t *)psVar2));
            psVar2 = (uintptr_t)(((uint16_t *)psVar2) + (1));
            iVar3 = iVar3 + (-1);
        }
        while (iVar3 != 0);
    }
    else
    {
        sVar1 = (int16_t)param_1->a_6402c_2[(int32_t)((uint32_t)param_2)];
    }
    param_1->f_6402c_4 = 0;
    param_1->f_64030 = 0;
    param_1->f_64034 = 0;
    param_1->f_64038 = 0;
    param_1->f_6403c = 0;
    param_1->f_64040 = (uint16_t)0;
    *out_eax = (uint32_t)(((uint32_t)cow_eax_base & 0xffff0000u) | (((uint32_t)sVar1) & 0xffffu));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkMsgWinData_GetLogModeCnt(a0, a1, a2, a3) CTkMsgWinData_GetLogModeCnt((struct o_10129390_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3))
