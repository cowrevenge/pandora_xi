/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1012eb40 */
#define XI_TYPED
#include "menu_keytops3_fn_1012eb40_1012eb40.h"

void menu_keytops3_fn_1012eb40(struct o_1012eb40_0 *param_1, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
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
            uVar1 = XI_CALL_AT(0, (uintptr_t)c_10152ef0, 0x7u, (uintptr_t)0u, (uintptr_t)((uint32_t)(*out_ecx)), (uintptr_t)(*out_edx), 2u, (uintptr_t)13u, (uintptr_t)16u);
            *out_eax = uVar1;
            return;
        case 0xf:
            ;
        case 0x10:
            uVar1 = XI_CALL_AT(0, (uintptr_t)c_10152ef0, 0x7u, (uintptr_t)0u, (uintptr_t)((uint32_t)(*out_ecx)), (uintptr_t)(*out_edx), 2u, (uintptr_t)13u, (uintptr_t)17u);
    }
    *out_eax = uVar1;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define menu_keytops3_fn_1012eb40(a0, a1, a2, a3, a4) (XI_SP(a1) menu_keytops3_fn_1012eb40((struct o_1012eb40_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4)))
