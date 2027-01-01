/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1018ef00 */
#define XI_TYPED
#include "FsCandidateMenu_dtor_1018ef00.h"
#include "CTkObject_dtor_10126330.h"

/* not converted yet: FsCandidateMenu_dtor_items */
#ifdef XI_JUDGE32
#include "FsCandidateMenu_dtor_items_101b4780.h"
#ifdef XI_STACK
#define FsCandidateMenu_dtor_items(sp, a0, a1, a2, a4, a5, a6) (FsCandidateMenu_dtor_items)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6))
#else
#define FsCandidateMenu_dtor_items(sp, a0, a1, a2, a4, a5, a6) (FsCandidateMenu_dtor_items)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6))
#endif
#else
extern void FsCandidateMenu_dtor_items(uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *);
#define FsCandidateMenu_dtor_items(sp, ...) (FsCandidateMenu_dtor_items)(__VA_ARGS__)
#endif
void FsCandidateMenu_dtor(struct o_1018ef00_0 *param_1, uint32_t esi, uint32_t arg_0x0, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t in0_eax = (*out_eax);
    uintptr_t in_eax = in0_eax;
    uint32_t in0_edx = (uint32_t)(*out_edx);
    uintptr_t in_edx = in0_edx;
    uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    param_1->f_0 = (struct o_1018f080_v548 *)c_103368f0;
    param_1->f_14 = 0;
    t1 = (FsCandidateMenu_dtor_items(-8, (uintptr_t)(&param_1->p_18), in_eax, in_edx, &pnx_callee_eax, out_ecx, out_edx), (uint32_t)pnx_callee_eax);
    t2 = (uint32_t)(*out_edx);
    eax = t1;
    edx = t2;
    param_1->f_0 = (struct o_1018f080_v548 *)c_10333360;
    *out_esi = esi;
    *out_edx = edx;
    *out_eax = CTkObject_dtor();
    return;
}

#undef FsCandidateMenu_dtor_items

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsCandidateMenu_dtor(a0, a1, a2, a3, a4, a5, a6, a7) (XI_SP(a2) FsCandidateMenu_dtor((struct o_1018ef00_0 *)(uintptr_t)(a0), (a1), (a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7)))
