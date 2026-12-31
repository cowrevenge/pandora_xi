/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1010f1c0 */
#define XI_TYPED
#include "FDtHist_NumberOfDispSlots_1010f1c0.h"
#include "FDtHistIter_IsDone_1010f510.h"
#include "FDtHistIter_Next_1010f540.h"
#include "FDtHistIter_dtor_1010f340.h"

/* not converted yet: FDtHistIter_ctor_RC7FDtHistQ215FDtNodeSlotIte */
#ifdef XI_JUDGE32
#include "FDtHistIter_ctor_RC7FDtHistQ215FDtNodeSlotIte_1010f440.h"
#ifdef XI_STACK
#define FDtHistIter_ctor_RC7FDtHistQ215FDtNodeSlotIte(sp, a0, a1, a2, a3, a4, a5, a6, a8, a9, a10, a11) ((uintptr_t)(uint32_t)(FDtHistIter_ctor_RC7FDtHistQ215FDtNodeSlotIte)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11)))
#else
#define FDtHistIter_ctor_RC7FDtHistQ215FDtNodeSlotIte(sp, a0, a1, a2, a3, a4, a5, a6, a8, a9, a10, a11) ((uintptr_t)(uint32_t)(FDtHistIter_ctor_RC7FDtHistQ215FDtNodeSlotIte)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11)))
#endif
#else
extern uintptr_t FDtHistIter_ctor_RC7FDtHistQ215FDtNodeSlotIte(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define FDtHistIter_ctor_RC7FDtHistQ215FDtNodeSlotIte(sp, ...) (FDtHistIter_ctor_RC7FDtHistQ215FDtNodeSlotIte)(__VA_ARGS__)
#endif
uint32_t FDtHist_NumberOfDispSlots(struct o_1010a420_v4 *self, uintptr_t in_edx, uint32_t in_esi, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_30 (*(uintptr_t *)(uintptr_t)(xi_my + (-48)))
#define l_2c (*(uint32_t *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(uint32_t *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(uint32_t *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(uint32_t *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_1010f1c0_v10 *)(uintptr_t)(xi_my + (-28)))
#else
    uintptr_t l_30;
    uint32_t l_2c;
    uint32_t l_28;
    uint32_t l_24;
    uint32_t l_20;
    struct o_1010f1c0_v10 l_1c;
#endif
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t eax;
    uintptr_t edx = in_edx;
    uintptr_t esi;
    uintptr_t t1;
    uintptr_t t2;
    uint32_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uint32_t t7;
    uintptr_t t8;
    uint32_t t9;
    l_20 = in_esi;
    l_24 = 0u;
    l_28 = 1u;
    l_2c = 2u;
    l_30 = (uintptr_t)self;
    *out_edx = in_edx;
    t1 = FDtHistIter_ctor_RC7FDtHistQ215FDtNodeSlotIte(-52, (uintptr_t)(&l_1c), 0u, (uintptr_t)self, 2u, 1u, 0u, edx, out_eax, &pnx_callee_ebx, &pnx_callee_ecx, out_edx);
    t2 = (*out_edx);
    *out_edx = t2;
    t3 = (FDtHistIter_IsDone(t1, &pnx_callee_ecx, out_edx), 0u);
    t4 = (*out_edx);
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
    t6 = (*out_edx);
    *out_edx = t6;
    t7 = (FDtHistIter_IsDone(t5, &pnx_callee_ecx, out_edx), 0u);
    t8 = (*out_edx);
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

#undef FDtHistIter_ctor_RC7FDtHistQ215FDtNodeSlotIte
#undef l_1c
#undef l_20
#undef l_24
#undef l_28
#undef l_2c
#undef l_30

/* the judge's shim includes this file and calls it with 32-bit words */
#define FDtHist_NumberOfDispSlots(a0, a1, a2, a3, a4, a5) (XI_SP(a3) FDtHist_NumberOfDispSlots((struct o_1010a420_v4 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5)))
