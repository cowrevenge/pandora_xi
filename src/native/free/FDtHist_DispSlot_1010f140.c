/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1010f140.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FDtHist_DispSlot_1010f140.h"
#include "FDtHistIter_IsDone_1010f510.h"
#include "FDtHistIter_ctor_P7FDtHistQ215FDtNodeSlotIter_1010f3a0.h"
#include "FDtHistIter_dtor_1010f340.h"
#include "FDtNodeSlotIter_Slot_101124b0.h"

uint32_t FDtHist_DispSlot(uint32_t pnx_entry, unsigned char *self, uint32_t arg1, uint32_t in_eax, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_edi, uint32_t machine_edx, uint32_t machine_esi, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edx = 0u;
    unsigned char pnx_frame[124];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 84;
uint32_t eax;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t10;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    ;
;
    switch (pnx_entry)
    {
    case 0x1010f164u: eax = in_eax; edx = machine_edx; in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-32)); *out_esi = xi_ld32(pnx_sp0 + (-32)); goto E_1010f164;
    case 0x1010f169u: eax = in_eax; edx = machine_edx; esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-36)); in_esi = xi_ld32(pnx_sp0 + (-32)); *out_edi = xi_ld32(pnx_sp0 + (-36)); *out_esi = xi_ld32(pnx_sp0 + (-32)); goto E_1010f169;
    case 0x1010f16eu: eax = in_eax; edx = machine_edx; esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-36)); in_esi = xi_ld32(pnx_sp0 + (-32)); *out_edi = xi_ld32(pnx_sp0 + (-36)); *out_esi = xi_ld32(pnx_sp0 + (-32)); goto E_1010f16e;
    case 0x1010f185u: eax = in_eax; edx = machine_edx; esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-36)); in_esi = xi_ld32(pnx_sp0 + (-32)); *out_edi = xi_ld32(pnx_sp0 + (-36)); *out_esi = xi_ld32(pnx_sp0 + (-32)); goto E_1010f185;
    case 0x1010f198u: eax = in_eax; edx = machine_edx; esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-36)); in_esi = xi_ld32(pnx_sp0 + (-32)); *out_edi = xi_ld32(pnx_sp0 + (-36)); *out_esi = xi_ld32(pnx_sp0 + (-32)); goto E_1010f198;
    default: break;
    }
E_1010f140:
    xi_st32(pnx_sp0 + (-32), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(in_edi));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-48), (uint32_t)(2u));
    xi_st32(pnx_sp0 + (-52), (uint32_t)(uintptr_t)(self));
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (-56), xi_ld32(pnx_sp0 + (-36)));
    t1 = (uint32_t)(uintptr_t)(FDtHistIter_ctor_P7FDtHistQ215FDtNodeSlotIter(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-28))), (uint32_t)(uintptr_t)(self), 2u, 1u, 0u, 0u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-28)), edx, edx, &pnx_callee_ebx, &pnx_callee_edx));
    t2 = machine_edx;
    *out_edx = t2;
    t3 = (FDtHistIter_IsDone(t1, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-28)), machine_edx), 0u);
    t4 = machine_edx;
    if ((uint8_t)t3 != 0u)
    {
        eax = t3;
        edx = t4;
        goto L_1010f185;
    }
    eax = t3;
    edx = t4;
E_1010f164:
    esi = 0u;
L_1010f169: ;
E_1010f169:
    if ((uint16_t)esi == (uint16_t)arg1) goto L_1010f198;
E_1010f16e:
    *out_edx = edx;
    xi_st32(pnx_sp0 + (36), xi_ld32(pnx_sp0 + (-36)));
    t5 = ((uint32_t (*)(void))(uintptr_t)0x1010f540u)();
    t6 = machine_edx;
    *out_edx = t6;
    t7 = (FDtHistIter_IsDone(t5, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-28)), machine_edx), 0u);
    t8 = machine_edx;
    if ((uint8_t)t7 == 0u)
    {
        eax = t7;
        edx = t8;
        esi = esi + 1u;
        goto L_1010f169;
    }
    eax = t7;
    edx = t8;
L_1010f185: ;
E_1010f185:
    xi_st32(pnx_sp0 + (36), xi_ld32(pnx_sp0 + (-36)));
    (FDtHistIter_dtor(eax, (uint32_t)(uintptr_t)(pnx_sp0 + (-28)), edx), 0u);
    *out_esi = in_esi;
    *out_edi = in_edi;
    return 0u;
L_1010f198: ;
E_1010f198:
    *out_edx = edx;
    xi_st32(pnx_sp0 + (36), xi_ld32(pnx_sp0 + (-36)));
    t9 = (FDtNodeSlotIter_Slot(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-24))), &pnx_callee_eax), 0u);
    t10 = machine_edx;
    (FDtHistIter_dtor(eax, (uint32_t)(uintptr_t)(pnx_sp0 + (-28)), edx), 0u);
    *out_esi = in_esi;
    *out_edi = in_edi;
    return t9;
    return eax;
}
