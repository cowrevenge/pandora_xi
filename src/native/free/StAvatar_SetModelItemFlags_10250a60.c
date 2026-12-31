/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10250a60 */
#define XI_TYPED
#include "StAvatar_SetModelItemFlags_10250a60.h"

void StAvatar_SetModelItemFlags(struct o_1024e2a0_v454 *param_1, struct o_10250a60_1 *param_2, uint32_t param_3, uintptr_t *out_edx)
{
    *out_edx = (uintptr_t)param_2;
    struct o_10250a60_v8 *piVar1;
    uint32_t iVar2;
    if (param_2 != 0)
    {
        iVar2 = 0;
        if (param_3 != 0)
        {
            if (((int32_t)0) < ((int32_t)param_2->f_34))
            {
                do
                {
                    piVar1 = param_2->f_2c[(int32_t)iVar2];
                    if ((uintptr_t)piVar1->f_0 == 0xf0001)
                    {
                        piVar1->f_84 = (uint32_t)(piVar1->f_84 | 2);
                    }
                    else
                    {
                        if ((uintptr_t)piVar1->f_0 == 0xf0002)
                        {
                            piVar1->f_164 = (uint32_t)(piVar1->f_164 | 4);
                        }
                    }
                    iVar2 = iVar2 + 1;
                }
                while (((int32_t)iVar2) < ((int32_t)param_2->f_34));
            }
            param_1->f_0 = (uint32_t)((uint32_t)((uint32_t)param_1->f_0 | 0x2000));
            return;
        }
        if (((int32_t)0) < ((int32_t)param_2->f_34))
        {
            do
            {
                piVar1 = param_2->f_2c[(int32_t)iVar2];
                if ((uintptr_t)piVar1->f_0 == 0xf0001)
                {
                    piVar1->f_84 = (uint32_t)(piVar1->f_84 & 0xfffffffd);
                }
                else
                {
                    if ((uintptr_t)piVar1->f_0 == 0xf0002)
                    {
                        piVar1->f_164 = (uint32_t)(piVar1->f_164 & 0xfffffffb);
                    }
                }
                iVar2 = iVar2 + 1;
            }
            while (((int32_t)iVar2) < ((int32_t)param_2->f_34));
        }
        param_1->f_0 = (uint32_t)((uint32_t)((uint32_t)param_1->f_0 & 0xffffdfff));
    }
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define StAvatar_SetModelItemFlags(a0, a1, a2, a3) StAvatar_SetModelItemFlags((struct o_1024e2a0_v454 *)(uintptr_t)(a0), (struct o_10250a60_1 *)(uintptr_t)(a1), (a2), (uintptr_t *)(uintptr_t)(a3))
