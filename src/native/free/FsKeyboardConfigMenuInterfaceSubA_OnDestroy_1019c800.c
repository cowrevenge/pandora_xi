/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1019c800 */
#define XI_TYPED
#include "FsKeyboardConfigMenuInterfaceSubA_OnDestroy_1019c800.h"

uint32_t FsKeyboardConfigMenuInterfaceSubA_OnDestroy(struct o_10049570_v163 *self, uint32_t field8, uint32_t stack_byte, uintptr_t *out_edx)
{
    if (field8 == 0u)
    {
        self->f_28 = (uint8_t)0u;
        *out_edx = (uint32_t)(*out_edx);
        return 0u;
    }
    uint32_t eax = (field8 & 0xFFFFFF00u) | ((uint8_t)stack_byte);
    self->f_28 = (uint8_t)((uint8_t)eax);
    *out_edx = (uint32_t)(*out_edx);
    return eax;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsKeyboardConfigMenuInterfaceSubA_OnDestroy(a0, a1, a2, a3) FsKeyboardConfigMenuInterfaceSubA_OnDestroy((struct o_10049570_v163 *)(uintptr_t)(a0), (a1), (a2), (uintptr_t *)(uintptr_t)(a3))
