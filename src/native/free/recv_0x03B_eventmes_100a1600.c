/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100a1600.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "recv_0x03B_eventmes_100a1600.h"
#include "EventMessDecodePutMoute_100ad5e0.h"
#include "XiEvent_CreateAndAddIfListNotEmpty_100ad660.h"
#include "battle_message_dispatch_by_kind_100964a0.h"
#include "fn_10312031_10312031.h"
#include "spell_id_is_valid_10086fc0.h"

uint32_t recv_0x03B_eventmes(uint32_t pnx_entry, uint32_t arg3, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ecx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_eax, uint32_t machine_edi, uint32_t machine_edx, uint32_t machine_esi, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[188];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 148;
uint32_t eax;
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
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    ;
;
    switch (pnx_entry)
    {
    case 0x100a1635u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-84)); in_esi = xi_ld32(pnx_sp0 + (-80)); *out_edi = xi_ld32(pnx_sp0 + (-84)); *out_esi = xi_ld32(pnx_sp0 + (-80)); goto E_100a1635;
    case 0x100a1644u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-84)); in_esi = xi_ld32(pnx_sp0 + (-80)); *out_edi = xi_ld32(pnx_sp0 + (-84)); *out_esi = xi_ld32(pnx_sp0 + (-80)); goto E_100a1644;
    case 0x100a1659u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-84)); in_esi = xi_ld32(pnx_sp0 + (-80)); *out_edi = xi_ld32(pnx_sp0 + (-84)); *out_esi = xi_ld32(pnx_sp0 + (-80)); goto E_100a1659;
    case 0x100a1661u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-84)); in_esi = xi_ld32(pnx_sp0 + (-80)); *out_edi = xi_ld32(pnx_sp0 + (-84)); *out_esi = xi_ld32(pnx_sp0 + (-80)); goto E_100a1661;
    case 0x100a1687u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; edi = machine_edi; goto E_100a1687;
    case 0x100a16a9u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; edi = machine_edi; goto E_100a16a9;
    case 0x100a16c0u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; edi = machine_edi; goto E_100a16c0;
    case 0x100a16c7u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; edi = machine_edi; goto E_100a16c7;
    case 0x100a16cau: eax = machine_eax; ecx = in_ecx; edx = machine_edx; edi = machine_edi; goto E_100a16ca;
    case 0x100a16f9u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; esi = machine_esi; edi = machine_edi; goto E_100a16f9;
    case 0x100a1700u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; esi = machine_esi; edi = machine_edi; goto E_100a1700;
    case 0x100a1703u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; esi = machine_esi; edi = machine_edi; goto E_100a1703;
    case 0x100a1726u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; esi = machine_esi; edi = machine_edi; goto E_100a1726;
    case 0x100a1749u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-84)); in_esi = xi_ld32(pnx_sp0 + (-80)); *out_edi = xi_ld32(pnx_sp0 + (-84)); *out_esi = xi_ld32(pnx_sp0 + (-80)); goto E_100a1749;
    default: break;
    }
E_100a1600:
    xi_st32(pnx_sp0 + (-80), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-84), (uint32_t)(in_edi));
    xi_st8(pnx_sp0 + (-76), (uint8_t)(0x96u));
    t1 = xi_ld16(XI_PTR(unsigned char *, arg3) + (8));
    xi_st8(pnx_sp0 + (-75), (uint8_t)(2u));
    t2 = (in_edx & 0xffff0000u) | t1;
    xi_st8(pnx_sp0 + (-74), (uint8_t)(0u));
    xi_st32(pnx_sp0 + (-88), (uint32_t)((uint16_t)t2));
    *out_ecx = (uint16_t)t2;
    *out_edx = t2;
    xi_st32(pnx_sp0 + (-120), xi_ld32(pnx_sp0 + (-84)));
    t3 = (spell_id_is_valid((uint16_t)t2, in_eax, &pnx_callee_eax), 0u);
    t4 = in_ecx;
    t5 = machine_edx;
    if ((uint8_t)t3 == 0u)
    {
        eax = t3;
        edx = t5;
        goto L_100a1749;
    }
    eax = t3;
    ecx = t4;
    edx = t5;
E_100a1635:
    if (xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + ecx * 4u)) == 0u) goto L_100a1749;
    ecx = xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + ecx * 4u));
E_100a1644:
    t6 = xi_ld32(XI_PTR(unsigned char *, ecx) + (116));
    xi_st32(pnx_sp0 + (-72), (uint32_t)(t6));
    if (xi_ld32(XI_PTR(unsigned char *, ecx) + (120)) != xi_ld32(XI_PTR(unsigned char *, arg3) + (4)))
    {
        eax = xi_ld32(XI_PTR(unsigned char *, arg3) + (4));
        goto L_100a1749;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, arg3) + (4));
    ecx = xi_ld32(XI_PTR(unsigned char *, ecx) + (120));
E_100a1659:
    if (ecx == 0u) goto L_100a1749;
E_100a1661:
    XI_GLOBAL(uint32_t, 0x104804ccu) = (uint16_t)((uint16_t)edx);
