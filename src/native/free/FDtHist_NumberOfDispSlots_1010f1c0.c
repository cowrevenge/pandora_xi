/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1010f1c0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FDtHist_NumberOfDispSlots_1010f1c0.h"
#include "FDtHistIter_IsDone_1010f510.h"
#include "FDtHistIter_ctor_RC7FDtHistQ215FDtNodeSlotIte_1010f440.h"
#include "FDtHistIter_dtor_1010f340.h"

uint32_t FDtHist_NumberOfDispSlots(unsigned char *self, uint32_t in_edx, uint32_t in_esi, uint32_t machine_edx, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edx = 0u;
    unsigned char pnx_frame[120];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 80;
uint32_t eax;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
;
    xi_st32(pnx_sp0 + (-32), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(2u));
    xi_st32(pnx_sp0 + (-48), (uint32_t)(uintptr_t)(self));
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (-52), xi_ld32(pnx_sp0 + (-32)));
    t1 = (uint32_t)(uintptr_t)(FDtHistIter_ctor_RC7FDtHistQ215FDtNodeSlotIte(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-28))), (uint32_t)(uintptr_t)(self), 2u, 1u, 0u, 0u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-28)), edx, edx, &pnx_callee_eax, &pnx_callee_ebx, &pnx_callee_edx));
    t2 = machine_edx;
    *out_edx = t2;
    t3 = (FDtHistIter_IsDone(t1, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-28)), machine_edx), 0u);
    t4 = machine_edx;
    if ((uint8_t)t3 != 0u)
    {
        eax = t3;
        edx = t4;
        esi = 0u;
        goto L_1010f1f9;
    }
    eax = t3;
    edx = t4;
    esi = 0u;
L_1010f1e2: ;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (32), xi_ld32(pnx_sp0 + (-32)));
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
        goto L_1010f1e2;
    }
    eax = t7;
    edx = t8;
    esi = esi + 1u;
L_1010f1f9: ;
    *out_eax = eax;
    xi_st32(pnx_sp0 + (32), xi_ld32(pnx_sp0 + (-32)));
    t9 = (FDtHistIter_dtor(eax, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-28)), edx), 0u);
    return (t9 & 0xffff0000u) | (uint16_t)esi;
    return eax;
}
