/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10123570 */
#define XI_TYPED
#include "FsKeyboard_is_plain_key_down_wrapper_a_10123570.h"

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
void FsKeyboard_is_plain_key_down_wrapper_a(uint32_t param_1, uint32_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    char cVar1;
    cVar1 = ((uint32_t)FsKeyboard_is_plain_key_down(-16, 0x1d, param_1, (*out_edx), out_edx));
    if (cVar1 == '\0')
    {
        cVar1 = ((uint32_t)FsKeyboard_is_plain_key_down(-16, 157u, in_esi, (*out_edx), out_edx));
        if (cVar1 == '\0')
        {
            cVar1 = ((uint32_t)FsKeyboard_is_plain_key_down(-16, 29u, in_esi, (*out_edx), out_edx));
            if (cVar1 == '\0')
            {
                *out_eax = 0;
                return;
            }
        }
    }
    *out_eax = 1;
    return;
}

#undef FsKeyboard_is_plain_key_down

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsKeyboard_is_plain_key_down_wrapper_a(a0, a1, a2, a3, a4, a5) (XI_SP(a2) FsKeyboard_is_plain_key_down_wrapper_a((a0), (a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5)))
