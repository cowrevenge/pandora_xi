/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100b4390.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiEvent_CodeLOADSCHEDULER_100b4390.h"
#include "XiEvent_GetActorIndex_100afb00.h"
#include "XiEvent_XiEvent_get_operand_value_100afac0.h"
#include "XiEvent_fn_100b4350_100b4350.h"
#include "XiEvent_getwork_100af4b0.h"
#include "YmScheduler_LoadAndExecute_10062e20.h"

void XiEvent_CodeLOADSCHEDULER(unsigned char *self, uint32_t arg1, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ecx, uint32_t *out_edx)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_esi = 0u;
    uint32_t reg_ebx = in_ebx;
    uint32_t reg_edi = in_edi;
    uint32_t reg_esi = in_esi;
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

    xi_st32(pnx_sp0 + (-24), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(in_edi));
    xi_st32(pnx_sp0 + (-36), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-20))));
    xi_st32(pnx_sp0 + (-40), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-8))));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(3u));
    *out_edx = in_edx;
    t1 = (XiEvent_XiEvent_get_operand_value(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)(self)), 3u, &pnx_callee_eax), pnx_callee_eax);
    t2 = (*out_edx);
    xi_st32(pnx_sp0 + (-44), (uint32_t)(t1));
    t3 = XiEvent_GetActorIndex(0u, XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self)), t1, (uint32_t)(pnx_sp0_src + (uint32_t)(-8)), (uint32_t)(pnx_sp0_src + (uint32_t)(-20)), t2, reg_esi, (pnx_sp0_src - 0x30u), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi);
    if ((uint8_t)t3 != 1u)
    {
        ebp = in_ebp;
    }
    else
    {
        xi_st32(pnx_sp0 + (-36), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-16))));
        xi_st32(pnx_sp0 + (-40), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-4))));
        xi_st32(pnx_sp0 + (-44), (uint32_t)(7u));
        *out_edx = (uint32_t)(pnx_sp0_src + (uint32_t)(-16));
        t4 = (XiEvent_XiEvent_get_operand_value(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)(self)), 7u, &pnx_callee_eax), pnx_callee_eax);
        t5 = (*out_edx);
        xi_st32(pnx_sp0 + (-44), (uint32_t)(t4));
        t6 = XiEvent_GetActorIndex(0u, XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self)), t4, (uint32_t)(pnx_sp0_src + (uint32_t)(-4)), (uint32_t)(pnx_sp0_src + (uint32_t)(-16)), t5, reg_esi, (pnx_sp0_src - 0x30u), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi);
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
                    t7 = xi_ld32(XI_PTR(unsigned char *, ebx + 0x74u));
                    xi_st32(pnx_sp0 + (-16), (uint32_t)(t7));
                    t8 = xi_ld32(XI_PTR(unsigned char *, edi + 0x74u));
                    xi_st32(pnx_sp0 + (-16), (uint32_t)(t8));
                    if (xi_ld32(XI_PTR(unsigned char *, ebx + 0x78u)) != xi_ld32(pnx_sp0 + (-8)))
                    {
                        ebp = in_ebp;
                    }
                    else
                    {
                        ecx = xi_ld32(XI_PTR(unsigned char *, edi + 0x78u));
                        if (ecx != xi_ld32(pnx_sp0 + (-4)))
                        {
                            ebp = in_ebp;
                        }
                        else
                        {
                            if (!(xi_ld32(XI_PTR(unsigned char *, ebx + 0x120u)) >> 9u & 1u))
                            {
                                ebp = in_ebp;
                            }
                            else
                            {
                                edx = xi_ld32(XI_PTR(unsigned char *, ebx + 0x120u)) >> 9u;
                                if (!(xi_ld32(XI_PTR(unsigned char *, edi + 0x120u)) >> 9u & 1u))
                                {
                                    ebp = in_ebp;
                                }
                                else
                                {
                                    xi_st32(pnx_sp0 + (-36), (uint32_t)(in_ebp));
                                    xi_st32(pnx_sp0 + (-40), (uint32_t)(0xbu));
                                    *out_edx = edx;
                                    t9 = (XiEvent_XiEvent_get_operand_value(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)(self)), 0xbu, &pnx_callee_eax), pnx_callee_eax);
                                    t10 = (*out_edx);
                                    t11 = xi_ld32(XI_PTR(unsigned char *, edi + 0xa0u));
                                    xi_st32(pnx_sp0 + (-4), (uint32_t)(t11));
                                    xi_st32(pnx_sp0 + (-40), (uint32_t)(1u));
                                    *out_edx = t10;
                                    t12 = xi_ld32(XI_PTR(unsigned char *, ebx + 0xa0u));
                                    { pnx_callee_eax = (*out_eax); *out_ecx = (uint32_t)(uintptr_t)(self); t13 = (XiEvent_getwork(1u, reg_esi, (pnx_sp0_src - 0x2cu), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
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
                                        { pnx_callee_eax = (*out_eax); t15 = (XiEvent_fn_100b4350(edi, &pnx_callee_eax), pnx_callee_eax); }
                                        t16 = (*out_edx);
                                        eax = t15;
                                        edx = t16;
                                        edi = t15;
                                    }
                                    xi_st32(pnx_sp0 + (-40), (uint32_t)(0xfu));
                                    *out_eax = eax;
                                    { pnx_callee_eax = (*out_eax); *out_ecx = (uint32_t)(uintptr_t)(self); t17 = (XiEvent_getwork(0xfu, reg_esi, (pnx_sp0_src - 0x2cu), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
                                    t18 = (*out_ecx);
                                    xi_st32(pnx_sp0 + (-40), (uint32_t)(t17));
                                    t19 = xi_ld32(pnx_sp0 + (-4));
                                    xi_st32(pnx_sp0 + (-44), (uint32_t)(t19));
                                    xi_st32(pnx_sp0 + (-48), (uint32_t)(ebx));
                                    xi_st32(pnx_sp0 + (-52), (uint32_t)(ebp));
                                    xi_st32(pnx_sp0 + (-56), (uint32_t)(arg1 + edi));
                                    YmScheduler_LoadAndExecute(t19, t17, arg1 + edi, ebp, ebx, (*out_ebp), reg_ebx, reg_edi, (*out_edx), reg_esi, 0u, (pnx_sp0_src - 0x3cu), &pnx_callee_eax, out_edx);
                                    ebp = xi_ld32(pnx_sp0 + (-36));
                                }
                            }
                        }
                    }
                }
            }
        }
    }
    xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x256u), (uint16_t)((uint16_t)(xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x256u)) + 0x11u)));
    *out_ebp = ebp;
    return;
}
