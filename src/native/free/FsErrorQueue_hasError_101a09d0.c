/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101a09d0 */
#define XI_TYPED
#include "FsErrorQueue_hasError_101a09d0.h"
#include "Event_Wait_101b9550.h"
#include "TextInputFiles_ReleaseSemaphoreAt4_101b9530.h"

void FsErrorQueue_hasError(struct o_101a09d0_0 *param_1, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    uintptr_t pnx_callee_eax = 0u;
    uint32_t in0_edx = (uint32_t)(*out_edx);
    uint32_t in_edx = in0_edx;
    uint32_t in0_esi = (uint32_t)(*out_esi);
    uint32_t in_esi = in0_esi;
    uintptr_t eax;
    uintptr_t edx;
    uint32_t t1;
    uint32_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uint32_t t5;
    t1 = TextInputFiles_ReleaseSemaphoreAt4((struct o_1001b0f0_v31 *)param_1->f_18, (*out_eax));
    t2 = (uint32_t)(*out_edx);
    eax = t1;
    edx = t2;
    if (((int32_t)((uint32_t)eax)) >= 0)
    {
        goto L_101a09e4;
    }
    *out_esi = in_esi;
    *out_edx = (uint32_t)edx;
    {
        *out_eax = 0xffffffffu;
        return;
    }
L_101a09e4:;
    *out_eax = (uint32_t)eax;
    t3 = Event_Wait((struct o_1001b0f0_v31 *)param_1->f_18, 0xffffffffu, &pnx_callee_eax, out_edx);
    t4 = (*out_edx);
    eax = t3;
    edx = t4;
    t5 = ((((int32_t)eax) >= 0) * 2u) - 1u;
    *out_esi = in_esi;
    *out_edx = edx;
    {
        *out_eax = t5;
        return;
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsErrorQueue_hasError(a0, a1, a2, a3, a4) FsErrorQueue_hasError((struct o_101a09d0_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4))
