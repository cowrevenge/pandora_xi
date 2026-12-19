/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100b88e0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiEvent_CodeTurnTowardEntity_100b88e0.h"
#include "XiEvent_GetActorIndex_100afb00.h"
#include "XiEvent_XiEvent_get_operand_value_100afac0.h"
#include "XiEvent_getwork_100af4b0.h"
#include "XiEvent_lookatone_100b8810.h"

void XiEvent_CodeTurnTowardEntity(unsigned char *self, uint32_t in_edi, uint32_t in_esi, uint32_t *out_eax, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[100];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 60;
uint32_t eax;
    uint32_t edi;
    uint32_t edx;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t15;
    uint32_t t16;
    uint32_t t17;
    uint32_t t18;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
;
    xi_st32(pnx_sp0 + (-12), (uint32_t)(in_esi));
    t1 = xi_ld8(XI_PTR(unsigned char *, xi_ld16(self + (598)) + xi_ld32(self + (32)) + 1u));
    if (t1 == 0u)
    {
        edx = t1;
        goto L_100b89d1;
    }
    eax = t1;
    edx = t1;
    if (eax == 1u)
    {
        eax = eax - 1u;
        goto L_100b899f;
    }
    eax = eax - 1u;
    if (eax != 1u) goto L_100b89f6;
    xi_st32(pnx_sp0 + (-16), (uint32_t)(in_edi));
    xi_st32(pnx_sp0 + (-20), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8))));
    xi_st32(pnx_sp0 + (-24), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4))));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(2u));
    *out_edx = edx;
    xi_st32(pnx_sp0 + (-32), xi_ld32(pnx_sp0 + (-24)));
    t2 = (uint32_t)(uintptr_t)((XiEvent_XiEvent_get_operand_value((uint32_t *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), 2u, &pnx_callee_eax), 0u));
    t3 = (*out_edx);
    xi_st32(pnx_sp0 + (-28), (uint32_t)(t2));
    xi_st32(pnx_sp0 + (24), xi_ld32(pnx_sp0 + (-16)));
    t4 = (uint32_t)(uintptr_t)(XiEvent_GetActorIndex(0u, (unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), t2, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8)), t3, in_esi, &pnx_callee_eax, &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi));
    if ((uint8_t)t4 == 1u)
    {
        if (xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + (uint16_t)xi_ld32(pnx_sp0 + (-8)) * 4u)) != 0u)
        {
            eax = xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + (uint16_t)xi_ld32(pnx_sp0 + (-8)) * 4u));
            edi = 0x10480af0u + (uint16_t)xi_ld32(pnx_sp0 + (-8)) * 4u;
            if (xi_ld32(XI_PTR(unsigned char *, eax) + (288)) >> 9u & 1u)
            {
                xi_st32(pnx_sp0 + (-20), (uint32_t)(6u));
                t5 = (xi_ld32(XI_PTR(unsigned char *, eax) + (300)) & 0xffff00ffu) | ((xi_ld32(XI_PTR(unsigned char *, eax) + (300)) >> 8u & 0xfeu) << 8u >> 8u | 2u) << 8u;
                xi_st32(XI_PTR(unsigned char *, eax) + (300), (uint32_t)(t5));
                *out_eax = eax;
                *out_edx = t5;
                xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-16)));
    t6 = (uint32_t)(uintptr_t)((XiEvent_getwork((uint32_t)(uintptr_t)(self), eax, 0u, &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx)), 0u));
                t7 = (*out_edx);
                xi_st32(pnx_sp0 + (-20), (uint32_t)(8u));
                xi_st16(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, edi) + (0))) + (330), (uint16_t)((uint16_t)t6));
    t8 = (uint32_t)(uintptr_t)((XiEvent_getwork((uint32_t)(uintptr_t)(self), eax, 0u, &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx)), 0u));
                xi_st16(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, edi) + (0))) + (332), (uint16_t)((uint16_t)t8));
            }
        }
    }
    xi_st16(self + (598), (uint16_t)((uint16_t)(xi_ld16(self + (598)) + 0xau)));
    *out_esi = xi_ld32(pnx_sp0 + (-12));
    *out_edi = xi_ld32(pnx_sp0 + (-16));
    return;
L_100b899f: ;
    xi_st32(pnx_sp0 + (-16), (uint32_t)(0xau));
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-12)));
    t9 = (uint32_t)(uintptr_t)((XiEvent_getwork((uint32_t)(uintptr_t)(self), eax, 0u, &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx)), 0u));
    t10 = (*out_edx);
    xi_st32(pnx_sp0 + (-16), (uint32_t)(t9));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(6u));
    *out_edx = t10;
    xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-16)));
    t11 = (uint32_t)(uintptr_t)((XiEvent_XiEvent_get_operand_value((uint32_t *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), 6u, &pnx_callee_eax), 0u));
    t12 = (*out_edx);
    xi_st32(pnx_sp0 + (-20), (uint32_t)(t11));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(2u));
    *out_edx = t12;
    xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-20)));
    t13 = (uint32_t)(uintptr_t)((XiEvent_XiEvent_get_operand_value((uint32_t *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), 2u, &pnx_callee_eax), 0u));
    t14 = (*out_edx);
    xi_st32(pnx_sp0 + (-24), (uint32_t)(t13));
    xi_st32(pnx_sp0 + (20), xi_ld32(pnx_sp0 + (-12)));
    (XiEvent_lookatone((unsigned char *)(uintptr_t)(uintptr_t)(self), t13, xi_ld32(pnx_sp0 + (-20)), xi_ld32(pnx_sp0 + (-16)), 0u), 0u);
    xi_st16(self + (598), (uint16_t)((uint16_t)(xi_ld16(self + (598)) + 0xcu)));
    return;
L_100b89d1: ;
    xi_st32(pnx_sp0 + (-16), (uint32_t)(6u));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(6u));
    *out_edx = edx;
    xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-16)));
    t15 = (uint32_t)(uintptr_t)((XiEvent_XiEvent_get_operand_value((uint32_t *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), 6u, &pnx_callee_eax), 0u));
    t16 = (*out_edx);
    xi_st32(pnx_sp0 + (-20), (uint32_t)(t15));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(2u));
    *out_edx = t16;
    xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-20)));
    t17 = (uint32_t)(uintptr_t)((XiEvent_XiEvent_get_operand_value((uint32_t *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), 2u, &pnx_callee_eax), 0u));
    t18 = (*out_edx);
    xi_st32(pnx_sp0 + (-24), (uint32_t)(t17));
    xi_st32(pnx_sp0 + (20), xi_ld32(pnx_sp0 + (-12)));
    (XiEvent_lookatone((unsigned char *)(uintptr_t)(uintptr_t)(self), t17, xi_ld32(pnx_sp0 + (-20)), 6u, 0u), 0u);
    xi_st16(self + (598), (uint16_t)((uint16_t)(xi_ld16(self + (598)) + 0xau)));
L_100b89f6: ;
    return;
}
