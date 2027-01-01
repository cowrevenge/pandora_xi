/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101292e0 */
#define XI_TYPED
#include "CTkMsgWinData_CTkMsgWinData_GetPrevString_101292e0.h"

void CTkMsgWinData_CTkMsgWinData_GetPrevString(struct o_101292e0_0 *param_1, struct o_101284f0_v13 *param_2, struct o_10004ed0_0 *param_3, uintptr_t *out_eax, uintptr_t *out_edx)
{
    uintptr_t in0_eax = (*out_eax);
    uintptr_t in_eax = in0_eax;
    uint32_t eax;
    uintptr_t esi;
    if (param_2->f_0_2 != 0xffffu)
    {
        eax = ((uint32_t)in_eax & 0xffff0000u) | param_2->f_0_2;
        goto L_101292f2;
    }
    *out_edx = (uintptr_t)param_2;
    {
        *out_eax = 0u;
        return;
    }
L_101292f2:;
    if (((uint16_t)eax) != param_1->f_16)
    {
        esi = (uintptr_t)(&param_1->a_20[(int32_t)((uint32_t)((int16_t)eax))]);
        goto L_10129315;
    }
    esi = (uintptr_t)(&param_1->a_20[(int32_t)((uint32_t)((int16_t)eax))]);
    param_2->f_0_2 = (uint16_t)0xffffu;
    param_3->f_0 = esi;
    *out_edx = (uintptr_t)param_2;
    {
        *out_eax = (uint32_t)esi + 0x3cu;
        return;
    }
L_10129315:;
    param_2->f_0_2 = (uint16_t)((uint16_t)(eax - 1u));
    if (((int16_t)(eax - 1u)) < 0)
    {
        param_2->f_0_2 = (uint16_t)0x63u;
    }
    param_3->f_0 = esi;
    *out_edx = (uintptr_t)param_2;
    {
        *out_eax = (uint32_t)esi + 0x3cu;
        return;
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkMsgWinData_CTkMsgWinData_GetPrevString(a0, a1, a2, a3, a4) CTkMsgWinData_CTkMsgWinData_GetPrevString((struct o_101292e0_0 *)(uintptr_t)(a0), (struct o_101284f0_v13 *)(uintptr_t)(a1), (struct o_10004ed0_0 *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4))
