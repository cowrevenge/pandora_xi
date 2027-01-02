/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10222490 */
#define XI_TYPED
#include "KaListBox_Create_ii_10222490.h"
#include "KaLBoxItem_Draw_10222470.h"

void KaListBox_Create_ii(struct o_10222490_0 *param_1, uint32_t param_2, uintptr_t param_3, uintptr_t param_4, uint32_t param_5, uintptr_t param_6, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uint32_t in0_edx = (uint32_t)(*out_edx);
    uint32_t in_edx = in0_edx;
    uint32_t eax;
    struct x_XiDateTime *ecx;
    uintptr_t edx;
    uint32_t t1;
    uintptr_t t2;
    if (((int32_t)param_5) < 0)
    {
        eax = param_5;
        edx = in_edx;
    }
    else
    {
        if (((int32_t)param_5) >= ((int32_t)param_1->f_44))
        {
            eax = param_5;
            edx = in_edx;
        }
        else
        {
            if (((param_5 * 8u) + param_1->f_20) == 0u)
            {
                eax = param_5;
                edx = in_edx;
            }
            else
            {
                ecx = (struct x_XiDateTime *)XI_NARROW((param_5 * 8u) + param_1->f_20);
                *out_eax = param_4;
                *out_edx = param_3;
                t1 = ((XI_AT(-16) KaLBoxItem_Draw((uintptr_t *)ecx, param_3, param_4, param_6, &pnx_callee_eax, out_ecx, out_edx)), (uint32_t)pnx_callee_eax);
                t2 = (*out_edx);
                eax = t1;
                edx = t2;
            }
        }
    }
    *out_edx = edx;
    {
        *out_eax = eax;
        return;
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define KaListBox_Create_ii(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) (XI_SP(a6) KaListBox_Create_ii((struct o_10222490_0 *)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9)))
