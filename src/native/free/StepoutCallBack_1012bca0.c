/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1012bca0 */
#define XI_TYPED
#include "StepoutCallBack_1012bca0.h"

uintptr_t StepoutCallBack(void *self, uint32_t in_eax, uint32_t in_edx, uintptr_t arg_0x4, uint32_t arg_0x8)
{
    XI_ENTER
    uint32_t eax;
    if (((uint8_t)arg_0x8) == 0u)
    {
        eax = (in_eax & 0xffffff00u) | ((uint8_t)arg_0x8);
        goto L_1012bcbd;
    }
    eax = (in_eax & 0xffffff00u) | ((uint8_t)arg_0x8);
    arg_0x8 = 0u;
    arg_0x4 = (uintptr_t)(&g_1036f5f4);
    return XI_CALL_AT(0, (uintptr_t)c_10080dc0, 0x7u, (uintptr_t)eax, (uintptr_t)self, (uintptr_t)in_edx, 2u, (uintptr_t)arg_0x4, (uintptr_t)arg_0x8);
L_1012bcbd:;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define StepoutCallBack(a0, a1, a2, a3, a4, a5) ((uint32_t)(uintptr_t)(XI_SP(a3) StepoutCallBack((void *)(uintptr_t)(a0), (a1), (a2), (uintptr_t)(uintptr_t)(a4), (a5))))
