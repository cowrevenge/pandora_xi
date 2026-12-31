/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100f1380 */
#define XI_TYPED
#include "POL_ComRepeat_wrapper_100f1380.h"

/* not converted yet: NetCellFont_StepBitGuardedTask */
#ifdef XI_JUDGE32
#include "NetCellFont_StepBitGuardedTask_100f1160.h"
#ifdef XI_STACK
#define NetCellFont_StepBitGuardedTask(sp, a0, a1, a2, a4, a5, a6) ((uintptr_t)(uint32_t)(NetCellFont_StepBitGuardedTask)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6)))
#else
#define NetCellFont_StepBitGuardedTask(sp, a0, a1, a2, a4, a5, a6) ((uintptr_t)(uint32_t)(NetCellFont_StepBitGuardedTask)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6)))
#endif
#else
extern uintptr_t NetCellFont_StepBitGuardedTask(uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *);
#define NetCellFont_StepBitGuardedTask(sp, ...) (NetCellFont_StepBitGuardedTask)(__VA_ARGS__)
#endif
void POL_ComRepeat_wrapper(struct o_100f1380_0 *param_1, uintptr_t param_2, void *param_3, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ecx = 0u;
    *out_eax = param_2;
    *out_ecx = (uintptr_t)param_3;
    uintptr_t iVar1;
    param_1->f_18 = param_2;
    param_1->f_1c = (uintptr_t)param_3;
    iVar1 = NetCellFont_StepBitGuardedTask(-12, (uintptr_t)((void *)(*out_ecx)), (uintptr_t)param_1, (*out_edx), out_eax, &pnx_callee_ecx, out_edx);
    if (iVar1 != 0)
    {
        param_1->f_0 = (uint8_t)0;
    }
    return;
}

#undef NetCellFont_StepBitGuardedTask

/* the judge's shim includes this file and calls it with 32-bit words */
#define POL_ComRepeat_wrapper(a0, a1, a2, a3, a4, a5, a6) (XI_SP(a3) POL_ComRepeat_wrapper((struct o_100f1380_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (void *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6)))
