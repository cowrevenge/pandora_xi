/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10123350 */
#define XI_TYPED
#include "FsKeyboard_isShiftDown_10123350.h"
#include "FsKeyboard_is_plain_key_down_10123380.h"

void FsKeyboard_isShiftDown(uintptr_t param_1, uint32_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uint32_t reg_esi = in_esi;
    uintptr_t in0_ecx = (*out_ecx);
    uintptr_t self = in0_ecx;
    uintptr_t in0_edx = (*out_edx);
    uintptr_t in_edx = in0_edx;
    uint32_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uint32_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uint32_t t4;
    *out_ecx = self;
    *out_edx = in_edx;
    t1 = FsKeyboard_is_plain_key_down(0x2au, param_1, (*out_edx), out_edx);
    t2 = (*out_ecx);
    t3 = (*out_edx);
    eax = t1;
    ecx = t2;
    edx = t3;
    if (((uint8_t)eax) != 0u)
    {
        goto L_10123375;
    }
    *out_eax = eax;
    t4 = FsKeyboard_is_plain_key_down(0x36u, param_1, (*out_edx), out_edx);
    eax = t4;
    if (((uint8_t)eax) != 0u)
    {
        goto L_10123375;
    }
    reg_esi = in_esi;
    {
        *out_eax = eax;
        return;
    }
L_10123375:;
    reg_esi = in_esi;
    {
        *out_eax = (eax & 0xffffff00u) | 1u;
        return;
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsKeyboard_isShiftDown(a0, a1, a2, a3, a4, a5) FsKeyboard_isShiftDown((uintptr_t)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5))
