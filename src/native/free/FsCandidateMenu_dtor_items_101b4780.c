/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101b4780 */
#define XI_TYPED
#include "FsCandidateMenu_dtor_items_101b4780.h"
#include "FsCSKLogicSubA_vector_deleting_dtor_shared_step_101b4610.h"
#include "FsCandidateList_free_101b48b0.h"

void FsCandidateMenu_dtor_items(struct o_101b4780_0 *self, uintptr_t in_eax, uintptr_t in_edx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t eax;
    void *ecx;
    uint32_t edx;
    uintptr_t t1;
    uintptr_t t2;
    void *t3;
    uint32_t t4;
    self->f_0 = (uintptr_t)c_103379c4;
    t1 = ((XI_AT(-8) FsCandidateList_free((struct o_101b48b0_0 *)self, 0u, in_eax, in_edx, &pnx_callee_eax, out_edx)), pnx_callee_eax);
    eax = t1;
    ecx = (void *)(&self->p_3c8);
    edx = 0x3cu;
L_101b479a:;
    *out_eax = eax;
    *out_edx = edx;
    t2 = FsCSKLogicSubA_vector_deleting_dtor_shared_step((struct o_101b45e0_0 *)(((struct o_101b4710_v2 *)((unsigned char *)ecx - XI_BY(16, 20)))));
    t3 = ((void *)(*out_ecx));
    t4 = (uint32_t)(*out_edx);
    if (t4 != 1u)
    {
        eax = t2;
        ecx = t3;
        edx = t4 - 1u;
        goto L_101b479a;
    }
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsCandidateMenu_dtor_items(a0, a1, a2, a3, a4, a5, a6) (XI_SP(a3) FsCandidateMenu_dtor_items((struct o_101b4780_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6)))
