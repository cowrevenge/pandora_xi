/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100b1de0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiEvent_CodeMessageNoSpeaker2_100b1de0.h"
#include "XiEvent_CreateAndAddIfListNotEmpty_100ad660.h"
#include "XiEvent_GetActorIndex_100afb00.h"
#include "XiEvent_XiEvent_get_operand_value_100afac0.h"
#include "XiEvent_getwork_100af4b0.h"
#include "battle_message_dispatch_by_kind_100964a0.h"

void XiEvent_CodeMessageNoSpeaker2(unsigned char *self, uint32_t in_esi, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[116];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 76;
uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
;
    xi_st32(pnx_sp0 + (-16), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-20), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-10))));
    xi_st32(pnx_sp0 + (-24), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4))));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(1u));
    xi_st16(XI_PTR(unsigned char *, xi_ld32(self + (608))) + (356), (uint16_t)(0u));
    *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4));
    t1 = xi_ld32(self + (608));
    xi_st32(pnx_sp0 + (-48), xi_ld32(pnx_sp0 + (-24)));
    t2 = (uint32_t)(uintptr_t)((XiEvent_XiEvent_get_operand_value((uint32_t *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), 1u, (uint32_t *)(uintptr_t)(out_eax)), 0u));
    t3 = (*out_edx);
    xi_st32(pnx_sp0 + (-28), (uint32_t)(t2));
    xi_st32(pnx_sp0 + (24), xi_ld32(pnx_sp0 + (-16)));
    t4 = (uint32_t)(uintptr_t)(XiEvent_GetActorIndex(0u, (unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), t2, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-10)), t3, in_esi, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi));
    t5 = (*out_edx);
    if ((uint8_t)t4 == 1u)
    {
        eax = t4;
        edx = t5;
        XI_GLOBAL(uint8_t, 0x10488208u) = (uint8_t)((uint8_t)eax);
;
        t6 = xi_ld16(pnx_sp0 + (-10));
        XI_GLOBAL(uint16_t, 0x10482f40u) = (uint16_t)((uint16_t)t6);
;
        XI_GLOBAL(uint16_t, 0x104855aau) = (uint16_t)((uint16_t)t6);
;
        xi_st32(pnx_sp0 + (-20), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (-24), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (-28), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (-32), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8))));
        xi_st32(pnx_sp0 + (-36), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (-40), (uint32_t)(5u));
        *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8));
        *out_edx = edx;
        xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-36)));
    t7 = (uint32_t)(uintptr_t)((XiEvent_getwork((uint32_t)(uintptr_t)(self), eax, in_esi, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u));
        t8 = (*out_ecx);
        t9 = (*out_edx);
        xi_st32(pnx_sp0 + (-40), (uint32_t)(t7));
        xi_st32(pnx_sp0 + (-44), (uint32_t)(1u));
        *out_ecx = t8;
        t10 = battle_message_dispatch_by_kind(1u, t7, t9, t9, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx));
        t11 = (*out_ecx);
        t12 = (*out_edx);
        xi_st32(pnx_sp0 + (-40), (uint32_t)(t10));
        xi_st32(pnx_sp0 + (-44), (uint32_t)(0x103d3c84u));
        xi_st32(pnx_sp0 + (36), xi_ld32(pnx_sp0 + (-16)));
        (XiEvent_CreateAndAddIfListNotEmpty(XI_CAST(unsigned char *, t11), 0x103d3c84u, t10, 0u, (uint32_t)(uintptr_t)(pnx_sp0 + (-8)), 0u, 0u, t10, t11, t12, t10, t12, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    }
    xi_st16(self + (598), (uint16_t)((uint16_t)(xi_ld16(self + (598)) + 7u)));
    return;
}
