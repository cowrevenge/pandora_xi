/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100b3930.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiEvent_CodeReqSet_100b3930.h"
#include "XiEvent_GetActorIndex_100afb00.h"
#include "XiEvent_XiEvent_get_operand_value_100afac0.h"

void XiEvent_CodeReqSet(unsigned char *self, uint32_t in_eax, uint32_t in_edx, uint32_t in_esi, uint32_t machine_edx, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[100];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 60;
uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
;
    xi_st32(pnx_sp0 + (-12), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-16), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-6))));
    xi_st32(pnx_sp0 + (-20), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4))));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(2u));
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (-32), xi_ld32(pnx_sp0 + (-20)));
    t1 = (uint32_t)(uintptr_t)((XiEvent_XiEvent_get_operand_value((uint32_t *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), 2u, &pnx_callee_eax), 0u));
    t2 = machine_edx;
    xi_st32(pnx_sp0 + (-24), (uint32_t)(t1));
    xi_st32(pnx_sp0 + (20), xi_ld32(pnx_sp0 + (-12)));
    t3 = (uint32_t)(uintptr_t)(XiEvent_GetActorIndex(0u, (unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), t1, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-6)), in_eax, (uint32_t)(uintptr_t)(self), t2, in_esi, t2, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx, &pnx_callee_esi));
    if ((uint8_t)t3 != 1u) goto L_100b3991;
    t4 = xi_ld8(XI_PTR(unsigned char *, xi_ld16(self + (598)) + xi_ld32(self + (32)) + 1u));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(t4));
    t5 = xi_ld8(XI_PTR(unsigned char *, xi_ld16(self + (598)) + xi_ld32(self + (32)) + 6u));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(t5));
    t6 = xi_ld32(self + (8));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(t6));
    t7 = xi_ld32(pnx_sp0 + (-4));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(t7));
    xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-12)));
    t8 = ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t))(uintptr_t)0x100b39a0u)(t7, t6, t5, t4);
    if (t8 != 2u) goto L_100b3991;
    xi_st8(self + (602), (uint8_t)(1u));
    *out_esi = xi_ld32(pnx_sp0 + (-12));
    return;
L_100b3991: ;
    xi_st16(self + (598), (uint16_t)((uint16_t)(xi_ld16(self + (598)) + 7u)));
    return;
}
