/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10056e80 */
#define XI_TYPED
#include "YmSchedulerTask_YmSchedulerTask_call_helper_for_YmScheduler_Open_10056e80.h"

/* not converted yet: YmSchedulerTask_YmSchedulerTask_find_target_command */
#ifdef XI_JUDGE32
#include "YmSchedulerTask_YmSchedulerTask_find_target_command_10056dd0.h"
#define YmSchedulerTask_YmSchedulerTask_find_target_command(a0, a1) ((uintptr_t)(uint32_t)(YmSchedulerTask_YmSchedulerTask_find_target_command)((struct YmSchedulerTask *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1)))
#else
extern uintptr_t YmSchedulerTask_YmSchedulerTask_find_target_command(uintptr_t, uintptr_t);
#endif
/* not converted yet: YmSchedulerTask_YmSchedulerTask_call_helper */
#ifdef XI_JUDGE32
#include "YmSchedulerTask_YmSchedulerTask_call_helper_10056e50.h"
#ifdef XI_STACK
#define YmSchedulerTask_YmSchedulerTask_call_helper(sp, a0, a1, a3, a4) ((uintptr_t)(uint32_t)(YmSchedulerTask_YmSchedulerTask_call_helper)((struct YmSchedulerTask *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4)))
#else
#define YmSchedulerTask_YmSchedulerTask_call_helper(sp, a0, a1, a3, a4) ((uintptr_t)(uint32_t)(YmSchedulerTask_YmSchedulerTask_call_helper)((struct YmSchedulerTask *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4)))
#endif
#else
extern uintptr_t YmSchedulerTask_YmSchedulerTask_call_helper(uintptr_t, uintptr_t, uintptr_t *, uintptr_t *);
#define YmSchedulerTask_YmSchedulerTask_call_helper(sp, ...) (YmSchedulerTask_YmSchedulerTask_call_helper)(__VA_ARGS__)
#endif
void YmSchedulerTask_YmSchedulerTask_call_helper_for_YmScheduler_Open(uintptr_t param_1, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
    *out_esi = (uintptr_t)((struct o_10056e80_3 *)(*out_ecx));
    char cVar1;
    uintptr_t iVar2;
    cVar1 = ((uint32_t)YmSchedulerTask_YmSchedulerTask_call_helper(-4, param_1, (*out_edx), out_eax, out_edx));
    if (cVar1 == '\0')
    {
        *out_eax = (uint32_t)(((uint32_t)(*out_eax) & 0xffffff00u) | (0 & 0xffu));
        return;
    }
    iVar2 = YmSchedulerTask_YmSchedulerTask_find_target_command((uintptr_t)((struct o_10056e80_3 *)(*out_ecx)), 162u);
    *out_eax = (uint32_t)(iVar2 == 0);
    return;
}

#undef YmSchedulerTask_YmSchedulerTask_find_target_command
#undef YmSchedulerTask_YmSchedulerTask_call_helper

/* the judge's shim includes this file and calls it with 32-bit words */
#define YmSchedulerTask_YmSchedulerTask_call_helper_for_YmScheduler_Open(a0, a1, a2, a3, a4, a5) (XI_SP(a1) YmSchedulerTask_YmSchedulerTask_call_helper_for_YmScheduler_Open((uintptr_t)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5)))