;
    t7 = xi_ld16(XI_PTR(unsigned char *, arg3) + (10)) & 0x7fffu;
    xi_st32(pnx_sp0 + (-88), (uint32_t)(t7));
    xi_st32(pnx_sp0 + (-92), (uint32_t)(8u));
    *out_eax = eax;
    *out_ecx = t7;
    xi_st32(pnx_sp0 + (84), xi_ld32(pnx_sp0 + (-84)));
    t8 = battle_message_dispatch_by_kind(8u, t7, edx, edx, &pnx_callee_eax, &pnx_callee_edx);
    t9 = in_ecx;
    t10 = machine_edx;
    if (t8 == 0u)
    {
        eax = t8;
        edx = t10;
        goto L_100a1749;
    }
    eax = t8;
    ecx = t9;
    edx = t10;
    edi = t8;
E_100a1687:
    t11 = xi_ld16(XI_PTR(unsigned char *, arg3) + (8));
    XI_GLOBAL(uint32_t, 0x10482f40u) = (uint16_t)((uint16_t)t11);
;
    XI_GLOBAL(uint32_t, 0x104855aau) = (uint16_t)(xi_ld16(XI_PTR(unsigned char *, arg3) + (8)));
;
    XI_GLOBAL(uint32_t, 0x10488208u) = (uint8_t)(1u);
;
    if ((xi_ld8(XI_PTR(unsigned char *, arg3) + (11)) & 0x80u) != 0u)
    {
        edx = (edx & 0xffff0000u) | t11;
        goto L_100a1726;
    }
E_100a16a9:
    if (xi_ld16(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(XI_PTR(unsigned char *, arg3) + (8)) * 4u))) + (528)) == 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(XI_PTR(unsigned char *, arg3) + (8)) * 4u));
        ecx = xi_ld16(XI_PTR(unsigned char *, arg3) + (8));
E_100a16c7:
        eax = eax + 0x7cu;
    }
    else
    {
        eax = xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(XI_PTR(unsigned char *, arg3) + (8)) * 4u));
        ecx = xi_ld16(XI_PTR(unsigned char *, arg3) + (8));
E_100a16c0:
        eax = eax + 0x214u;
    }
E_100a16ca:
    xi_st32(pnx_sp0 + (-88), (uint32_t)(eax));
    xi_st32(pnx_sp0 + (-92), (uint32_t)(0x1035bb48u));
    xi_st32(pnx_sp0 + (-96), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-64))));
    xi_st32(pnx_sp0 + (84), xi_ld32(pnx_sp0 + (-76)));
    fn_10312031(0u, XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-64))), 0x1035bb48u, eax, eax, in_ebp, ecx, edx, esi, edx, esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ecx, &pnx_callee_edx, &pnx_callee_esi);
    t12 = (arg3 & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, arg3) + (8));
    if (xi_ld16(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + (uint16_t)t12 * 4u))) + (528)) == 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + (uint16_t)t12 * 4u));
        esi = t12;
E_100a1700:
        eax = eax + 0x7cu;
    }
    else
    {
        eax = xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + (uint16_t)t12 * 4u));
        esi = t12;
E_100a16f9:
        eax = eax + 0x214u;
    }
E_100a1703:
    xi_st32(pnx_sp0 + (-88), (uint32_t)(eax));
    xi_st32(pnx_sp0 + (-92), (uint32_t)(esi));
    xi_st32(pnx_sp0 + (-96), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-100), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-104), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-76))));
    xi_st32(pnx_sp0 + (-108), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-112), (uint32_t)(edi));
    xi_st32(pnx_sp0 + (-116), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-64))));
    xi_st32(pnx_sp0 + (76), xi_ld32(pnx_sp0 + (-84)));
    t13 = (EventMessDecodePutMoute(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-76))), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-64)), edi, 1u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-76)), 0u, 1u, esi, eax, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-76)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-64)), eax, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-64)), &pnx_callee_edx), 0u);
    t14 = machine_edx;
    *out_esi = xi_ld32(pnx_sp0 + (-80));
    *out_edi = xi_ld32(pnx_sp0 + (-84));
    *out_edx = t14;
    return (t13 & 0xffffff00u) | 1u;
L_100a1726: ;
E_100a1726:
    xi_st32(pnx_sp0 + (-88), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-92), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-96), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-100), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-76))));
    xi_st32(pnx_sp0 + (-104), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-108), (uint32_t)(edi));
    xi_st32(pnx_sp0 + (-112), (uint32_t)(0x103d3c84u));
    xi_st32(pnx_sp0 + (84), xi_ld32(pnx_sp0 + (-84)));
    t15 = (XiEvent_CreateAndAddIfListNotEmpty(XI_CAST(unsigned char *, ecx), 0x103d3c84u, edi, 1u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-76)), 0u, 0u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-76)), ecx, edx, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-76)), edx, &pnx_callee_edx), 0u);
    t16 = machine_edx;
    *out_esi = xi_ld32(pnx_sp0 + (-80));
    *out_edi = xi_ld32(pnx_sp0 + (-84));
    *out_edx = t16;
    return (t15 & 0xffffff00u) | 1u;
L_100a1749: ;
E_100a1749:
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = edx;
    return eax & 0xffffff00u;
    return eax;
}
