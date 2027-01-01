/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101b48b0 */
#define XI_TYPED
#include "FsCandidateList_free_101b48b0.h"
#include "operator_delete_10311bf0.h"

void FsCandidateList_free(struct o_101b48b0_0 *self, uintptr_t in_df, uintptr_t in_eax, uintptr_t in_edx, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_ecx = (uintptr_t)self;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    struct o_100013c0_t3 *t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    if (self->f_21e0 == 0u)
    {
        edx = in_edx;
    }
    else
    {
        eax = ((uint32_t)in_eax & 0xffffff00u) | self->f_21e0;
        if (self->f_21d0 == 0)
        {
            edx = in_edx;
        }
        else
        {
            ecx = (uintptr_t)self->f_21d0;
            *out_eax = (uintptr_t)((struct o_100013c0_v109 *)ecx)->f_0;
            *out_edx = in_edx;
            t1 = ((struct o_100013c0_v109 *)ecx)->f_0;
            t2 = XI_CALL_AT(-8, (uintptr_t)t1->f_0, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_100013c0_v109 *)ecx), (uintptr_t)0u, 1u, (uintptr_t)3u);
            t3 = (*out_edx);
            eax = t2;
            edx = t3;
        }
        t4 = self->f_21d8;
        (XI_AT(-16) operator_delete(t4, &pnx_callee_eax, &reg_ecx));
        t5 = (*out_edx);
        edx = t5;
    }
    self->f_21e0 = (uint8_t)0u;
    self->f_21cc = 0u;
    self->f_4 = 0u;
    edi = (uintptr_t)(&self->p_3c8);
    eax = 0u;
    ecx = 0x780u;
    while ((uint32_t)ecx)
    {
        ((struct o_10078260_v172 *)edi)->f_0_4 = (uint32_t)eax;
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ecx--;
    }
    ((struct o_10078260_v172 *)edi)->f_0_1 = (uint8_t)((uint8_t)((uint8_t)((uint32_t)eax)));
    *out_edx = edx;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsCandidateList_free(a0, a1, a2, a3, a4, a5, a6) (XI_SP(a4) FsCandidateList_free((struct o_101b48b0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6)))
