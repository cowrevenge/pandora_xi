/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1010f140 */
#define XI_TYPED
#include "FDtHist_DispSlot_1010f140.h"
#include "FDtHistIter_Next_1010f540.h"
#include "FDtHistIter_ctor_P7FDtHistQ215FDtNodeSlotIter_1010f3a0.h"
#include "FDtNodeSlotIter_Slot_101124b0.h"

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
struct o_10003710_t3 *FDtHist_DispSlot(uint32_t pnx_entry, struct o_1010a420_v4 *self, uint32_t arg1, uintptr_t in_eax, uint32_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uint32_t machine_edi, uintptr_t machine_esi, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_34 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-52)))
#define l_30 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-48)))
#define l_2c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_n18155 *)(uintptr_t)(xi_my + (-28)))
#else
    struct o_10010020_4 l_34;
    struct o_100013c0_t3 l_30;
    struct o_100013c0_t3 l_2c;
    struct o_100013c0_t3 l_28;
    struct o_100013c0_t3 l_24;
    struct o_10010020_4 l_20;
    struct o_n18155 l_1c;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t reg_eax = in_eax;
    uint32_t reg_ebx = 0u;
    uintptr_t reg_ecx = (uintptr_t)self;
    uintptr_t eax;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    struct o_10003710_t3 *t9;
    switch (pnx_entry)
    {
        case 1:
            eax = in_eax;
            edx = (*out_edx);
            in_edi = machine_edi;
            in_esi = l_20.f_0;
            *out_esi = l_20.f_0;
            goto E_1010f164;
        case 2:
            eax = in_eax;
            edx = (*out_edx);
            esi = machine_esi;
            in_edi = l_24.f_0;
            in_esi = l_20.f_0;
            *out_edi = l_24.f_0;
            *out_esi = l_20.f_0;
            goto E_1010f169;
        case 3:
            eax = in_eax;
            edx = (*out_edx);
            esi = machine_esi;
            in_edi = l_24.f_0;
            in_esi = l_20.f_0;
            *out_edi = l_24.f_0;
            *out_esi = l_20.f_0;
            goto E_1010f16e;
        case 4:
            eax = in_eax;
            edx = (*out_edx);
            esi = machine_esi;
            in_edi = l_24.f_0;
            in_esi = l_20.f_0;
            *out_edi = l_24.f_0;
            *out_esi = l_20.f_0;
            goto E_1010f185;
        case 5:
            eax = in_eax;
            edx = (*out_edx);
            esi = machine_esi;
            in_edi = l_24.f_0;
            in_esi = l_20.f_0;
            *out_edi = l_24.f_0;
            *out_esi = l_20.f_0;
            goto E_1010f198;
        default:
            break;
    }
    l_20.f_0 = in_esi;
    l_24.f_0 = in_edi;
    l_28.f_0 = 0u;
    l_2c.f_0 = 1u;
    l_30.f_0 = 2u;
    l_34.f_0 = (uintptr_t)self;
    *out_edx = in_edx;
    t1 = (XI_AT(-56) FDtHistIter_ctor_P7FDtHistQ215FDtNodeSlotIter((struct o_1010f350_0 *)(&l_1c), 0u, self, 2u, 1u, reg_ebx, (*out_edx), &pnx_callee_ebx, &reg_ecx, out_edx));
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
        goto L_1010f185;
    }
    eax = t3;
    edx = t4;
E_1010f164:;
    esi = 0u;
L_1010f169:;
E_1010f169:;
    if (((uint16_t)esi) == ((uint16_t)arg1))
    {
        goto L_1010f198;
    }
E_1010f16e:;
    *out_edx = edx;
    {
        pnx_callee_eax = eax;
        reg_ecx = (uintptr_t)(&l_1c);
        t5 = ((XI_AT(-40) FDtHistIter_Next((struct o_1010f520_0 *)(*out_esi), &pnx_callee_eax, &reg_ecx, out_edx)), (uint32_t)pnx_callee_eax);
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
        esi = (uint32_t)esi + 1u;
        goto L_1010f169;
    }
    eax = t7;
    edx = t8;
L_1010f185:;
E_1010f185:;
    {
        reg_ecx = (uintptr_t)(&l_1c);
        FDtHistIter_dtor(reg_eax, &reg_ecx, out_edx);
    }
    *out_esi = in_esi;
    *out_edi = in_edi;
    return 0;
L_1010f198:;
E_1010f198:;
    *out_edx = edx;
    {
        pnx_callee_eax = eax;
        t9 = (FDtNodeSlotIter_Slot((struct o_101124b0_0 *)(((struct o_n18997 *)&l_1c.f_4)), &pnx_callee_eax), ((struct o_10003710_t3 *)pnx_callee_eax));
    }
    t10 = (*out_edx);
    {
        reg_ecx = (uintptr_t)(&l_1c);
        FDtHistIter_dtor(reg_eax, &reg_ecx, out_edx);
    }
    *out_esi = in_esi;
    *out_edi = in_edi;
    return t9;
}

#undef FDtHistIter_dtor
#undef FDtHistIter_IsDone
#undef l_1c
#undef l_20
#undef l_24
#undef l_28
#undef l_2c
#undef l_30
#undef l_34

/* the judge's shim includes this file and calls it with 32-bit words */
#define FDtHist_DispSlot(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12) ((uint32_t)(uintptr_t)(XI_SP(a9) FDtHist_DispSlot(((a0) == 0x1010f164u ? 1u : (a0) == 0x1010f169u ? 2u : (a0) == 0x1010f16eu ? 3u : (a0) == 0x1010f185u ? 4u : (a0) == 0x1010f198u ? 5u : 0u), (struct o_1010a420_v4 *)(uintptr_t)(a1), (a2), (uintptr_t)(uintptr_t)(a3), (a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12))))
