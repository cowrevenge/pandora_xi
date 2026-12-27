/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101f8e30 */
#define XI_TYPED
#include "YkWndMapMain_RenameMark_101f8e30.h"

void YkWndMapMain_RenameMark(struct o_101f8e30_0 *param_1, uint32_t param_2, uintptr_t param_3, struct o_100efa60_0 *param_4, uintptr_t *out_eax, uintptr_t *out_edi, uintptr_t *out_edx)
{
    *out_eax = param_2;
    *out_edx = param_3;
    *out_edx = 0u;
    *out_edi = (uint32_t)(*out_eax);
    struct o_101f8e30_v6 *iVar1;
    uint8_t uVar2;
    iVar1 = &param_1->a_0[(int32_t)((uint32_t)param_3 + (param_2 * 10))];
    iVar1->f_6d8 = 0;
    iVar1->f_6dc = 0;
    iVar1->f_6e0 = 0;
    iVar1->f_6e4 = (uint16_t)0;
    iVar1->f_6e6 = (uint8_t)0;
    iVar1->f_6d8 = param_4->f_0;
    iVar1->f_6dc = param_4->f_4;
    iVar1->f_6e0 = param_4->f_8;
    iVar1->f_6e4 = (uint16_t)param_4->f_c;
    uVar2 = (uint32_t)((uintptr_t)param_4->f_e);
    iVar1->f_6e7 = (uint8_t)0;
    iVar1->f_6e6 = (uint8_t)uVar2;
    param_1->f_a44 = (uint8_t)1;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndMapMain_RenameMark(a0, a1, a2, a3, a4, a5, a6) YkWndMapMain_RenameMark((struct o_101f8e30_0 *)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2), (struct o_100efa60_0 *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6))
