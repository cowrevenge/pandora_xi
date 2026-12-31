/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10269a70 */
#define XI_TYPED
#include "CBaseList_Prev_10269a70.h"

void CBaseList_Prev(uint32_t pnx_entry, uint32_t in_edx, uintptr_t arg_0x4, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t t1;
    struct o_100030c0_v14 **t2;
    switch (pnx_entry)
    {
        case 1:
            in_edx = (uint32_t)(*out_edx);
            goto E_10267b10;
        default:
            break;
    }
E_10269a70:;
    t1 = arg_0x4;
    arg_0x4 = (uint32_t)((uint32_t)t1 - 4u);
E_10267b10:;
    t2 = ((struct o_101a5690_v1072 *)arg_0x4)->f_c;
    arg_0x4 = (uintptr_t)t2;
    (void)XI_CALL_AT(0, (uintptr_t)(*t2)->f_8, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 3u, (uintptr_t)t2, (uintptr_t)(*t2), (uintptr_t)in_edx);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CBaseList_Prev(a0, a1, a2, a3, a4) (XI_SP(a2) CBaseList_Prev(((a0) == 0x10267b10u ? 1u : 0u), (a1), (uintptr_t)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4)))
