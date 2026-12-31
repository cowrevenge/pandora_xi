/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100725c0 */
#define XI_TYPED
#include "CMoSchedularTask_Interpret_step_SqsSePlay_100725c0.h"
#include "CMoSchedularTask_do_FindFile_10072610.h"

/* not converted yet: SqsSePlay */
#ifdef XI_JUDGE32
#include "SqsSePlay_10072290.h"
#ifdef XI_STACK
#define SqsSePlay(sp, a0, a1, a2, a3, a4, a5, a6, a7, a9) ((uintptr_t)(uint32_t)(SqsSePlay)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a9)))
#else
#define SqsSePlay(sp, a0, a1, a2, a3, a4, a5, a6, a7, a9) ((uintptr_t)(uint32_t)(SqsSePlay)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a9)))
#endif
#else
extern uintptr_t SqsSePlay(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *);
#define SqsSePlay(sp, ...) (SqsSePlay)(__VA_ARGS__)
#endif
void CMoSchedularTask_Interpret_step_SqsSePlay(struct x_XiDateTime *param_1, uintptr_t param_2, uintptr_t param_3, uintptr_t param_4, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    *out_eax = param_4;
    if (param_4 == 0xffffffff)
    {
        SqsSePlay(-20, (*out_ecx), (uintptr_t)param_1, param_2, param_3, in_ebp, in_ebx, in_edi, in_esi, out_edx);
        *out_eax = (uintptr_t)param_1;
        return;
    }
    g_1047d130 = g_1047d130 + 1;
    (XI_AT(-32) CMoSchedularTask_do_FindFile(0u, (struct o_10072610_1 *)(*out_ecx), param_4, param_2, 0u, (uintptr_t *)param_1, param_2, (uint32_t)((uint32_t)param_3 & (uint32_t)param_4), 0, in_ebx, in_edi, in_esi, in_ebp, in_ebx, in_edi, in_esi, out_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    *out_eax = (uintptr_t)param_1;
    return;
}

#undef SqsSePlay

/* the judge's shim includes this file and calls it with 32-bit words */
#define CMoSchedularTask_Interpret_step_SqsSePlay(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11) (XI_SP(a8) CMoSchedularTask_Interpret_step_SqsSePlay((struct x_XiDateTime *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11)))
