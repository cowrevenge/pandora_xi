/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1010f140 */
#define XI_TYPED
#include "FDtHist_DispSlot_1010f140.h"
#include "FDtHistIter_IsDone_1010f510.h"
#include "FDtHistIter_Next_1010f540.h"
#include "FDtHistIter_dtor_1010f340.h"
#include "FDtNodeSlotIter_Slot_101124b0.h"

/* not converted yet: FDtHistIter_ctor_P7FDtHistQ215FDtNodeSlotIter */
#ifdef XI_JUDGE32
#include "FDtHistIter_ctor_P7FDtHistQ215FDtNodeSlotIter_1010f3a0.h"
#ifdef XI_STACK
#define FDtHistIter_ctor_P7FDtHistQ215FDtNodeSlotIter(sp, a0, a1, a2, a3, a4, a5, a6, a8, a9, a10) ((uintptr_t)(uint32_t)(FDtHistIter_ctor_P7FDtHistQ215FDtNodeSlotIter)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10)))
#else
#define FDtHistIter_ctor_P7FDtHistQ215FDtNodeSlotIter(sp, a0, a1, a2, a3, a4, a5, a6, a8, a9, a10) ((uintptr_t)(uint32_t)(FDtHistIter_ctor_P7FDtHistQ215FDtNodeSlotIter)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10)))
#endif
#else
extern uintptr_t FDtHistIter_ctor_P7FDtHistQ215FDtNodeSlotIter(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *);
#define FDtHistIter_ctor_P7FDtHistQ215FDtNodeSlotIter(sp, ...) (FDtHistIter_ctor_P7FDtHistQ215FDtNodeSlotIter)(__VA_ARGS__)
#endif
struct o_10003710_t3 *FDtHist_DispSlot(uint32_t pnx_entry, struct o_1010a420_v4 *self, uint32_t arg1, uint32_t in_eax, uint32_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uint32_t machine_edi, uintptr_t machine_esi, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_34 (*(uintptr_t *)(uintptr_t)(xi_my + (-52)))
#define l_30 (*(uint32_t *)(uintptr_t)(xi_my + (-48)))
#define l_2c (*(uint32_t *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(uint32_t *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(uint32_t *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(uintptr_t *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_1010f140_v25 *)(uintptr_t)(xi_my + (-28)))
#else
    uintptr_t l_34;
    uint32_t l_30;
    uint32_t l_2c;
    uint32_t l_28;
    uint32_t l_24;
    uintptr_t l_20;
    struct o_1010f140_v25 l_1c;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t eax;
    uintptr_t edx = in_edx;
    uintptr_t esi;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t2;
    uint32_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uint32_t t7;
    uintptr_t t8;
    struct o_10003710_t3 *t9;
    switch (pnx_entry)
    {
        case 1:
            eax = in_eax;
            edx = (*out_edx);
            in_edi = machine_edi;
            in_esi = l_20;
            *out_esi = l_20;
            goto E_1010f164;
        case 2:
            eax = in_eax;
            edx = (*out_edx);
            esi = machine_esi;
            in_edi = l_24;
            in_esi = l_20;
            *out_edi = l_24;
            *out_esi = l_20;
            goto E_1010f169;
        case 3:
            eax = in_eax;
            edx = (*out_edx);
            esi = machine_esi;
            in_edi = l_24;
            in_esi = l_20;
            *out_edi = l_24;
            *out_esi = l_20;
            goto E_1010f16e;
        case 4:
            eax = in_eax;
            edx = (*out_edx);
            esi = machine_esi;
            in_edi = l_24;
            in_esi = l_20;
            *out_edi = l_24;
            *out_esi = l_20;
            goto E_1010f185;
        case 5:
            eax = in_eax;
            edx = (*out_edx);
            esi = machine_esi;
            in_edi = l_24;
            in_esi = l_20;
            *out_edi = l_24;
            *out_esi = l_20;
            goto E_1010f198;
        default:
            break;
    }
E_1010f140:;
    l_20 = in_esi;
    l_24 = in_edi;
    l_28 = 0u;
    l_2c = 1u;
    l_30 = 2u;
    l_34 = (uintptr_t)self;
    *out_edx = in_edx;
    t1 = FDtHistIter_ctor_P7FDtHistQ215FDtNodeSlotIter(-56, (uintptr_t)(&l_1c), 0u, (uintptr_t)self, 2u, 1u, 0u, edx, &pnx_callee_ebx, &pnx_callee_ecx, out_edx);
    t2 = (*out_edx);
    *out_edx = t2;
    t3 = (FDtHistIter_IsDone(t1, &pnx_callee_ecx, out_edx), 0u);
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
    t5 = ((XI_AT(-40) FDtHistIter_Next((struct o_1010f520_0 *)esi, &pnx_callee_eax, &pnx_callee_ecx, out_edx)), pnx_callee_eax);
    t6 = (*out_edx);
    *out_edx = t6;
    t7 = (FDtHistIter_IsDone(t5, &pnx_callee_ecx, out_edx), 0u);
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
    (FDtHistIter_dtor(eax, &pnx_callee_ecx, out_edx), 0u);
    *out_esi = in_esi;
    *out_edi = in_edi;
    return 0;
L_1010f198:;
E_1010f198:;
    *out_edx = edx;
    t9 = (FDtNodeSlotIter_Slot((struct o_101124b0_0 *)(((struct o_n18194 *)&l_1c.f_4)), &pnx_callee_eax), ((struct o_10003710_t3 *)pnx_callee_eax));
    t10 = (*out_edx);
    (FDtHistIter_dtor(eax, &pnx_callee_ecx, out_edx), 0u);
    *out_esi = in_esi;
    *out_edi = in_edi;
    return t9;
    return ((struct o_10003710_t3 *)eax);
}

#undef FDtHistIter_ctor_P7FDtHistQ215FDtNodeSlotIter
#undef l_1c
#undef l_20
#undef l_24
#undef l_28
#undef l_2c
#undef l_30
#undef l_34

/* the judge's shim includes this file and calls it with 32-bit words */
#define FDtHist_DispSlot(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12) ((uint32_t)(uintptr_t)(XI_SP(a9) FDtHist_DispSlot(((a0) == 0x1010f164u ? 1u : (a0) == 0x1010f169u ? 2u : (a0) == 0x1010f16eu ? 3u : (a0) == 0x1010f185u ? 4u : (a0) == 0x1010f198u ? 5u : 0u), (struct o_1010a420_v4 *)(uintptr_t)(a1), (a2), (a3), (a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12))))
