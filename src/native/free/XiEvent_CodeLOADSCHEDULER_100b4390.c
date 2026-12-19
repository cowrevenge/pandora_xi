/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100b4390.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiEvent_CodeLOADSCHEDULER_100b4390.h"
#include "XiEvent_GetActorIndex_100afb00.h"
#include "XiEvent_XiEvent_get_operand_value_100afac0.h"
#include "XiEvent_fn_100b4350_100b4350.h"
#include "XiEvent_getwork_100af4b0.h"
#include "YmScheduler_LoadAndExecute_10062e20.h"

void XiEvent_CodeLOADSCHEDULER(unsigned char *self, uint32_t arg1, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[128];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 88;
uint32_t eax;
    uint32_t ebp;
    uint32_t ebx;
    uint32_t ecx;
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
    uint32_t t19;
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
    xi_st32(pnx_sp0 + (-44), (uint32_t)(3u));
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (-60), xi_ld32(pnx_sp0 + (-40)));
    t1 = (uint32_t)(uintptr_t)((XiEvent_XiEvent_get_operand_value((uint32_t *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), 3u, &pnx_callee_eax), 0u));
    t2 = (*out_edx);
    xi_st32(pnx_sp0 + (-44), (uint32_t)(t1));
    xi_st32(pnx_sp0 + (40), xi_ld32(pnx_sp0 + (-32)));
    t3 = (uint32_t)(uintptr_t)(XiEvent_GetActorIndex(0u, (unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), t1, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-20)), t2, in_esi, &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi));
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
        t5 = (*out_edx);
        xi_st32(pnx_sp0 + (-44), (uint32_t)(t4));
        xi_st32(pnx_sp0 + (40), xi_ld32(pnx_sp0 + (-32)));
    t6 = (uint32_t)(uintptr_t)(XiEvent_GetActorIndex(0u, (unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), t4, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16)), t5, in_esi, &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi));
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
                ebx = xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + (uint16_t)xi_ld32(pnx_sp0 + (-20)) * 4u));
                if (xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + (uint16_t)xi_ld32(pnx_sp0 + (-16)) * 4u)) == 0u)
                {
                    ebp = in_ebp;
                }
                else
                {
                    edi = xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + (uint16_t)xi_ld32(pnx_sp0 + (-16)) * 4u));
                    t7 = xi_ld32(XI_PTR(unsigned char *, ebx) + (116));
                    xi_st32(pnx_sp0 + (-16), (uint32_t)(t7));
                    t8 = xi_ld32(XI_PTR(unsigned char *, edi) + (116));
                    xi_st32(pnx_sp0 + (-16), (uint32_t)(t8));
                    if (xi_ld32(XI_PTR(unsigned char *, ebx) + (120)) != xi_ld32(pnx_sp0 + (-8)))
                    {
                        ebp = in_ebp;
                    }
                    else
                    {
                        ecx = xi_ld32(XI_PTR(unsigned char *, edi) + (120));
                        if (ecx != xi_ld32(pnx_sp0 + (-4)))
                        {
                            ebp = in_ebp;
                        }
                        else
                        {
                            if (!(xi_ld32(XI_PTR(unsigned char *, ebx) + (288)) >> 9u & 1u))
                            {
                                ebp = in_ebp;
                            }
                            else
                            {
                                edx = xi_ld32(XI_PTR(unsigned char *, ebx) + (288)) >> 9u;
                                if (!(xi_ld32(XI_PTR(unsigned char *, edi) + (288)) >> 9u & 1u))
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
                                    t10 = (*out_edx);
                                    t11 = xi_ld32(XI_PTR(unsigned char *, edi) + (160));
                                    xi_st32(pnx_sp0 + (-4), (uint32_t)(t11));
                                    xi_st32(pnx_sp0 + (-40), (uint32_t)(1u));
                                    *out_edx = t10;
                                    t12 = xi_ld32(XI_PTR(unsigned char *, ebx) + (160));
    t13 = (uint32_t)(uintptr_t)((XiEvent_getwork((uint32_t)(uintptr_t)(self), eax, in_esi, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u));
                                    t14 = (*out_edx);
                                    if (arg1 != 0x77f0u)
                                    {
                                        eax = arg1;
                                        edx = t14;
                                        ebx = t12;
                                        ebp = t9;
                                        edi = t13;
                                    }
                                    else
                                    {
                                        edx = t14;
                                        ebx = t12;
                                        ebp = t9;
                                        edi = t13;
                                        xi_st32(pnx_sp0 + (-40), (uint32_t)(edi));
                                        *out_edx = edx;
                                        xi_st32(pnx_sp0 + (36), xi_ld32(pnx_sp0 + (-36)));
                                        t15 = (XiEvent_fn_100b4350(edi, &pnx_callee_eax), 0u);
                                        t16 = (*out_edx);
                                        eax = t15;
                                        edx = t16;
                                        edi = t15;
                                    }
                                    xi_st32(pnx_sp0 + (-40), (uint32_t)(0xfu));
                                    *out_eax = eax;
                                    xi_st32(pnx_sp0 + (36), xi_ld32(pnx_sp0 + (-36)));
    t17 = (uint32_t)(uintptr_t)((XiEvent_getwork((uint32_t)(uintptr_t)(self), eax, in_esi, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u));
                                    t18 = (*out_ecx);
                                    xi_st32(pnx_sp0 + (-40), (uint32_t)(t17));
                                    t19 = xi_ld32(pnx_sp0 + (-4));
                                    xi_st32(pnx_sp0 + (-44), (uint32_t)(t19));
                                    xi_st32(pnx_sp0 + (-48), (uint32_t)(ebx));
                                    xi_st32(pnx_sp0 + (-52), (uint32_t)(ebp));
                                    xi_st32(pnx_sp0 + (-56), (uint32_t)(arg1 + edi));
                                    (YmScheduler_LoadAndExecute(arg1 + edi, ebp, ebx, t19, t17, edx, &pnx_callee_eax), 0u);
                                    ebp = xi_ld32(pnx_sp0 + (-36));
                                }
                            }
                        }
                    }
                }
            }
        }
    }
    xi_st16(self + (598), (uint16_t)((uint16_t)(xi_ld16(self + (598)) + 0x11u)));
    *out_ebp = ebp;
    return;
}
