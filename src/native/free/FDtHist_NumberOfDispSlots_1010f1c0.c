/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1010f1c0 */
#define XI_TYPED
#include "FDtHist_NumberOfDispSlots_1010f1c0.h"
#include "FDtHistIter_Next_1010f540.h"
#include "FDtHistIter_ctor_RC7FDtHistQ215FDtNodeSlotIte_1010f440.h"

/* not converted yet: FDtHistIter_dtor */
#ifdef XI_JUDGE32
#include "FDtHistIter_dtor_1010f340.h"
#define FDtHistIter_dtor(a0, a1, a2) (FDtHistIter_dtor)((uint32_t)(uintptr_t)(a0), (uint32_t *)(uintptr_t)(a1), (uint32_t *)(uintptr_t)(a2))
#else
extern void FDtHistIter_dtor(uintptr_t, uintptr_t *, uintptr_t *);
#endif
/* not converted yet: FDtHistIter_IsDone */
#ifdef XI_JUDGE32
#include "FDtHistIter_IsDone_1010f510.h"
#define FDtHistIter_IsDone(a0, a1, a2) (FDtHistIter_IsDone)((uint32_t)(uintptr_t)(a0), (uint32_t *)(uintptr_t)(a1), (uint32_t *)(uintptr_t)(a2))
#else
extern void FDtHistIter_IsDone(uintptr_t, uintptr_t *, uintptr_t *);
#endif
uint32_t FDtHist_NumberOfDispSlots(struct o_1010a420_v4 *self, uint32_t in_edx, uint32_t in_esi, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_30 (*(uintptr_t *)(uintptr_t)(xi_my + (-48)))
#define l_2c (*(uint32_t *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(uint32_t *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(uint32_t *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(uint32_t *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_n16857 *)(uintptr_t)(xi_my + (-28)))
#else
    uintptr_t l_30;
    uint32_t l_2c;
    uint32_t l_28;
    uint32_t l_24;
    uint32_t l_20;
    struct o_n16857 l_1c;
#endif
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t eax;
    uint32_t edx = in_edx;
    uintptr_t esi;
    uintptr_t t1;
    uintptr_t t2;
    uint32_t t3;
    uint32_t t4;
    uintptr_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    l_20 = in_esi;
    l_24 = 0u;
    l_28 = 1u;
    l_2c = 2u;
    l_30 = (uintptr_t)self;
    *out_edx = in_edx;
    t1 = (XI_AT(-52) FDtHistIter_ctor_RC7FDtHistQ215FDtNodeSlotIte((struct o_1010f350_0 *)(&l_1c), 0u, self, 2u, 1u, 0u, edx, out_eax, &pnx_callee_ebx, &pnx_callee_ecx, out_edx));
    t2 = (*out_edx);
    *out_edx = t2;
    t3 = (FDtHistIter_IsDone(t1, &pnx_callee_ecx, out_edx), 0u);
    t4 = (uint32_t)(*out_edx);
    if (((uint8_t)t3) != 0u)
    {
        eax = t3;
        edx = t4;
        esi = 0u;
        goto L_1010f1f9;
    }
    eax = t3;
    edx = t4;
    esi = 0u;
L_1010f1e2:;
    *out_edx = edx;
    t5 = ((XI_AT(-36) FDtHistIter_Next((struct o_1010f520_0 *)esi, out_eax, &pnx_callee_ecx, out_edx)), (*out_eax));
    t6 = (uint32_t)(*out_edx);
    *out_edx = t6;
    t7 = (FDtHistIter_IsDone(t5, &pnx_callee_ecx, out_edx), 0u);
    t8 = (uint32_t)(*out_edx);
    if (((uint8_t)t7) == 0u)
    {
        eax = t7;
        edx = t8;
        esi = (uint32_t)esi + 1u;
        goto L_1010f1e2;
    }
    eax = t7;
    edx = t8;
    esi = (uint32_t)esi + 1u;
L_1010f1f9:;
    *out_eax = eax;
    t9 = (FDtHistIter_dtor(eax, &pnx_callee_ecx, out_edx), 0u);
    return (t9 & 0xffff0000u) | ((uint16_t)((uint32_t)esi));
    return (uint32_t)eax;
}

#undef FDtHistIter_dtor
#undef FDtHistIter_IsDone
#undef l_1c
#undef l_20
#undef l_24
#undef l_28
#undef l_2c
#undef l_30

/* the judge's shim includes this file and calls it with 32-bit words */
#define FDtHist_NumberOfDispSlots(a0, a1, a2, a3, a4, a5) (XI_SP(a3) FDtHist_NumberOfDispSlots((struct o_1010a420_v4 *)(uintptr_t)(a0), (a1), (a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5)))
