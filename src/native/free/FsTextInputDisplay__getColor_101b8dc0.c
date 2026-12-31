/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101b8dc0 */
#define XI_TYPED
#include "FsTextInputDisplay__getColor_101b8dc0.h"
#include "CTkMsgWinData_fn_10129c70_10129c70.h"

uint32_t FsTextInputDisplay__getColor(uint32_t arg1, uint32_t in_eax, uintptr_t in_edx, uintptr_t *out_ecx)
{
    uintptr_t pnx_callee_edx = 0u;
    uint32_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    if ((((uint32_t)((int8_t)arg1)) - 0x64u) > 5u)
    {
        goto L_101b8e3c;
    }
    switch (((uint32_t)((int8_t)arg1)) - 100u)
    {
        case 1:
            goto L_101b8dd4;
        case 2:
            goto L_101b8dee;
        case 3:
            ;
        case 4:
            goto L_101b8e08;
        case 5:
            goto L_101b8e22;
        case 0:
            goto L_101b8e3c;
        default:
            XI_TRAP(0x1b8dcdu, "switch");
    }
    return 0;
L_101b8dd4:;
    t5 = CTkMsgWinData_fn_10129c70((uintptr_t)((void *)(*out_ecx)), 0xa0u, in_edx, 0xa0u, out_ecx, &pnx_callee_edx);
    return ((uint32_t)t5 & 0xffffffu) | 0x7f000000u;
L_101b8dee:;
    t4 = CTkMsgWinData_fn_10129c70((uintptr_t)((void *)(*out_ecx)), 0x9eu, in_edx, 0x9eu, out_ecx, &pnx_callee_edx);
    return ((uint32_t)t4 & 0xffffffu) | 0x7f000000u;
L_101b8e08:;
    t3 = CTkMsgWinData_fn_10129c70((uintptr_t)((void *)(*out_ecx)), 0x9fu, in_edx, 0x9fu, out_ecx, &pnx_callee_edx);
    return ((uint32_t)t3 & 0xffffffu) | 0x7f000000u;
L_101b8e22:;
    t2 = CTkMsgWinData_fn_10129c70((uintptr_t)((void *)(*out_ecx)), 0xcfu, in_edx, 0xcfu, out_ecx, &pnx_callee_edx);
    return ((uint32_t)t2 & 0xffffffu) | 0x7f000000u;
L_101b8e3c:;
    return 0x7f808080u;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsTextInputDisplay__getColor(a0, a1, a2, a3, a4) FsTextInputDisplay__getColor((a0), (a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4))
