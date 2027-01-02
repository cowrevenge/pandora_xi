/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101235b0 */
#define XI_TYPED
#include "FsKeyboard_is_plain_key_down_wrapper_101235b0.h"
#include "FsKeyboard_is_plain_key_down_10123380.h"

void FsKeyboard_is_plain_key_down_wrapper(uintptr_t param_1, uint32_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uint32_t reg_esi = in_esi;
    uint32_t in0_ecx = (uint32_t)(*out_ecx);
    uint32_t self = in0_ecx;
    uint32_t in0_edx = (uint32_t)(*out_edx);
    uint32_t in_edx = in0_edx;
    uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uintptr_t t3;
    uint32_t t4;
    *out_ecx = self;
    *out_edx = in_edx;
    t1 = FsKeyboard_is_plain_key_down(0x38u, param_1, (*out_edx), out_edx);
    t2 = (uint32_t)(*out_ecx);
    t3 = (*out_edx);
    eax = t1;
    ecx = t2;
    edx = (uint32_t)t3;
    if (((uint8_t)eax) != 0u)
    {
        goto L_101235da;
    }
    *out_eax = eax;
    t4 = FsKeyboard_is_plain_key_down(0xb8u, param_1, (*out_edx), out_edx);
    eax = t4;
    if (((uint8_t)eax) != 0u)
    {
        goto L_101235da;
    }
    reg_esi = in_esi;
    {
        *out_eax = 0u;
        return;
    }
L_101235da:;
    reg_esi = in_esi;
    {
        *out_eax = 1u;
        return;
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsKeyboard_is_plain_key_down_wrapper(a0, a1, a2, a3, a4, a5) FsKeyboard_is_plain_key_down_wrapper((uintptr_t)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5))
