/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1012eba0 */
#define XI_TYPED
#include "menu_keytops3_fn_1012eba0_1012eba0.h"

void menu_keytops3_fn_1012eba0(struct o_1012eba0_0 *param_1, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t uVar1;
    uVar1 = 0;
    switch (param_1->f_1b4)
    {
        case 6:
            ;
        case 9:
            ;
        case 10:
            ;
        case 0xb:
            ;
        case 0xc:
            uVar1 = XI_CALL_AT(0, (uintptr_t)c_10152ef0, 0x7u, (uintptr_t)0u, (uintptr_t)((uint32_t)(*out_ecx)), (uintptr_t)(*out_edx), 2u, (uintptr_t)14u, (uintptr_t)52u);
            param_1->f_1e8 = uVar1;
            return;
        case 0xf:
            ;
        case 0x10:
            uVar1 = XI_CALL_AT(0, (uintptr_t)c_10152ef0, 0x7u, (uintptr_t)0u, (uintptr_t)((uint32_t)(*out_ecx)), (uintptr_t)(*out_edx), 2u, (uintptr_t)14u, (uintptr_t)53u);
    }
    param_1->f_1e8 = uVar1;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define menu_keytops3_fn_1012eba0(a0, a1, a2, a3) (XI_SP(a1) menu_keytops3_fn_1012eba0((struct o_1012eba0_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3)))
