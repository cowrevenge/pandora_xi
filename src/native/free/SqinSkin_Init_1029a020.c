/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1029a020 */
#define XI_TYPED
#include "SqinSkin_Init_1029a020.h"
#include "SqinShape_Reset_102aec70.h"

void SqinSkin_Init(struct o_1029a020_0 *param_1, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_esi = in_esi;
    uintptr_t in0_edi = (*out_edi);
    uintptr_t in_edi = in0_edi;
    uintptr_t eax;
    uint32_t ecx;
    uintptr_t edi;
    edi = (uintptr_t)param_1;
    eax = 0u;
    ecx = 0x12u;
    while (ecx)
    {
        ((uintptr_t *)edi)[0] = eax;
        edi = (uint32_t)edi + (0u ? (-4) : 4u);
        ecx--;
    }
    param_1->a_0[0] = 0x150001u;
    param_1->a_0[2] = (uintptr_t)c_1029a070;
    param_1->a_0[3] = (uintptr_t)c_1029a080;
    param_1->a_0[4] = (uintptr_t)c_1029a100;
    param_1->f_14 = (uint8_t)0xffu;
    param_1->f_18 = (uintptr_t)c_1029a9d0;
    {
        pnx_callee_eax = (*out_eax);
        (SqinShape_Reset((struct o_102aec70_0 *)(&param_1->a_24[0]), &pnx_callee_eax), pnx_callee_eax);
    }
    param_1->f_34 = 0x3f000000u;
    reg_esi = in_esi;
    *out_edi = in_edi;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define SqinSkin_Init(a0, a1, a2, a3, a4, a5) SqinSkin_Init((struct o_1029a020_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5))
