/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1018ef00 */
#define XI_TYPED
#include "FsCandidateMenu_dtor_1018ef00.h"
#include "CTkObject_dtor_10126330.h"
#include "FsCandidateMenu_dtor_items_101b4780.h"

void FsCandidateMenu_dtor_1018ef00(uintptr_t in_eax, struct o_1018ef00_1 *self, uintptr_t in_edx, uint32_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t eax;
    uint32_t edx;
    uintptr_t t1;
    uint32_t t2;
    self->f_0 = (struct o_100013c0_v172 *)c_103368f0;
    self->f_14 = 0;
    t1 = ((XI_AT(-8) FsCandidateMenu_dtor_items((struct o_101b4780_0 *)(&self->p_18), in_eax, in_edx, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    t2 = (uint32_t)(*out_edx);
    eax = t1;
    edx = t2;
    self->f_0 = (struct o_100013c0_v172 *)c_10333360;
    *out_esi = in_esi;
    *out_edx = edx;
    *out_eax = CTkObject_dtor();
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsCandidateMenu_dtor_1018ef00(a0, a1, a2, a3, a4, a5, a6, a7, a8) (XI_SP(a4) FsCandidateMenu_dtor_1018ef00((uintptr_t)(uintptr_t)(a0), (struct o_1018ef00_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8)))
