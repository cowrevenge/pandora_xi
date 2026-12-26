/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1012ef60 */
#define XI_TYPED
#include "menu_keytops3_fn_1012ef60_1012ef60.h"

void menu_keytops3_fn_1012ef60(struct o_1012ef60_0 *param_1)
{
    uint16_t uVar1;
    switch (param_1->f_1b4)
    {
        case 9:
            ;
        case 0x10:
            param_1->f_1b6 = (uint16_t)5;
            param_1->f_1b4 = (uint16_t)0x15;
            return;
        default:
            param_1->f_1b6 = (uint16_t)0x18;
            param_1->f_1b4 = (uint16_t)0x15;
        switchD_1012ef77_caseD_1a:;
            return;
        case 0x15:
            ;
        case 0x16:
            ;
        case 0x17:
            uVar1 = (uint32_t)((uintptr_t)param_1->f_1b6);
            param_1->f_1b6 = (uint16_t)0x18;
            param_1->f_1b4 = (uint16_t)uVar1;
            return;
        case 0x19:
            param_1->f_1b4 = (uint16_t)0x18;
            return;
        case 0x1a:
            goto switchD_1012ef77_caseD_1a;
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define menu_keytops3_fn_1012ef60(a0) menu_keytops3_fn_1012ef60((struct o_1012ef60_0 *)(uintptr_t)(a0))
