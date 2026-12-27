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
    char cVar1;
    cVar1 = ((uint32_t)FsKeyboard_is_plain_key_down(-12, 42u, 4u, (*out_edx), out_edx));
    if (cVar1 == '\0')
    {
        cVar1 = ((uint32_t)FsKeyboard_is_plain_key_down(-12, 54u, 4u, (*out_edx), out_edx));
        if (cVar1 == '\0')
        {
            *out_eax = (uint32_t)(((uint32_t)(*out_eax) & 0xffffff00u) | (0 & 0xffu));
            return;
        }
    }
    *out_eax = (uint32_t)(((uint32_t)(*out_eax) & 0xffffff00u) | (1 & 0xffu));
    return;
}

#undef FsKeyboard_is_plain_key_down

/* the judge's shim includes this file and calls it with 32-bit words */
#define Cell_TestFlagAny2AOr36Kind4(a0, a1, a2, a3) (XI_SP(a0) Cell_TestFlagAny2AOr36Kind4((uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3)))
