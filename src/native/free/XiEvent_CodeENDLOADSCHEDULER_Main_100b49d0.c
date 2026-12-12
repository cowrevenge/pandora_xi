/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100b49d0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiEvent_CodeENDLOADSCHEDULER_Main_100b49d0.h"
#include "XiEvent_GetActorIndex_100afb00.h"
#include "XiEvent_XiEvent_get_operand_value_100afac0.h"

void XiEvent_CodeENDLOADSCHEDULER_Main(unsigned char *self, uint32_t arg1, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_ecx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_edx, uint32_t *out_ebp, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[124];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 84;
uint32_t eax;
    uint32_t ebp;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t15;
    uint32_t t16;
    uint32_t t17;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    const unsigned char *sp0 = pnx_sp0 + (0);
;
    xi_st32(pnx_sp0 + (-24), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(in_edi));
    xi_st32(pnx_sp0 + (-36), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-20))));
    xi_st32(pnx_sp0 + (-40), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8))));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(3u));
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (-56), xi_ld32(pnx_sp0 + (-40)));
    t1 = (uint32_t)(uintptr_t)((XiEvent_XiEvent_get_operand_value((uint32_t *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), 3u, &pnx_callee_eax), 0u));
    t2 = machine_edx;
    xi_st32(pnx_sp0 + (-44), (uint32_t)(t1));
    xi_st32(pnx_sp0 + (40), xi_ld32(pnx_sp0 + (-32)));
    t3 = (uint32_t)(uintptr_t)(XiEvent_GetActorIndex(0u, (unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), t1, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8))), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-20))), eax, (uint32_t)(uintptr_t)(self), t2, esi, t2, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx, &pnx_callee_esi));
    if ((uint8_t)t3 != 1u)
    {
        ebp = in_ebp;
    }
    else
    {
        xi_st32(pnx_sp0 + (-36), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16))));
        xi_st32(pnx_sp0 + (-40), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4))));
        xi_st32(pnx_sp0 + (-44), (uint32_t)(7u));
        *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16));
        xi_st32(pnx_sp0 + (32), xi_ld32(pnx_sp0 + (-40)));
    t4 = (uint32_t)(uintptr_t)((XiEvent_XiEvent_get_operand_value((uint32_t *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), 7u, &pnx_callee_eax), 0u));
        t5 = machine_edx;
        xi_st32(pnx_sp0 + (-44), (uint32_t)(t4));
        xi_st32(pnx_sp0 + (40), xi_ld32(pnx_sp0 + (-32)));
    t6 = (uint32_t)(uintptr_t)(XiEvent_GetActorIndex(0u, (unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), t4, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4))), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16))), eax, (uint32_t)(uintptr_t)(self), t5, esi, t5, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx, &pnx_callee_esi));
        if ((uint8_t)t6 != 1u)
        {
            ebp = in_ebp;
        }
        else
        {
            if (xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + (uint16_t)xi_ld32(pnx_sp0 + (-20)) * 4u)) == 0u)
            {
                ebp = in_ebp;
            }
            else
            {
                edi = xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + (uint16_t)xi_ld32(pnx_sp0 + (-20)) * 4u));
                if (xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + (uint16_t)xi_ld32(pnx_sp0 + (-16)) * 4u)) == 0u)
                {
                    ebp = in_ebp;
                }
                else
                {
                    esi = xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + (uint16_t)xi_ld32(pnx_sp0 + (-16)) * 4u));
                    t7 = xi_ld32(XI_PTR(unsigned char *, edi) + (116));
                    xi_st32(pnx_sp0 + (-16), (uint32_t)(t7));
                    t8 = xi_ld32(XI_PTR(unsigned char *, esi) + (116));
                    xi_st32(pnx_sp0 + (-16), (uint32_t)(t8));
                    if (xi_ld32(XI_PTR(unsigned char *, edi) + (120)) != xi_ld32(pnx_sp0 + (-8)))
                    {
                        ebp = in_ebp;
                    }
                    else
                    {
                        ecx = xi_ld32(XI_PTR(unsigned char *, esi) + (120));
                        if (ecx != xi_ld32(pnx_sp0 + (-4)))
                        {
                            ebp = in_ebp;
                        }
                        else
                        {
                            if (!(xi_ld32(XI_PTR(unsigned char *, edi) + (288)) >> 9u & 1u))
                            {
                                ebp = in_ebp;
                            }
                            else
                            {
                                edx = xi_ld32(XI_PTR(unsigned char *, edi) + (288)) >> 9u;
                                if (!(xi_ld32(XI_PTR(unsigned char *, esi) + (288)) >> 9u & 1u))
                                {
                                    ebp = in_ebp;
                                }
                                else
                                {
                                    xi_st32(pnx_sp0 + (-36), (uint32_t)(in_ebp));
                                    xi_st32(pnx_sp0 + (-40), (uint32_t)(0xbu));
                                    *out_edx = edx;
                                    xi_st32(pnx_sp0 + (32), xi_ld32(pnx_sp0 + (-36)));
    t9 = (uint32_t)(uintptr_t)((XiEvent_XiEvent_get_operand_value((uint32_t *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), 0xbu, &pnx_callee_eax), 0u));
                                    t10 = machine_edx;
                                    xi_st32(pnx_sp0 + (-40), (uint32_t)(1u));
                                    t11 = xi_ld32(XI_PTR(unsigned char *, esi) + (160));
                                    t12 = xi_ld32(XI_PTR(unsigned char *, edi) + (160));
                                    t13 = ((uint32_t (*)(uint32_t))(uintptr_t)0x100af4b0u)(1u);
                                    t14 = in_ecx;
                                    if (arg1 != 0x77f0u)
                                    {
                                        eax = t13;
                                        ecx = t14;
                                        edx = arg1;
                                        ebp = t9;
                                        esi = t11;
                                        edi = t12;
                                    }
                                    else
                                    {
                                        eax = t13;
                                        ebp = t9;
                                        esi = t11;
                                        edi = t12;
                                        xi_st32(pnx_sp0 + (-40), (uint32_t)(eax));
                                        *out_ecx = (uint32_t)(uintptr_t)(self);
                                        *out_edx = arg1;
                                        xi_st32(pnx_sp0 + (36), xi_ld32(pnx_sp0 + (-36)));
                                        t15 = ((uint32_t (*)(uint32_t))(uintptr_t)0x100b4350u)(eax);
                                        t16 = in_ecx;
                                        t17 = machine_edx;
                                        eax = t15;
                                        ecx = t16;
                                        edx = t17;
                                    }
                                    xi_st32(pnx_sp0 + (-40), (uint32_t)(esi));
                                    xi_st32(pnx_sp0 + (-44), (uint32_t)(edi));
                                    xi_st32(pnx_sp0 + (-48), (uint32_t)(ebp));
                                    xi_st32(pnx_sp0 + (-52), (uint32_t)(eax + edx));
                                    xi_st32(pnx_sp0 + (36), xi_ld32(pnx_sp0 + (-36)));
                                    ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t))(uintptr_t)0x10062e80u)(eax + edx, ebp, edi, esi);
                                    ebp = xi_ld32(pnx_sp0 + (-36));
                                }
                            }
                        }
                    }
                }
            }
        }
    }
    xi_st16(self + (598), (uint16_t)((uint16_t)(xi_ld16(self + (598)) + 0xfu)));
    *out_ebp = ebp;
    return;
}
