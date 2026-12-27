/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1019ad20 */
#define XI_TYPED
#include "FsMiscConfigMenu_do_TestBit_1019ad20.h"
#include "TextInputFiles_TestBit_101938d0.h"

void FsMiscConfigMenu_do_TestBit(struct o_1019ad20_0 *param_1, uint32_t param_2, uintptr_t param_3, uintptr_t in_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_edx = 0u;
    uint32_t uVar1;
    switch (param_2)
    {
        case 0x13:
            param_1->f_34 = param_3;
            return;
        case 0x14:
            param_1->f_38 = param_3;
            return;
        case 0x3a:
            param_1->f_40 = param_3;
            return;
        case 0x3b:
            param_1->f_44 = param_3;
            return;
        case 0x3c:
            param_1->f_48 = param_3;
            return;
        case 0x99:
            uVar1 = TextInputFiles_TestBit(param_3, 2, (*out_edx), &pnx_callee_edx);
            param_1->f_4c = (uint32_t)(uVar1 & 0xff);
            return;
        case 0xa5:
            param_1->f_54 = param_3;
    }
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsMiscConfigMenu_do_TestBit(a0, a1, a2, a3, a4, a5) FsMiscConfigMenu_do_TestBit((struct o_1019ad20_0 *)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5))
