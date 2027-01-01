/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1010f1c0 */
#define XI_TYPED
#include "FDtHist_NumberOfDispSlots_1010f1c0.h"
#include "FDtHistIter_Next_1010f540.h"
#include "FDtHistIter_ctor_RC7FDtHistQ215FDtNodeSlotIte_1010f440.h"

/* not converted yet: FDtHistIter_dtor */
#ifdef XI_JUDGE32
#include "FDtHistIter_dtor_1010f340.h"
#define FDtHistIter_dtor(a0, a1, a2) ((uintptr_t)(uint32_t)(FDtHistIter_dtor)((uint32_t)(uintptr_t)(a0), (uint32_t *)(uintptr_t)(a1), (uint32_t *)(uintptr_t)(a2)))
#else
extern uintptr_t FDtHistIter_dtor(uintptr_t, uintptr_t *, uintptr_t *);
#endif
/* not converted yet: FDtHistIter_IsDone */
#ifdef XI_JUDGE32
#include "FDtHistIter_IsDone_1010f510.h"
#define FDtHistIter_IsDone(a0, a1, a2) ((uintptr_t)(uint32_t)(FDtHistIter_IsDone)((uint32_t)(uintptr_t)(a0), (uint32_t *)(uintptr_t)(a1), (uint32_t *)(uintptr_t)(a2)))
#else
extern uintptr_t FDtHistIter_IsDone(uintptr_t, uintptr_t *, uintptr_t *);
#endif
uint32_t FDtHist_NumberOfDispSlots(struct o_1010a420_v4 *self, uintptr_t in_edx, uint32_t in_esi, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_30 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-48)))
#define l_2c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_n18156 *)(uintptr_t)(xi_my + (-28)))
#else
    struct o_10010020_4 l_30;
    struct o_100013c0_t3 l_2c;
    struct o_100013c0_t3 l_28;
    struct o_100013c0_t3 l_24;
    struct o_100013c0_t3 l_20;
    struct o_n18156 l_1c;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uint32_t reg_ebx = 0u;
    uintptr_t reg_ecx = (uintptr_t)self;
    uintptr_t reg_esi = in_esi;
    uintptr_t eax;
    uintptr_t edx;
    uint32_t esi;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    l_20.f_0 = in_esi;
    l_24.f_0 = 0u;
    l_28.f_0 = 1u;
    l_2c.f_0 = 2u;
    l_30.f_0 = (uintptr_t)self;
    *out_edx = in_edx;
    t1 = (XI_AT(-52) FDtHistIter_ctor_RC7FDtHistQ215FDtNodeSlotIte((struct o_1010f350_0 *)(&l_1c), 0u, self, 2u, 1u, reg_ebx, (*out_edx), &pnx_callee_eax, &pnx_callee_ebx, &reg_ecx, out_edx));
    t2 = (*out_edx);
    *out_edx = t2;
    {
        reg_ecx = (uintptr_t)(&l_1c);
        t3 = FDtHistIter_IsDone(t1, &reg_ecx, out_edx);
    }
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
    {
        pnx_callee_eax = eax;
        reg_ecx = (uintptr_t)(&l_1c);
        t5 = ((XI_AT(-36) FDtHistIter_Next((struct o_1010f520_0 *)reg_esi, &pnx_callee_eax, &reg_ecx, out_edx)), (uint32_t)pnx_callee_eax);
    }
    t6 = (*out_edx);
    *out_edx = t6;
    {
        reg_ecx = (uintptr_t)(&l_1c);
        t7 = FDtHistIter_IsDone(t5, &reg_ecx, out_edx);
    }
    t8 = (*out_edx);
    if (((uint8_t)t7) == 0u)
    {
        eax = t7;
        edx = t8;
        esi = esi + 1u;
        goto L_1010f1e2;
    }
    eax = t7;
    edx = t8;
    esi = esi + 1u;
L_1010f1f9:;
    *out_eax = eax;
    {
        reg_ecx = (uintptr_t)(&l_1c);
        t9 = FDtHistIter_dtor((*out_eax), &reg_ecx, out_edx);
    }
    return ((uint32_t)t9 & 0xffff0000u) | ((uint16_t)esi);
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
#define FDtHist_NumberOfDispSlots(a0, a1, a2, a3, a4, a5) (XI_SP(a3) FDtHist_NumberOfDispSlots((struct o_1010a420_v4 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5)))
