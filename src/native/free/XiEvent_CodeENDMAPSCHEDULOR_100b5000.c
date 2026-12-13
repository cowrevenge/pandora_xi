/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100b5000.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiEvent_CodeENDMAPSCHEDULOR_100b5000.h"
#include "XiEvent_GetActorIndex_100afb00.h"
#include "XiEvent_XiEvent_get_operand_value_100afac0.h"

void XiEvent_CodeENDMAPSCHEDULOR(unsigned char *self, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_edx, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[116];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 76;
uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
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
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-20));
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (-48), xi_ld32(pnx_sp0 + (-40)));
    t1 = (uint32_t)(uintptr_t)((XiEvent_XiEvent_get_operand_value((uint32_t *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), 1u, &pnx_callee_eax), 0u));
    t2 = machine_edx;
    xi_st32(pnx_sp0 + (-44), (uint32_t)(t1));
    xi_st32(pnx_sp0 + (40), xi_ld32(pnx_sp0 + (-32)));
    t3 = (uint32_t)(uintptr_t)(XiEvent_GetActorIndex(0u, (unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), t1, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-20)), eax, (uint32_t)(uintptr_t)(self), t2, in_esi, t2, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx, &pnx_callee_esi));
    if ((uint8_t)t3 == 1u)
    {
        xi_st32(pnx_sp0 + (-36), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16))));
        xi_st32(pnx_sp0 + (-40), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4))));
        xi_st32(pnx_sp0 + (-44), (uint32_t)(5u));
        *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4));
        *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16));
        xi_st32(pnx_sp0 + (32), xi_ld32(pnx_sp0 + (-40)));
    t4 = (uint32_t)(uintptr_t)((XiEvent_XiEvent_get_operand_value((uint32_t *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), 5u, &pnx_callee_eax), 0u));
        t5 = machine_edx;
        xi_st32(pnx_sp0 + (-44), (uint32_t)(t4));
        xi_st32(pnx_sp0 + (40), xi_ld32(pnx_sp0 + (-32)));
    t6 = (uint32_t)(uintptr_t)(XiEvent_GetActorIndex(0u, (unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), t4, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16)), eax, (uint32_t)(uintptr_t)(self), t5, in_esi, t5, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx, &pnx_callee_esi));
        if ((uint8_t)t6 == 1u)
        {
            if (xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + (uint16_t)xi_ld32(pnx_sp0 + (-20)) * 4u)) != 0u)
            {
                ecx = xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + (uint16_t)xi_ld32(pnx_sp0 + (-20)) * 4u));
                if (xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + (uint16_t)xi_ld32(pnx_sp0 + (-16)) * 4u)) != 0u)
                {
                    eax = xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + (uint16_t)xi_ld32(pnx_sp0 + (-16)) * 4u));
                    t7 = xi_ld32(XI_PTR(unsigned char *, ecx) + (116));
                    xi_st32(pnx_sp0 + (-16), (uint32_t)(t7));
                    t8 = xi_ld32(XI_PTR(unsigned char *, eax) + (116));
                    xi_st32(pnx_sp0 + (-16), (uint32_t)(t8));
                    if (xi_ld32(XI_PTR(unsigned char *, ecx) + (120)) == xi_ld32(pnx_sp0 + (-8)))
                    {
                        edi = xi_ld32(XI_PTR(unsigned char *, eax) + (120));
                        if (edi == xi_ld32(pnx_sp0 + (-4)))
                        {
                            if (xi_ld32(XI_PTR(unsigned char *, ecx) + (288)) >> 9u & 1u)
                            {
                                if (xi_ld32(XI_PTR(unsigned char *, eax) + (288)) >> 9u & 1u)
                                {
                                    edx = xi_ld32(XI_PTR(unsigned char *, eax) + (288)) >> 9u;
                                    t9 = xi_ld32(XI_PTR(unsigned char *, eax) + (160));
                                    xi_st32(pnx_sp0 + (-36), (uint32_t)(t9));
                                    t10 = xi_ld32(XI_PTR(unsigned char *, ecx) + (160));
                                    xi_st32(pnx_sp0 + (-40), (uint32_t)(t10));
                                    xi_st32(pnx_sp0 + (-44), (uint32_t)(9u));
                                    *out_eax = t9;
                                    *out_edx = edx;
                                    t11 = xi_ld32(XI_PTR(unsigned char *, XI_GLOBAL(uint32_t, 0x1065cb04u)) + (0));
                                    t12 = (XI_GLOBAL(uint32_t, 0x1065cb04u));
                                    xi_st32(pnx_sp0 + (32), xi_ld32(pnx_sp0 + (-40)));
    t13 = (uint32_t)(uintptr_t)((XiEvent_XiEvent_get_operand_value((uint32_t *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), 9u, &pnx_callee_eax), 0u));
                                    t14 = machine_edx;
                                    xi_st32(pnx_sp0 + (-44), (uint32_t)(t13));
                                    xi_st32(pnx_sp0 + (40), xi_ld32(pnx_sp0 + (-32)));
                                    ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t))(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t11) + (28))))(t12, t13, xi_ld32(pnx_sp0 + (-40)), xi_ld32(pnx_sp0 + (-36)));
                                }
                            }
                        }
                    }
                }
            }
        }
    }
    xi_st16(self + (598), (uint16_t)((uint16_t)(xi_ld16(self + (598)) + 0xdu)));
    return;
}
