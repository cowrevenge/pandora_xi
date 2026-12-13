/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100b2100.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiEvent_CodeMessageFromTarget_100b2100.h"
#include "EventMessDecodePutMoute_100ad5e0.h"
#include "XiEvent_getwork_100af4b0.h"
#include "battle_message_dispatch_by_kind_100964a0.h"
#include "fn_10312031_10312031.h"

void XiEvent_CodeMessageFromTarget(unsigned char *self, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ecx, uint32_t in_edx, uint32_t in_esi, uint32_t machine_edx, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[176];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 136;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t loc_44;
    uint32_t loc_4c;
    uint32_t t1;
    uint32_t t10;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
;
    xi_st32(pnx_sp0 + (-72), (uint32_t)(in_esi));
    XI_GLOBAL(uint32_t, 0x10488208u) = (uint8_t)(1u);
;
    if (xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(self + (2)) * 4u)) != 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(self + (2)) * 4u));
        loc_44 = ((((xi_ld32(pnx_sp0 + (-68)) & 0xffffff00u) | 0x96u) & 0xffff00ffu) | 0x200u) & 0xff00ffffu;
        if (xi_ld16(XI_PTR(unsigned char *, eax) + (528)) == 0u)
        {
            eax = eax + 0x7cu;
        }
        else
        {
            eax = eax + 0x214u;
        }
        xi_st32(pnx_sp0 + (-76), (uint32_t)(eax));
        xi_st32(pnx_sp0 + (-80), (uint32_t)(0x1035bb48u));
        xi_st32(pnx_sp0 + (-84), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-64))));
    ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
        edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-64));
        loc_4c = eax;
    }
    else
    {
        loc_44 = ((((xi_ld32(pnx_sp0 + (-68)) & 0xffffff00u) | 0x96u) & 0xffff00ffu) | 0x200u) & 0xff00ffffu;
        xi_st32(pnx_sp0 + (-76), (uint32_t)(0x1035d2bcu));
        xi_st32(pnx_sp0 + (-80), (uint32_t)(0x1035bb48u));
        xi_st32(pnx_sp0 + (-84), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-64))));
        ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-64));
        edx = in_edx;
        loc_4c = 0x1035d2bcu;
    }
    *out_ecx = ecx;
    xi_st32(pnx_sp0 + (-108), xi_ld32(pnx_sp0 + (-64)));
    t1 = fn_10312031(0u, XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-64))), 0x1035bb48u, loc_4c, eax, in_ebp, ecx, edx, in_esi, edx, in_esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ecx, &pnx_callee_edx, &pnx_callee_esi);
    t2 = in_ecx;
    XI_GLOBAL(uint32_t, 0x10482f40u) = (uint16_t)(xi_ld16(self + (2)));
;
    t3 = xi_ld16(self + (2));
    XI_GLOBAL(uint32_t, 0x104855aau) = (uint16_t)((uint16_t)t3);
;
    t4 = ((t2 | t3) & 0xffff0000u) | xi_ld16(self + (2));
    if (xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + (uint16_t)t4 * 4u)) == 0u)
    {
        ecx = t4;
        edx = (uint16_t)t4;
        eax = 0u;
    }
    else
    {
        eax = xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + (uint16_t)t4 * 4u));
        ecx = t4;
        edx = (uint16_t)t4;
        if (xi_ld16(XI_PTR(unsigned char *, eax) + (528)) == 0u)
        {
            eax = eax + 0x7cu;
        }
        else
        {
            eax = eax + 0x214u;
        }
    }
    xi_st32(pnx_sp0 + (-76), (uint32_t)(eax));
    xi_st32(pnx_sp0 + (-80), (uint32_t)(ecx));
    xi_st32(pnx_sp0 + (-84), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-88), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-92), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-68))));
    xi_st32(pnx_sp0 + (-96), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-100), (uint32_t)(1u));
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-68));
    *out_edx = edx;
    xi_st32(pnx_sp0 + (64), xi_ld32(pnx_sp0 + (-96)));
    t5 = (uint32_t)(uintptr_t)((XiEvent_getwork(1u, eax, (uint32_t)(uintptr_t)(self), edx), 0u));
    t6 = in_ecx;
    t7 = machine_edx;
    xi_st32(pnx_sp0 + (-100), (uint32_t)(t5));
    xi_st32(pnx_sp0 + (-104), (uint32_t)(1u));
    t8 = battle_message_dispatch_by_kind(1u, t5, t7, t7, &pnx_callee_eax, &pnx_callee_edx);
    t9 = machine_edx;
    xi_st32(pnx_sp0 + (-100), (uint32_t)(t8));
    xi_st32(pnx_sp0 + (-104), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-64))));
    xi_st32(pnx_sp0 + (96), xi_ld32(pnx_sp0 + (-72)));
    t10 = (EventMessDecodePutMoute(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-64))), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-64)), t8, 0u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-68)), 0u, 1u, xi_ld32(pnx_sp0 + (-80)), t8, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-64)), t9, t8, t9, &pnx_callee_edx), 0u);
    xi_st16(XI_PTR(unsigned char *, xi_ld32(self + (608))) + (356), (uint16_t)(xi_ld16(self + (2))));
    xi_st16(self + (598), (uint16_t)((uint16_t)(xi_ld16(self + (598)) + 3u)));
    *out_esi = xi_ld32(pnx_sp0 + (-72));
    return;
}
