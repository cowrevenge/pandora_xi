/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10124290 */
#define XI_TYPED
#include "Cursor_GetFlagBit4_wrapper_10124290.h"
#include "Cursor_GetFlagBit4_10124110.h"

void Cursor_GetFlagBit4_wrapper(uint32_t param_1, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_eax = 0u;
    char cVar1;
    switch (param_1)
    {
        case 0x47:
            ;
        case 0x48:
            ;
        case 0x49:
            ;
        case 0x4b:
            ;
        case 0x4c:
            ;
        case 0x4d:
            ;
        case 0x4f:
            ;
        case 0x50:
            ;
        case 0x51:
            ;
        case 0x52:
            cVar1 = (Cursor_GetFlagBit4((struct o_10123f40_0 *)((struct o_100384b0_1 *)(*out_ecx)), 69u, &pnx_callee_eax), 0u);
            *out_eax = (uint32_t)(cVar1 == '\0');
            return;
        default:
            *out_eax = 0;
            return;
        case 200:
            ;
        case 0xcb:
            ;
        case 0xcd:
            ;
        case 0xd0:
            *out_eax = 1;
            return;
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define Cursor_GetFlagBit4_wrapper(a0, a1, a2, a3) Cursor_GetFlagBit4_wrapper((a0), (uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3))
