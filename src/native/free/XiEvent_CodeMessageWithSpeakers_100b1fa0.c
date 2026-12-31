/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100b1fa0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiEvent_CodeMessageWithSpeakers_100b1fa0.h"
#include "EventMessDecodePutMoute_100ad5e0.h"
#include "XiEvent_GetActorIndex_100afb00.h"
#include "XiEvent_XiEvent_get_operand_value_100afac0.h"
#include "XiEvent_getwork_100af4b0.h"
#include "battle_message_dispatch_by_kind_100964a0.h"
#include "fn_10312031_10312031.h"

void XiEvent_CodeMessageWithSpeakers(unsigned char *self, uint32_t in_ebp, uint32_t in_edi, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx)
{
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x7cu;
uint32_t eax;
    uint32_t ebp;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t loc_60;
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
;
    xi_st32(pnx_sp0 + (-84), (uint32_t)(in_esi));
    t1 = xi_ld32(self + (608));
    xi_st16(XI_PTR(unsigned char *, t1) + (356), (uint16_t)(0u));
    if (xi_ld8(XI_PTR(unsigned char *, xi_ld16(self + (598)) + xi_ld32(self + (32)) + 1u)) != 0u)
    {
        ebp = in_ebp;
        edi = in_edi;
    }
    else
    {
        edx = xi_ld32(self + (32));
        xi_st32(pnx_sp0 + (-88), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-76))));
        xi_st32(pnx_sp0 + (-92), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-72))));
        xi_st32(pnx_sp0 + (-96), (uint32_t)(2u));
        *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src + 0x80u);
    t2 = (uint32_t)(uintptr_t)((XiEvent_XiEvent_get_operand_value((uint32_t *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), 2u, (uint32_t *)(uintptr_t)(out_eax)), (*out_eax)));
        t3 = (*out_edx);
        xi_st32(pnx_sp0 + (-96), (uint32_t)(t2));
        pnx_esp = pnx_sp0_src - 0x5cu;
    t4 = (uint32_t)(uintptr_t)(XiEvent_GetActorIndex(0u, (unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), t2, (uint32_t)(pnx_sp0_src + (uint32_t)(-72)), (uint32_t)(pnx_sp0_src + (uint32_t)(-76)), t3, in_esi, (pnx_sp0_src - 0x64u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi));
        if ((uint8_t)t4 != 1u)
        {
            ebp = in_ebp;
            edi = in_edi;
        }
        else
        {
            xi_st32(pnx_sp0 + (-88), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-72))));
            xi_st32(pnx_sp0 + (-92), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-68))));
            xi_st32(pnx_sp0 + (-96), (uint32_t)(6u));
            *out_edx = (uint32_t)(pnx_sp0_src + (uint32_t)(-72));
            pnx_esp = pnx_sp0_src - 0x54u;
    t5 = (uint32_t)(uintptr_t)((XiEvent_XiEvent_get_operand_value((uint32_t *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), 6u, (uint32_t *)(uintptr_t)(out_eax)), (*out_eax)));
            t6 = (*out_edx);
            xi_st32(pnx_sp0 + (-96), (uint32_t)(t5));
            pnx_esp = pnx_sp0_src - 0x5cu;
    t7 = (uint32_t)(uintptr_t)(XiEvent_GetActorIndex(0u, (unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), t5, (uint32_t)(pnx_sp0_src + (uint32_t)(-68)), (uint32_t)(pnx_sp0_src + (uint32_t)(-72)), t6, in_esi, (pnx_sp0_src - 0x64u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi));
            t8 = (*out_edx);
            if ((uint8_t)t7 != 1u)
            {
                ebp = in_ebp;
                edi = in_edi;
            }
            else
            {
                eax = t7;
                edx = t8;
                xi_st32(pnx_sp0 + (-88), (uint32_t)(in_ebp));
                t9 = xi_ld32(pnx_sp0 + (-76));
                xi_st32(pnx_sp0 + (-92), (uint32_t)(in_edi));
                XI_GLOBAL(uint8_t, 0x10488208u) = (uint8_t)((uint8_t)eax);
;
                if (xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + (uint16_t)t9 * 4u)) != 0u)
                {
                    eax = xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + (uint16_t)t9 * 4u));
                    ecx = (uint16_t)t9;
                    ebp = t9;
                    edi = 0x10480af0u + (uint16_t)t9 * 4u;
                    if (xi_ld16(XI_PTR(unsigned char *, eax) + (528)) == 0u)
                    {
                        eax = eax + 0x7cu;
                    }
                    else
                    {
                        eax = eax + 0x214u;
                    }
                    xi_st32(pnx_sp0 + (-96), (uint32_t)(eax));
                    xi_st32(pnx_sp0 + (-100), (uint32_t)(0x1035bb48u));
                    xi_st32(pnx_sp0 + (-104), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-64))));
                    loc_60 = eax;
                }
                else
                {
                    ecx = (uint16_t)t9;
                    ebp = t9;
                    edi = 0x10480af0u + (uint16_t)t9 * 4u;
                    xi_st32(pnx_sp0 + (-96), (uint32_t)(0x1035d2bcu));
                    xi_st32(pnx_sp0 + (-100), (uint32_t)(0x1035bb48u));
                    xi_st32(pnx_sp0 + (-104), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-64))));
                    edx = (uint32_t)(pnx_sp0_src + (uint32_t)(-64));
                    loc_60 = 0x1035d2bcu;
                }
                *out_edx = edx;
                pnx_esp = pnx_sp0_src - 0x54u;
                *out_eax = fn_10312031(0u, XI_CAST(unsigned char *, (*out_ecx)), (uint32_t)(pnx_sp0_src + (uint32_t)(-64)), 0x1035bb48u, ebp, edx, in_esi, in_esi, (pnx_esp - 0x18u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
                t10 = (*out_edx);
                t11 = xi_ld32(XI_PTR(unsigned char *, edi) + (0));
                XI_GLOBAL(uint16_t, 0x10482f40u) = (uint16_t)((uint16_t)ebp);
;
                XI_GLOBAL(uint16_t, 0x104855aau) = (uint16_t)((uint16_t)ebp);
;
                if (t11 == 0u)
                {
                    edx = t10;
                    eax = 0u;
                }
                else
                {
                    eax = t11;
                    edx = t10;
                    if (xi_ld16(XI_PTR(unsigned char *, eax) + (528)) == 0u)
                    {
                        eax = eax + 0x7cu;
                    }
                    else
                    {
                        eax = eax + 0x214u;
                    }
                }
                xi_st32(pnx_sp0 + (-96), (uint32_t)(eax));
                t12 = xi_ld32(pnx_sp0 + (-72));
                xi_st32(pnx_sp0 + (-100), (uint32_t)(t12));
                xi_st32(pnx_sp0 + (-104), (uint32_t)(1u));
                xi_st32(pnx_sp0 + (-108), (uint32_t)(0u));
                xi_st32(pnx_sp0 + (-112), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-80))));
                xi_st32(pnx_sp0 + (-116), (uint32_t)(0u));
                xi_st32(pnx_sp0 + (-120), (uint32_t)(0xau));
                *out_eax = eax;
                *out_edx = edx;
                pnx_esp = pnx_sp0_src - 0x54u;
    t13 = (uint32_t)(uintptr_t)((XiEvent_getwork(0xau, in_esi, (pnx_sp0_src - 0x7cu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax)));
                t14 = (*out_ecx);
                t15 = (*out_edx);
                xi_st32(pnx_sp0 + (-120), (uint32_t)(t13));
                xi_st32(pnx_sp0 + (-124), (uint32_t)(1u));
                *out_ecx = t14;
                t16 = battle_message_dispatch_by_kind(1u, t13, t15, (pnx_sp0_src - 0x80u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx));
                t17 = (*out_ecx);
                xi_st32(pnx_sp0 + (-120), (uint32_t)(t16));
                xi_st32(pnx_sp0 + (-124), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-64))));
                pnx_esp = pnx_sp0_src - 0x74u;
                *out_eax = EventMessDecodePutMoute(XI_CAST(unsigned char *, t17), (uint32_t)(pnx_sp0_src + (uint32_t)(-80)), 0u, xi_ld32(pnx_sp0 + (-100)), (uint32_t)(xi_ld32(pnx_sp0_src - 0x60u)), (uint32_t)(pnx_sp0_src + (uint32_t)(-64)), t16, 0u, t16, (uint32_t)(pnx_sp0_src + (uint32_t)(-64)), t16, (pnx_sp0_src - 0x80u), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
                xi_st16(XI_PTR(unsigned char *, xi_ld32(self + (608))) + (356), (uint16_t)((uint16_t)t12));
                ebp = xi_ld32(pnx_sp0 + (-88));
                edi = xi_ld32(pnx_sp0 + (-92));
            }
        }
        xi_st16(self + (598), (uint16_t)((uint16_t)(xi_ld16(self + (598)) + 0xcu)));
    }
    *out_edi = edi;
    *out_ebp = ebp;
    return;
}
