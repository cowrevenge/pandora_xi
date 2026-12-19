/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100b1e80.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiEvent_CodeMessageFromEntity_100b1e80.h"
#include "EventMessDecodePutMoute_100ad5e0.h"
#include "XiEvent_GetActorIndex_100afb00.h"
#include "XiEvent_XiEvent_get_operand_value_100afac0.h"
#include "XiEvent_getwork_100af4b0.h"
#include "battle_message_dispatch_by_kind_100964a0.h"
#include "fn_10312031_10312031.h"

void XiEvent_CodeMessageFromEntity(unsigned char *self, uint32_t in_ebp, uint32_t in_edi, uint32_t in_esi, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx)
{
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[192];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 152;
uint32_t eax;
    uint32_t ebp;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t loc_5c;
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
    xi_st32(pnx_sp0 + (-80), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-84), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-72))));
    xi_st32(pnx_sp0 + (-88), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-68))));
    xi_st32(pnx_sp0 + (-92), (uint32_t)(1u));
    xi_st16(XI_PTR(unsigned char *, xi_ld32(self + (608))) + (356), (uint16_t)(0u));
    *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-68));
    t1 = xi_ld32(self + (608));
    xi_st32(pnx_sp0 + (-124), xi_ld32(pnx_sp0 + (-88)));
    t2 = (uint32_t)(uintptr_t)((XiEvent_XiEvent_get_operand_value((uint32_t *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), 1u, (uint32_t *)(uintptr_t)(out_eax)), 0u));
    t3 = (*out_edx);
    xi_st32(pnx_sp0 + (-92), (uint32_t)(t2));
    xi_st32(pnx_sp0 + (88), xi_ld32(pnx_sp0 + (-80)));
    t4 = (uint32_t)(uintptr_t)(XiEvent_GetActorIndex(0u, (unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), t2, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-68)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-72)), t3, in_esi, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi));
    t5 = (*out_ecx);
    t6 = (*out_edx);
    if ((uint8_t)t4 != 1u)
    {
        ebp = in_ebp;
        edi = in_edi;
    }
    else
    {
        eax = t4;
        ecx = t5;
        edx = t6;
        xi_st32(pnx_sp0 + (-84), (uint32_t)(in_ebp));
        xi_st32(pnx_sp0 + (-88), (uint32_t)(in_edi));
        t7 = xi_ld32(pnx_sp0 + (-72));
        XI_GLOBAL(uint8_t, 0x10488208u) = (uint8_t)((uint8_t)eax);
;
        if (xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + (uint16_t)t7 * 4u)) != 0u)
        {
            eax = xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + (uint16_t)t7 * 4u));
            ebp = 0x10480af0u + (uint16_t)t7 * 4u;
            edi = t7;
            if (xi_ld16(XI_PTR(unsigned char *, eax) + (528)) == 0u)
            {
                eax = eax + 0x7cu;
            }
            else
            {
                eax = eax + 0x214u;
            }
            xi_st32(pnx_sp0 + (-92), (uint32_t)(eax));
            xi_st32(pnx_sp0 + (-96), (uint32_t)(0x1035bb48u));
            xi_st32(pnx_sp0 + (-100), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-64))));
            edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-64));
            loc_5c = eax;
        }
        else
        {
            ebp = 0x10480af0u + (uint16_t)t7 * 4u;
            edi = t7;
            xi_st32(pnx_sp0 + (-92), (uint32_t)(0x1035d2bcu));
            xi_st32(pnx_sp0 + (-96), (uint32_t)(0x1035bb48u));
            xi_st32(pnx_sp0 + (-100), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-64))));
            ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-64));
            loc_5c = 0x1035d2bcu;
        }
        *out_edx = edx;
        xi_st32(pnx_sp0 + (80), xi_ld32(pnx_sp0 + (-80)));
        fn_10312031(0u, XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-64))), 0x1035bb48u, loc_5c, eax, ebp, ecx, edx, in_esi, edx, in_esi, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
        t8 = (*out_edx);
        t9 = xi_ld32(XI_PTR(unsigned char *, ebp) + (0));
        XI_GLOBAL(uint16_t, 0x10482f40u) = (uint16_t)((uint16_t)edi);
;
        XI_GLOBAL(uint16_t, 0x104855aau) = (uint16_t)((uint16_t)edi);
;
        if (t9 == 0u)
        {
            edx = t8;
            eax = 0u;
        }
        else
        {
            eax = t9;
            edx = t8;
            if (xi_ld16(XI_PTR(unsigned char *, eax) + (528)) == 0u)
            {
                eax = eax + 0x7cu;
            }
            else
            {
                eax = eax + 0x214u;
            }
        }
        xi_st32(pnx_sp0 + (-92), (uint32_t)(eax));
        xi_st32(pnx_sp0 + (-96), (uint32_t)(edi));
        xi_st32(pnx_sp0 + (-100), (uint32_t)(1u));
        xi_st32(pnx_sp0 + (-104), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (-108), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-76))));
        xi_st32(pnx_sp0 + (-112), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (-116), (uint32_t)(5u));
        *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-76));
        *out_edx = edx;
        xi_st32(pnx_sp0 + (80), xi_ld32(pnx_sp0 + (-112)));
    t10 = (uint32_t)(uintptr_t)((XiEvent_getwork((uint32_t)(uintptr_t)(self), eax, in_esi, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u));
        t11 = (*out_ecx);
        t12 = (*out_edx);
        xi_st32(pnx_sp0 + (-116), (uint32_t)(t10));
        xi_st32(pnx_sp0 + (-120), (uint32_t)(1u));
        t13 = battle_message_dispatch_by_kind(1u, t10, t12, t12, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx));
        t14 = (*out_edx);
        xi_st32(pnx_sp0 + (-116), (uint32_t)(t13));
        xi_st32(pnx_sp0 + (-120), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-64))));
        xi_st32(pnx_sp0 + (112), xi_ld32(pnx_sp0 + (-88)));
        (EventMessDecodePutMoute(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-64))), (uint32_t)(uintptr_t)(pnx_sp0 + (-64)), t13, 0u, (uint32_t)(uintptr_t)(pnx_sp0 + (-76)), 0u, 1u, xi_ld32(pnx_sp0 + (-96)), t13, t14, t13, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
        xi_st16(XI_PTR(unsigned char *, xi_ld32(self + (608))) + (356), (uint16_t)((uint16_t)edi));
        ebp = xi_ld32(pnx_sp0 + (-84));
        edi = xi_ld32(pnx_sp0 + (-88));
    }
    xi_st16(self + (598), (uint16_t)((uint16_t)(xi_ld16(self + (598)) + 7u)));
    *out_edi = edi;
    *out_ebp = ebp;
    return;
}
