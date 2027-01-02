/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100e7140 */
#define XI_TYPED
#include "gcFriendSearch_inner_step_d_100e7140.h"

void gcFriendSearch_inner_step_d(struct o_100e7140_0 *param_1, struct o_100e7140_1 *param_2, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    *out_ecx = (uintptr_t)param_2;
    *out_eax = (uintptr_t)param_1;
    *out_edx = 0u;
    *out_esi = (*out_ecx);
    *out_eax = (uint32_t)(*out_edx);
    uint8_t bVar1;
    uint32_t iVar2;
    _Bool bVar3;
    bVar1 = param_2->f_cd_1;
    iVar2 = ((uint32_t)param_1->f_cd) - ((uint32_t)bVar1);
    if (iVar2 != 0)
    {
        switch ((uint32_t)param_1->f_cd)
        {
            case 1:
                bVar3 = bVar1 == 2;
                break;
            case 2:
                bVar3 = bVar1 == 1;
                break;
            case 3:
                bVar3 = bVar1 == 4;
                break;
            case 4:
                bVar3 = bVar1 == 3;
                break;
            case 5:
                bVar3 = bVar1 == 6;
                break;
            case 6:
                bVar3 = bVar1 == 5;
                break;
            default:
                goto switchD_100e716c_default;
        }
        if (bVar3)
        {
            iVar2 = 0;
        }
    }
switchD_100e716c_default:;
    *out_eax = iVar2;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define gcFriendSearch_inner_step_d(a0, a1, a2, a3, a4, a5) gcFriendSearch_inner_step_d((struct o_100e7140_0 *)(uintptr_t)(a0), (struct o_100e7140_1 *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5))
