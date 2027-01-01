/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10195410 */
#define XI_TYPED
#include "FsConfig_setGroupToDefault_10195410.h"

/* not converted yet: FsConfig_FsConfig_setGroupToDefault_step_SetChatFilterValue */
#ifdef XI_JUDGE32
#include "FsConfig_FsConfig_setGroupToDefault_step_SetChatFilterValue_10196090.h"
#ifdef XI_STACK
#define FsConfig_FsConfig_setGroupToDefault_step_SetChatFilterValue(sp, a0, a1, a2, a4, a5, a6, a7, a8) (FsConfig_FsConfig_setGroupToDefault_step_SetChatFilterValue)((uint32_t *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8))
#else
#define FsConfig_FsConfig_setGroupToDefault_step_SetChatFilterValue(sp, a0, a1, a2, a4, a5, a6, a7, a8) (FsConfig_FsConfig_setGroupToDefault_step_SetChatFilterValue)((uint32_t *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8))
#endif
#else
extern void FsConfig_FsConfig_setGroupToDefault_step_SetChatFilterValue(uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define FsConfig_FsConfig_setGroupToDefault_step_SetChatFilterValue(sp, ...) (FsConfig_FsConfig_setGroupToDefault_step_SetChatFilterValue)(__VA_ARGS__)
#endif
/* not converted yet: FsConfig_reset_keyboard_group */
#ifdef XI_JUDGE32
#include "FsConfig_reset_keyboard_group_10196210.h"
#ifdef XI_STACK
#define FsConfig_reset_keyboard_group(sp, a0, a1, a2, a3, a5, a6, a7) (FsConfig_reset_keyboard_group)((uint32_t *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7))
#else
#define FsConfig_reset_keyboard_group(sp, a0, a1, a2, a3, a5, a6, a7) (FsConfig_reset_keyboard_group)((uint32_t *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7))
#endif
#else
extern void FsConfig_reset_keyboard_group(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *);
#define FsConfig_reset_keyboard_group(sp, ...) (FsConfig_reset_keyboard_group)(__VA_ARGS__)
#endif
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
void FsConfig_setGroupToDefault(uintptr_t param_1, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    *out_eax = param_1;
    if (param_1 == 1)
    {
        (FsConfig_FsConfig_setGroupToDefault_step_SetChatFilterValue(-4, (uintptr_t)((struct o_10195410_3 *)(*out_ecx)), 0u, 0u, out_eax, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, out_edx), (uint32_t)(*out_eax));
        *out_eax = 1;
        return;
    }
    if (param_1 == 2)
    {
        (FsConfig_reset_keyboard_group(-4, (uintptr_t)((struct o_10195410_3 *)(*out_ecx)), param_1, 0u, 0u, &pnx_callee_ebx, &pnx_callee_ecx, out_edx), 0u);
        *out_eax = 1;
        return;
    }
    if (param_1 == 3)
    {
        (FsConfig_FsConfig_apply_chat_filter_values(-8, (uintptr_t)((struct o_10195410_3 *)(*out_ecx)), 1u, param_1, 0u, (*out_edx), out_eax, &pnx_callee_ecx, out_edx), (*out_eax));
        *out_eax = 1;
        return;
    }
    *out_eax = 0xffffffff;
    return;
}

#undef FsConfig_FsConfig_setGroupToDefault_step_SetChatFilterValue
#undef FsConfig_reset_keyboard_group
#undef FsConfig_FsConfig_apply_chat_filter_values

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsConfig_setGroupToDefault(a0, a1, a2, a3, a4) (XI_SP(a1) FsConfig_setGroupToDefault((uintptr_t)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4)))
