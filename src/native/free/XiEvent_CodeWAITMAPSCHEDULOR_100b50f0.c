/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100b50f0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiEvent_CodeWAITMAPSCHEDULOR_100b50f0.h"
#include "XiEvent_GetActorIndex_100afb00.h"
#include "XiEvent_XiEvent_get_operand_value_100afac0.h"

void XiEvent_CodeWAITMAPSCHEDULOR(unsigned char *self, uint32_t in_eax, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_edx, uint32_t *out_ebx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[116];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 76;
uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
;
    xi_st32(pnx_sp0 + (-24), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(in_edi));
    xi_st32(pnx_sp0 + (-36), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-20))));
    xi_st32(pnx_sp0 + (-40), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8))));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(1u));
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (-48), xi_ld32(pnx_sp0 + (-40)));
    t1 = (uint32_t)(uintptr_t)((XiEvent_XiEvent_get_operand_value((uint32_t *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), 1u, &pnx_callee_eax), 0u));
    t2 = machine_edx;
    xi_st32(pnx_sp0 + (-44), (uint32_t)(t1));
    xi_st32(pnx_sp0 + (40), xi_ld32(pnx_sp0 + (-32)));
    t3 = (uint32_t)(uintptr_t)(XiEvent_GetActorIndex(0u, (unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), t1, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-20)), in_eax, (uint32_t)(uintptr_t)(self), t2, esi, t2, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx, &pnx_callee_esi));
    if ((uint8_t)t3 != 1u) goto L_100b51de;
    xi_st32(pnx_sp0 + (-36), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16))));
    xi_st32(pnx_sp0 + (-40), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4))));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(5u));
    *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16));
    xi_st32(pnx_sp0 + (32), xi_ld32(pnx_sp0 + (-40)));
    t4 = (uint32_t)(uintptr_t)((XiEvent_XiEvent_get_operand_value((uint32_t *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), 5u, &pnx_callee_eax), 0u));
    t5 = machine_edx;
    xi_st32(pnx_sp0 + (-44), (uint32_t)(t4));
    xi_st32(pnx_sp0 + (40), xi_ld32(pnx_sp0 + (-32)));
    t6 = (uint32_t)(uintptr_t)(XiEvent_GetActorIndex(0u, (unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), t4, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16)), in_eax, (uint32_t)(uintptr_t)(self), t5, esi, t5, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx, &pnx_callee_esi));
    if ((uint8_t)t6 != 1u) goto L_100b51de;
    if (xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + (uint16_t)xi_ld32(pnx_sp0 + (-20)) * 4u)) == 0u) goto L_100b51de;
    edi = xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + (uint16_t)xi_ld32(pnx_sp0 + (-20)) * 4u));
    if (xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + (uint16_t)xi_ld32(pnx_sp0 + (-16)) * 4u)) == 0u) goto L_100b51de;
    esi = xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + (uint16_t)xi_ld32(pnx_sp0 + (-16)) * 4u));
    t7 = xi_ld32(XI_PTR(unsigned char *, edi) + (116));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(t7));
    t8 = xi_ld32(XI_PTR(unsigned char *, esi) + (116));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(t8));
    if (xi_ld32(XI_PTR(unsigned char *, edi) + (120)) != xi_ld32(pnx_sp0 + (-8))) goto L_100b51de;
    ecx = xi_ld32(XI_PTR(unsigned char *, esi) + (120));
    if (ecx != xi_ld32(pnx_sp0 + (-4))) goto L_100b51de;
    if (!(xi_ld32(XI_PTR(unsigned char *, edi) + (288)) >> 9u & 1u)) goto L_100b51de;
    edx = xi_ld32(XI_PTR(unsigned char *, edi) + (288)) >> 9u;
    if (!(xi_ld32(XI_PTR(unsigned char *, esi) + (288)) >> 9u & 1u)) goto L_100b51de;
    xi_st32(pnx_sp0 + (-36), (uint32_t)(9u));
    xi_st32(pnx_sp0 + (32), xi_ld32(pnx_sp0 + (-32)));
    t9 = (uint32_t)(uintptr_t)((XiEvent_XiEvent_get_operand_value((uint32_t *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), 9u, &pnx_callee_eax), 0u));
    t10 = xi_ld32(XI_PTR(unsigned char *, esi) + (160));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(t10));
    t11 = xi_ld32(XI_PTR(unsigned char *, edi) + (160));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(t11));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(t9));
    t12 = ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t))(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, XI_GLOBAL(uint32_t, 0x1065cb04u)) + (0))) + (32))))((XI_GLOBAL(uint32_t, 0x1065cb04u)), t9, t11, t10);
    if ((uint8_t)t12 == 0u) goto L_100b51de;
    t13 = xi_ld32(pnx_sp0 + (-32));
    xi_st8(self + (602), (uint8_t)(1u));
    *out_ebx = xi_ld32(pnx_sp0 + (-24));
    *out_esi = xi_ld32(pnx_sp0 + (-28));
    *out_edi = t13;
    return;
L_100b51de: ;
    xi_st16(self + (598), (uint16_t)((uint16_t)(xi_ld16(self + (598)) + 0xdu)));
    return;
}
