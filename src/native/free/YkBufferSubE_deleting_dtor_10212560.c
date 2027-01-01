/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10212560 */
#define XI_TYPED
#include "YkBufferSubE_deleting_dtor_10212560.h"
#include "operator_delete_10311bf0.h"

/* not converted yet: YkBufferSubE_deleting_dtor_step_CloseTextInput */
#ifdef XI_JUDGE32
#include "YkBufferSubE_deleting_dtor_step_CloseTextInput_10212580.h"
#ifdef XI_STACK
#define YkBufferSubE_deleting_dtor_step_CloseTextInput(sp, a0, a1, a2, a4, a5, a6) (YkBufferSubE_deleting_dtor_step_CloseTextInput)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6))
#else
#define YkBufferSubE_deleting_dtor_step_CloseTextInput(sp, a0, a1, a2, a4, a5, a6) (YkBufferSubE_deleting_dtor_step_CloseTextInput)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6))
#endif
#else
extern void YkBufferSubE_deleting_dtor_step_CloseTextInput(uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *);
#define YkBufferSubE_deleting_dtor_step_CloseTextInput(sp, ...) (YkBufferSubE_deleting_dtor_step_CloseTextInput)(__VA_ARGS__)
#endif
void YkBufferSubE_deleting_dtor(struct o_10212560_0 *param_1, uint32_t param_2, uint32_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t in0_eax = (*out_eax);
    uintptr_t in_eax = in0_eax;
    uint32_t in0_edx = (uint32_t)(*out_edx);
    uint32_t in_edx = in0_edx;
    uint32_t eax;
    uint32_t ecx;
    uintptr_t edx;
    uint32_t t1;
    uint32_t t2;
    uintptr_t t3;
    uintptr_t t4;
    t1 = (YkBufferSubE_deleting_dtor_step_CloseTextInput(-8, (uintptr_t)param_1, in_eax, in_edx, &pnx_callee_eax, out_ecx, out_edx), (uint32_t)pnx_callee_eax);
    t2 = (uint32_t)(*out_ecx);
    t3 = (*out_edx);
    eax = t1;
    ecx = t2;
    edx = t3;
    if (param_2 & 1u)
    {
        (XI_AT(-12) operator_delete((uintptr_t)param_1, &pnx_callee_eax, out_ecx));
        t4 = (*out_edx);
        edx = t4;
    }
    *out_esi = in_esi;
    *out_edx = edx;
    {
        *out_eax = (uintptr_t)param_1;
        return;
    }
}

#undef YkBufferSubE_deleting_dtor_step_CloseTextInput

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkBufferSubE_deleting_dtor(a0, a1, a2, a3, a4, a5, a6, a7) (XI_SP(a3) YkBufferSubE_deleting_dtor((struct o_10212560_0 *)(uintptr_t)(a0), (a1), (a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7)))
