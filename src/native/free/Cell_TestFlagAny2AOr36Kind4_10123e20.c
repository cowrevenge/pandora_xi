/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10123e20 */
#define XI_TYPED
#include "Cell_TestFlagAny2AOr36Kind4_10123e20.h"

/* not converted yet: FsKeyboard_is_plain_key_down */
#ifdef XI_JUDGE32
#include "FsKeyboard_is_plain_key_down_10123380.h"
#ifdef XI_STACK
#define FsKeyboard_is_plain_key_down(sp, a0, a1, a2, a4) ((uintptr_t)(uint32_t)(FsKeyboard_is_plain_key_down)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a4)))
#else
#define FsKeyboard_is_plain_key_down(sp, a0, a1, a2, a4) ((uintptr_t)(uint32_t)(FsKeyboard_is_plain_key_down)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a4)))
#endif
#else
extern uintptr_t FsKeyboard_is_plain_key_down(uintptr_t, uintptr_t, uintptr_t, uintptr_t *);
#define FsKeyboard_is_plain_key_down(sp, ...) (FsKeyboard_is_plain_key_down)(__VA_ARGS__)
#endif
void Cell_TestFlagAny2AOr36Kind4(uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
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
    t1 = ((uint32_t)FsKeyboard_is_plain_key_down(-12, 0x2au, 4u, (*out_edx), out_edx));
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
    t4 = ((uint32_t)FsKeyboard_is_plain_key_down(-12, 0x36u, 4u, (*out_edx), out_edx));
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

#undef FsKeyboard_is_plain_key_down

/* the judge's shim includes this file and calls it with 32-bit words */
#define Cell_TestFlagAny2AOr36Kind4(a0, a1, a2, a3) (XI_SP(a0) Cell_TestFlagAny2AOr36Kind4((uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3)))
