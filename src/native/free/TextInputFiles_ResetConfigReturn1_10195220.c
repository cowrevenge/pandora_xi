/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10195220 */
#define XI_TYPED
#include "TextInputFiles_ResetConfigReturn1_10195220.h"

/* not converted yet: FsConfig_FsConfig_apply_chat_filter_values */
#ifdef XI_JUDGE32
#include "FsConfig_FsConfig_apply_chat_filter_values_10196260.h"
#ifdef XI_STACK
#define FsConfig_FsConfig_apply_chat_filter_values(sp, a0, a1, a2, a3, a4, a6, a7, a8) (FsConfig_FsConfig_apply_chat_filter_values)((struct FsConfig *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8))
#else
#define FsConfig_FsConfig_apply_chat_filter_values(sp, a0, a1, a2, a3, a4, a6, a7, a8) (FsConfig_FsConfig_apply_chat_filter_values)((struct FsConfig *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8))
#endif
#else
extern void FsConfig_FsConfig_apply_chat_filter_values(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *);
#define FsConfig_FsConfig_apply_chat_filter_values(sp, ...) (FsConfig_FsConfig_apply_chat_filter_values)(__VA_ARGS__)
#endif
void TextInputFiles_ResetConfigReturn1(struct o_10195220_0 *param_1, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ecx = 0u;
    (FsConfig_FsConfig_apply_chat_filter_values(-8, (uintptr_t)param_1, 0, (*out_eax), 0u, (*out_edx), out_eax, &pnx_callee_ecx, out_edx), (*out_eax));
    param_1->f_9 = (uint8_t)0;
    param_1->f_a = (uint8_t)0;
    *out_eax = 1;
    return;
}

#undef FsConfig_FsConfig_apply_chat_filter_values

/* the judge's shim includes this file and calls it with 32-bit words */
#define TextInputFiles_ResetConfigReturn1(a0, a1, a2, a3) (XI_SP(a1) TextInputFiles_ResetConfigReturn1((struct o_10195220_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3)))
