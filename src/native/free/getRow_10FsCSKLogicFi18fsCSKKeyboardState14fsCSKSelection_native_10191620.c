/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10191620 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "getRow_10FsCSKLogicFi18fsCSKKeyboardState14fsCSKSelection_native_10191620.h"

void getRow_10FsCSKLogicFi18fsCSKKeyboardState14fsCSKSelection_native(uintptr_t param_1, uint32_t param_2, uintptr_t param_3, uintptr_t *out_eax)
{
    uint32_t iVar1;
    switch ((uint32_t)param_3)
    {
        case 1:
            iVar1 = 0;
            break;
        case 2:
            iVar1 = 1;
            break;
        case 3:
            iVar1 = 2;
            break;
        case 4:
            iVar1 = 3;
            break;
        case 5:
            iVar1 = 4;
            break;
        case 6:
            iVar1 = 5;
            break;
        case 7:
            iVar1 = 6;
            break;
        case 8:
            iVar1 = 7;
            break;
        case 9:
            iVar1 = 8;
            break;
        case 10:
            iVar1 = 9;
            break;
        case 0xb:
            iVar1 = 10;
            break;
        default:
            iVar1 = param_2;
    }
    switch ((uint32_t)param_1)
    {
        case 0xe:
            break;
        case 0xf:
            if (param_2 == 0)
            {
                *out_eax = (uintptr_t)((r_10377ed8 + ((int32_t)iVar1) * XI_BY(22, 26)));
                return;
            }
            *out_eax = (uintptr_t)((r_103780c8 + ((int32_t)iVar1) * XI_BY(22, 26)));
            return;
        case 0x10:
            if (param_2 == 0)
            {
                *out_eax = (uintptr_t)((r_10377fd0 + ((int32_t)iVar1) * XI_BY(22, 26)));
                return;
            }
            *out_eax = g_103783a8[(int32_t)iVar1];
            return;
        default:
            *out_eax = 0x0;
            return;
        case 0x20:
            *out_eax = (uintptr_t)((r_10378400 + ((int32_t)iVar1) * XI_BY(22, 26)));
            return;
        case 0x21:
            *out_eax = (uintptr_t)((r_103784f8 + ((int32_t)iVar1) * XI_BY(22, 26)));
            return;
        case 0x22:
            *out_eax = (uintptr_t)((r_103781c0 + ((int32_t)iVar1) * XI_BY(22, 26)));
            return;
    }
    if (param_2 == 0)
    {
        *out_eax = (uintptr_t)((r_10377ce8 + ((int32_t)iVar1) * XI_BY(22, 26)));
        return;
    }
    *out_eax = (uintptr_t)((r_10377de0 + ((int32_t)iVar1) * XI_BY(22, 26)));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define getRow_10FsCSKLogicFi18fsCSKKeyboardState14fsCSKSelection_native(a0, a1, a2, a3) getRow_10FsCSKLogicFi18fsCSKKeyboardState14fsCSKSelection_native((uintptr_t)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3))
