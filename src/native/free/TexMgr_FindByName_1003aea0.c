/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1003aea0 */
#define XI_TYPED
#include "TexMgr_FindByName_1003aea0.h"
#include "TexMgr_GetField8_1003aab0.h"

void TexMgr_FindByName(uint8_t *param_1, uintptr_t param_2, uint32_t param_3, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t iVar1;
    uintptr_t piVar2;
    uint32_t uVar3;
    uint32_t iVar4;
    piVar2 = (uintptr_t)(TexMgr_GetField8((*out_ecx), out_eax), ((struct o_n16104 **)(*out_eax)));
    iVar1 = (uintptr_t)(*((struct o_n16104 **)piVar2));
    do
    {
        if (((struct o_1003aea0_v4 *)iVar1) == 0)
        {
            *out_eax = 0;
            return;
        }
        uVar3 = ((struct o_1003aea0_v4 *)iVar1)->f_2c >> 3;
        if (((char)param_3) == '\x01')
        {
            if ((uVar3 & 1) != 0)
            {
            L_1003aed2:;
                iVar4 = 0;
                do
                {
                    if (((int8_t)((struct o_1003aea0_v4 *)iVar1)->a_c[(int32_t)iVar4]) != ((int8_t)param_1[(int32_t)iVar4]))
                    {
                        break;
                    }
                    iVar4 = iVar4 + 1;
                }
                while (iVar4 < 0x10);
                if ((iVar4 == 0x10) && ((int32_t)((struct o_1003aea0_v4 *)iVar1)->f_8 == param_2))
                {
                    *out_eax = (uintptr_t)(*((struct o_n16105 **)piVar2));
                    return;
                }
            }
        }
        else
        {
            if ((uVar3 & 1) == 0)
            {
                goto L_1003aed2;
            }
        }
        piVar2 = (uintptr_t)(&((struct o_1003aea0_v4 *)iVar1)->f_38);
        iVar1 = (uintptr_t)((struct o_1003aea0_v4 *)iVar1)->f_38;
    }
    while (1);
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define TexMgr_FindByName(a0, a1, a2, a3, a4, a5) TexMgr_FindByName((uint8_t *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5))
