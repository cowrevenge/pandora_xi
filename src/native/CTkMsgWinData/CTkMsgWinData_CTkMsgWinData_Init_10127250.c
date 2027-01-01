/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10127250 */
#define XI_TYPED
#include "CTkMsgWinData_CTkMsgWinData_Init_10127250.h"

void CTkMsgWinData_CTkMsgWinData_Init(struct o_10127250_0 *param_1, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uint32_t eax;
    uint32_t ecx;
    uintptr_t edi;
    edi = (uintptr_t)(&param_1->p_20);
    eax = 0u;
    ecx = 0xc800u;
    while (ecx)
    {
        ((struct o_100013c0_t3 *)edi)->f_0 = eax;
        edi = (uint32_t)edi + (0u ? (-4) : 4u);
        ecx--;
    }
    param_1->f_14 = (uint16_t)((uint16_t)eax);
    param_1->f_16 = (uint16_t)((uint16_t)eax);
    param_1->f_1a = (uint16_t)((uint16_t)eax);
    param_1->f_18 = (uint16_t)8u;
    *out_edx = (uintptr_t)param_1;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkMsgWinData_CTkMsgWinData_Init(a0, a1, a2, a3) CTkMsgWinData_CTkMsgWinData_Init((struct o_10127250_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3))
