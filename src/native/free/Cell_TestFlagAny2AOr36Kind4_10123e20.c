/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10123e20 */
#define XI_TYPED
#include "Cell_TestFlagAny2AOr36Kind4_10123e20.h"
#include "FsKeyboard_is_plain_key_down_10123380.h"

void Cell_TestFlagAny2AOr36Kind4(uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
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
    uintptr_t t5;
    *out_ecx = self;
    *out_edx = in_edx;
    t1 = FsKeyboard_is_plain_key_down(0x2au, 4u, (*out_edx), out_edx);
    t2 = (*out_ecx);
    t3 = (*out_edx);
    eax = t1;
    ecx = t2;
    edx = t3;
    if (((uint8_t)eax) != 0u)
    {
        goto L_10123e41;
    }
    *out_eax = eax;
    *out_edx = edx;
    t4 = FsKeyboard_is_plain_key_down(0x36u, 4u, (*out_edx), out_edx);
    t5 = (*out_edx);
    eax = t4;
    edx = t5;
    if (((uint8_t)eax) != 0u)
    {
        goto L_10123e41;
    }
    *out_edx = edx;
    {
        *out_eax = eax;
        return;
    }
L_10123e41:;
    *out_edx = edx;
    {
        *out_eax = (eax & 0xffffff00u) | 1u;
        return;
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define Cell_TestFlagAny2AOr36Kind4(a0, a1, a2, a3) Cell_TestFlagAny2AOr36Kind4((uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3))
