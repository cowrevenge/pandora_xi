/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100b4590.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CodeMAGICSCHEDULOR_7XiEventFv_native_100b4590.h"
#include "XiEvent_GetActorIndex_100afb00.h"
#include "XiEvent_XiEvent_get_operand_value_100afac0.h"
#include "XiEvent_getwork_100af4b0.h"

void CodeMAGICSCHEDULOR_7XiEventFv_native(uint32_t pnx_entry, unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t machine_ebp, uint32_t machine_edi, uint32_t machine_esi, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[124];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 84;
uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_14;
    uint32_t loc_18;
    uint32_t loc_1c;
    uint32_t loc_20;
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
    uint32_t t20;
    uint32_t t21;
    uint32_t t22;
    uint32_t t23;
    uint32_t t24;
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
    case 0x100b45c2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-32)); in_esi = xi_ld32(pnx_sp0 + (-28)); in_ebp = xi_ld32(pnx_sp0 + (-24)); in_ebx = xi_ld32(pnx_sp0 + (-20)); *out_ebp = xi_ld32(pnx_sp0 + (-24)); *out_ebx = xi_ld32(pnx_sp0 + (-20)); *out_edi = xi_ld32(pnx_sp0 + (-32)); *out_esi = xi_ld32(pnx_sp0 + (-28)); goto E_100b45c2;
    case 0x100b45e7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; goto E_100b45e7;
    case 0x100b45ffu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; goto E_100b45ff;
    case 0x100b4618u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; goto E_100b4618;
    case 0x100b4638u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; goto E_100b4638;
    case 0x100b4642u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; goto E_100b4642;
    case 0x100b4654u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; goto E_100b4654;
    case 0x100b4666u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; goto E_100b4666;
    case 0x100b468au: eax = (*out_eax); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; goto E_100b468a;
    case 0x100b4691u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; goto E_100b4691;
    case 0x100b46b6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; goto E_100b46b6;
    case 0x100b46dfu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; goto E_100b46df;
    case 0x100b4704u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; goto E_100b4704;
    case 0x100b4729u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; goto E_100b4729;
    case 0x100b474eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; goto E_100b474e;
    case 0x100b4773u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; goto E_100b4773;
    case 0x100b4798u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; goto E_100b4798;
    case 0x100b47bdu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; goto E_100b47bd;
    case 0x100b47e2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; goto E_100b47e2;
    case 0x100b4807u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; goto E_100b4807;
    case 0x100b482cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; goto E_100b482c;
    case 0x100b4851u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; goto E_100b4851;
    case 0x100b4862u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); goto E_100b4862;
    default: break;
    }
E_100b4590:
    xi_st32(pnx_sp0 + (-20), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(in_edi));
    xi_st32(pnx_sp0 + (-36), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (4))));
    xi_st32(pnx_sp0 + (-40), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8))));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(arg1 + 3u));
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (4));
    *out_edx = arg1 + 3u;
    xi_st32(pnx_sp0 + (-56), xi_ld32(pnx_sp0 + (-40)));
    t1 = (uint32_t)(uintptr_t)((XiEvent_XiEvent_get_operand_value((uint32_t *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), arg1 + 3u, (uint32_t *)(uintptr_t)(out_eax)), 0u));
    t2 = (*out_edx);
    xi_st32(pnx_sp0 + (-44), (uint32_t)(t1));
    xi_st32(pnx_sp0 + (40), xi_ld32(pnx_sp0 + (-32)));
    t3 = (uint32_t)(uintptr_t)(XiEvent_GetActorIndex(0u, (unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), t1, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (4)), t2, esi, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi));
    if ((uint8_t)t3 != 1u)
    {
        loc_14 = in_ebx;
        loc_18 = in_ebp;
        loc_1c = in_esi;
        loc_20 = in_edi;
        goto L_100b4862;
    }
E_100b45c2:
    xi_st32(pnx_sp0 + (-36), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16))));
    xi_st32(pnx_sp0 + (-40), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4))));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(arg1 + 7u));
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16));
    *out_edx = arg1 + 7u;
    xi_st32(pnx_sp0 + (32), xi_ld32(pnx_sp0 + (-40)));
    t4 = (uint32_t)(uintptr_t)((XiEvent_XiEvent_get_operand_value((uint32_t *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), arg1 + 7u, (uint32_t *)(uintptr_t)(out_eax)), 0u));
    t5 = (*out_edx);
    xi_st32(pnx_sp0 + (-44), (uint32_t)(t4));
    xi_st32(pnx_sp0 + (40), xi_ld32(pnx_sp0 + (-32)));
    t6 = (uint32_t)(uintptr_t)(XiEvent_GetActorIndex(0u, (unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), t4, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16)), t5, esi, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi));
    if ((uint8_t)t6 != 1u)
    {
        loc_14 = in_ebx;
        loc_18 = in_ebp;
        loc_1c = in_esi;
        loc_20 = in_edi;
        goto L_100b4862;
    }
E_100b45e7:
    if (xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + (uint16_t)arg1 * 4u)) == 0u)
    {
        loc_14 = xi_ld32(pnx_sp0 + (-20));
        loc_18 = xi_ld32(pnx_sp0 + (-24));
        loc_1c = xi_ld32(pnx_sp0 + (-28));
        loc_20 = xi_ld32(pnx_sp0 + (-32));
        goto L_100b4862;
    }
    ecx = xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + (uint16_t)arg1 * 4u));
E_100b45ff:
    if (xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + (uint16_t)xi_ld32(pnx_sp0 + (-16)) * 4u)) == 0u)
    {
        loc_14 = xi_ld32(pnx_sp0 + (-20));
        loc_18 = xi_ld32(pnx_sp0 + (-24));
        loc_1c = xi_ld32(pnx_sp0 + (-28));
        loc_20 = xi_ld32(pnx_sp0 + (-32));
        goto L_100b4862;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + (uint16_t)xi_ld32(pnx_sp0 + (-16)) * 4u));
E_100b4618:
    t7 = xi_ld32(XI_PTR(unsigned char *, ecx) + (116));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(t7));
    t8 = xi_ld32(XI_PTR(unsigned char *, eax) + (116));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(t8));
    if (xi_ld32(XI_PTR(unsigned char *, ecx) + (120)) != xi_ld32(pnx_sp0 + (-8)))
    {
        loc_14 = xi_ld32(pnx_sp0 + (-20));
        loc_18 = xi_ld32(pnx_sp0 + (-24));
        loc_1c = xi_ld32(pnx_sp0 + (-28));
        loc_20 = xi_ld32(pnx_sp0 + (-32));
        goto L_100b4862;
    }
    esi = xi_ld32(XI_PTR(unsigned char *, eax) + (120));
E_100b4638:
    if (esi != xi_ld32(pnx_sp0 + (-4)))
    {
        loc_14 = xi_ld32(pnx_sp0 + (-20));
        loc_18 = xi_ld32(pnx_sp0 + (-24));
        loc_1c = xi_ld32(pnx_sp0 + (-28));
        loc_20 = xi_ld32(pnx_sp0 + (-32));
        goto L_100b4862;
    }
E_100b4642:
    if (!(xi_ld32(XI_PTR(unsigned char *, ecx) + (288)) >> 9u & 1u))
    {
        loc_14 = xi_ld32(pnx_sp0 + (-20));
        loc_18 = xi_ld32(pnx_sp0 + (-24));
        loc_1c = xi_ld32(pnx_sp0 + (-28));
        loc_20 = xi_ld32(pnx_sp0 + (-32));
        goto L_100b4862;
    }
E_100b4654:
    if (!(xi_ld32(XI_PTR(unsigned char *, eax) + (288)) >> 9u & 1u))
    {
        loc_14 = xi_ld32(pnx_sp0 + (-20));
        loc_18 = xi_ld32(pnx_sp0 + (-24));
        loc_1c = xi_ld32(pnx_sp0 + (-28));
        loc_20 = xi_ld32(pnx_sp0 + (-32));
        goto L_100b4862;
    }
    edx = xi_ld32(XI_PTR(unsigned char *, eax) + (288)) >> 9u;
E_100b4666:
    xi_st32(pnx_sp0 + (-36), (uint32_t)(arg1 + 1u));
    *out_eax = arg1 + 1u;
    t9 = xi_ld32(XI_PTR(unsigned char *, ecx) + (160));
    t10 = xi_ld32(XI_PTR(unsigned char *, eax) + (160));
    xi_st32(pnx_sp0 + (32), xi_ld32(pnx_sp0 + (-32)));
    t11 = (uint32_t)(uintptr_t)((XiEvent_getwork((uint32_t)(uintptr_t)(self), eax, esi, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u));
    if (arg2 > 0x12u)
    {
        loc_14 = xi_ld32(pnx_sp0 + (-20));
        loc_18 = xi_ld32(pnx_sp0 + (-24));
        loc_1c = xi_ld32(pnx_sp0 + (-28));
        loc_20 = xi_ld32(pnx_sp0 + (-32));
        goto L_100b4862;
    }
    eax = t11;
    esi = t9;
    edi = t10;
E_100b468a:
    t12 = xi_ld32(XI_PTR(unsigned char *, 0x100b4878u + arg2 * 4u));
    switch (t12 - XI_RD)
    {
    case 0x100b4691u: goto L_100b4691;
    case 0x100b46b6u: goto L_100b46b6;
    case 0x100b46dfu: goto L_100b46df;
    case 0x100b4704u: goto L_100b4704;
    case 0x100b4729u: goto L_100b4729;
    case 0x100b474eu: goto L_100b474e;
    case 0x100b4773u: goto L_100b4773;
    case 0x100b4798u: goto L_100b4798;
    case 0x100b47bdu: goto L_100b47bd;
    case 0x100b47e2u: goto L_100b47e2;
    case 0x100b4807u: goto L_100b4807;
    case 0x100b482cu: goto L_100b482c;
    case 0x100b4851u: goto L_100b4851;
    case 0x100b4862u: loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_20 = xi_ld32(pnx_sp0 + (-32)); goto L_100b4862;
    default: XI_TRAP(0x100b468au, "switch");
    }
    return;
L_100b4691: ;
E_100b4691:
    xi_st32(pnx_sp0 + (-36), (uint32_t)(0x6e69616du));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(edi));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(eax));
    xi_st32(pnx_sp0 + (32), xi_ld32(pnx_sp0 + (-32)));
    pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, esi) + (0))) + (720))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(esi), (uint32_t)(uintptr_t)(eax), (uint32_t)(uintptr_t)(edi), 0x6e69616du);
    t24 = xi_ld32(pnx_sp0 + (-32));
    xi_st16(self + (598), (uint16_t)((uint16_t)(xi_ld16(self + (598)) + (uint16_t)(arg1 + 0xbu))));
    *out_ebx = xi_ld32(pnx_sp0 + (-20));
    *out_esi = xi_ld32(pnx_sp0 + (-28));
    *out_edi = t24;
    *out_ebp = xi_ld32(pnx_sp0 + (-24));
    return;
L_100b46b6: ;
E_100b46b6:
    xi_st32(pnx_sp0 + (-36), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(0x6e69616du));
    xi_st32(pnx_sp0 + (-48), (uint32_t)(edi));
    xi_st32(pnx_sp0 + (-52), (uint32_t)(eax));
    xi_st32(pnx_sp0 + (32), xi_ld32(pnx_sp0 + (-32)));
    pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, esi) + (0))) + (708))), 0x10u, 0u, 0u, 0u, 6u, (uint32_t)(uintptr_t)(esi), (uint32_t)(uintptr_t)(eax), (uint32_t)(uintptr_t)(edi), 0x6e69616du, 0u, 0u);
    t23 = xi_ld32(pnx_sp0 + (-32));
    xi_st16(self + (598), (uint16_t)((uint16_t)(xi_ld16(self + (598)) + (uint16_t)(arg1 + 0xbu))));
    *out_ebx = xi_ld32(pnx_sp0 + (-20));
    *out_esi = xi_ld32(pnx_sp0 + (-28));
    *out_edi = t23;
    *out_ebp = xi_ld32(pnx_sp0 + (-24));
    return;
L_100b46df: ;
E_100b46df:
    xi_st32(pnx_sp0 + (-36), (uint32_t)(0x6e69616du));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(edi));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(eax));
    xi_st32(pnx_sp0 + (32), xi_ld32(pnx_sp0 + (-32)));
    pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, esi) + (0))) + (716))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(esi), (uint32_t)(uintptr_t)(eax), (uint32_t)(uintptr_t)(edi), 0x6e69616du);
    t22 = xi_ld32(pnx_sp0 + (-32));
    xi_st16(self + (598), (uint16_t)((uint16_t)(xi_ld16(self + (598)) + (uint16_t)(arg1 + 0xbu))));
    *out_ebx = xi_ld32(pnx_sp0 + (-20));
    *out_esi = xi_ld32(pnx_sp0 + (-28));
    *out_edi = t22;
    *out_ebp = xi_ld32(pnx_sp0 + (-24));
    return;
L_100b4704: ;
E_100b4704:
    xi_st32(pnx_sp0 + (-36), (uint32_t)(0x6e69616du));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(edi));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(eax));
    xi_st32(pnx_sp0 + (32), xi_ld32(pnx_sp0 + (-32)));
    pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, esi) + (0))) + (724))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(esi), (uint32_t)(uintptr_t)(eax), (uint32_t)(uintptr_t)(edi), 0x6e69616du);
    t21 = xi_ld32(pnx_sp0 + (-32));
    xi_st16(self + (598), (uint16_t)((uint16_t)(xi_ld16(self + (598)) + (uint16_t)(arg1 + 0xbu))));
    *out_ebx = xi_ld32(pnx_sp0 + (-20));
    *out_esi = xi_ld32(pnx_sp0 + (-28));
    *out_edi = t21;
    *out_ebp = xi_ld32(pnx_sp0 + (-24));
    return;
L_100b4729: ;
E_100b4729:
    xi_st32(pnx_sp0 + (-36), (uint32_t)(0x6e69616du));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(edi));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(eax));
    xi_st32(pnx_sp0 + (32), xi_ld32(pnx_sp0 + (-32)));
    pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, esi) + (0))) + (728))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(esi), (uint32_t)(uintptr_t)(eax), (uint32_t)(uintptr_t)(edi), 0x6e69616du);
    t20 = xi_ld32(pnx_sp0 + (-32));
    xi_st16(self + (598), (uint16_t)((uint16_t)(xi_ld16(self + (598)) + (uint16_t)(arg1 + 0xbu))));
    *out_ebx = xi_ld32(pnx_sp0 + (-20));
    *out_esi = xi_ld32(pnx_sp0 + (-28));
    *out_edi = t20;
    *out_ebp = xi_ld32(pnx_sp0 + (-24));
    return;
L_100b474e: ;
E_100b474e:
    xi_st32(pnx_sp0 + (-36), (uint32_t)(0x6e69616du));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(edi));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(eax));
    xi_st32(pnx_sp0 + (32), xi_ld32(pnx_sp0 + (-32)));
    pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, esi) + (0))) + (732))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(esi), (uint32_t)(uintptr_t)(eax), (uint32_t)(uintptr_t)(edi), 0x6e69616du);
    t19 = xi_ld32(pnx_sp0 + (-32));
    xi_st16(self + (598), (uint16_t)((uint16_t)(xi_ld16(self + (598)) + (uint16_t)(arg1 + 0xbu))));
    *out_ebx = xi_ld32(pnx_sp0 + (-20));
    *out_esi = xi_ld32(pnx_sp0 + (-28));
    *out_edi = t19;
    *out_ebp = xi_ld32(pnx_sp0 + (-24));
    return;
L_100b4773: ;
E_100b4773:
    xi_st32(pnx_sp0 + (-36), (uint32_t)(0x6e69616du));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(edi));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(eax));
    xi_st32(pnx_sp0 + (32), xi_ld32(pnx_sp0 + (-32)));
    pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, esi) + (0))) + (736))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(esi), (uint32_t)(uintptr_t)(eax), (uint32_t)(uintptr_t)(edi), 0x6e69616du);
    t18 = xi_ld32(pnx_sp0 + (-32));
    xi_st16(self + (598), (uint16_t)((uint16_t)(xi_ld16(self + (598)) + (uint16_t)(arg1 + 0xbu))));
    *out_ebx = xi_ld32(pnx_sp0 + (-20));
    *out_esi = xi_ld32(pnx_sp0 + (-28));
    *out_edi = t18;
    *out_ebp = xi_ld32(pnx_sp0 + (-24));
    return;
L_100b4798: ;
E_100b4798:
    xi_st32(pnx_sp0 + (-36), (uint32_t)(0x6e69616du));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(edi));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(eax));
    xi_st32(pnx_sp0 + (32), xi_ld32(pnx_sp0 + (-32)));
    pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, esi) + (0))) + (740))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(esi), (uint32_t)(uintptr_t)(eax), (uint32_t)(uintptr_t)(edi), 0x6e69616du);
    t17 = xi_ld32(pnx_sp0 + (-32));
    xi_st16(self + (598), (uint16_t)((uint16_t)(xi_ld16(self + (598)) + (uint16_t)(arg1 + 0xbu))));
    *out_ebx = xi_ld32(pnx_sp0 + (-20));
    *out_esi = xi_ld32(pnx_sp0 + (-28));
    *out_edi = t17;
    *out_ebp = xi_ld32(pnx_sp0 + (-24));
    return;
L_100b47bd: ;
E_100b47bd:
    xi_st32(pnx_sp0 + (-36), (uint32_t)(0x6e69616du));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(edi));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(eax));
    xi_st32(pnx_sp0 + (32), xi_ld32(pnx_sp0 + (-32)));
    pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, esi) + (0))) + (744))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(esi), (uint32_t)(uintptr_t)(eax), (uint32_t)(uintptr_t)(edi), 0x6e69616du);
    t16 = xi_ld32(pnx_sp0 + (-32));
    xi_st16(self + (598), (uint16_t)((uint16_t)(xi_ld16(self + (598)) + (uint16_t)(arg1 + 0xbu))));
    *out_ebx = xi_ld32(pnx_sp0 + (-20));
    *out_esi = xi_ld32(pnx_sp0 + (-28));
    *out_edi = t16;
    *out_ebp = xi_ld32(pnx_sp0 + (-24));
    return;
L_100b47e2: ;
E_100b47e2:
    xi_st32(pnx_sp0 + (-36), (uint32_t)(0x6e69616du));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(edi));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(eax));
    xi_st32(pnx_sp0 + (32), xi_ld32(pnx_sp0 + (-32)));
    pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, esi) + (0))) + (748))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(esi), (uint32_t)(uintptr_t)(eax), (uint32_t)(uintptr_t)(edi), 0x6e69616du);
    t15 = xi_ld32(pnx_sp0 + (-32));
    xi_st16(self + (598), (uint16_t)((uint16_t)(xi_ld16(self + (598)) + (uint16_t)(arg1 + 0xbu))));
    *out_ebx = xi_ld32(pnx_sp0 + (-20));
    *out_esi = xi_ld32(pnx_sp0 + (-28));
    *out_edi = t15;
    *out_ebp = xi_ld32(pnx_sp0 + (-24));
    return;
L_100b4807: ;
E_100b4807:
    xi_st32(pnx_sp0 + (-36), (uint32_t)(0x6e69616du));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(edi));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(eax));
    xi_st32(pnx_sp0 + (32), xi_ld32(pnx_sp0 + (-32)));
    pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, esi) + (0))) + (752))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(esi), (uint32_t)(uintptr_t)(eax), (uint32_t)(uintptr_t)(edi), 0x6e69616du);
    t14 = xi_ld32(pnx_sp0 + (-32));
    xi_st16(self + (598), (uint16_t)((uint16_t)(xi_ld16(self + (598)) + (uint16_t)(arg1 + 0xbu))));
    *out_ebx = xi_ld32(pnx_sp0 + (-20));
    *out_esi = xi_ld32(pnx_sp0 + (-28));
    *out_edi = t14;
    *out_ebp = xi_ld32(pnx_sp0 + (-24));
    return;
L_100b482c: ;
E_100b482c:
    xi_st32(pnx_sp0 + (-36), (uint32_t)(0x6e69616du));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(edi));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(eax));
    xi_st32(pnx_sp0 + (32), xi_ld32(pnx_sp0 + (-32)));
    pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, esi) + (0))) + (760))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(esi), (uint32_t)(uintptr_t)(eax), (uint32_t)(uintptr_t)(edi), 0x6e69616du);
    t13 = xi_ld32(pnx_sp0 + (-32));
    xi_st16(self + (598), (uint16_t)((uint16_t)(xi_ld16(self + (598)) + (uint16_t)(arg1 + 0xbu))));
    *out_ebx = xi_ld32(pnx_sp0 + (-20));
    *out_esi = xi_ld32(pnx_sp0 + (-28));
    *out_edi = t13;
    *out_ebp = xi_ld32(pnx_sp0 + (-24));
    return;
L_100b4851: ;
E_100b4851:
    xi_st32(pnx_sp0 + (-36), (uint32_t)(0x6e69616du));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(edi));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(eax));
    xi_st32(pnx_sp0 + (32), xi_ld32(pnx_sp0 + (-32)));
    pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, esi) + (0))) + (756))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(esi), (uint32_t)(uintptr_t)(eax), (uint32_t)(uintptr_t)(edi), 0x6e69616du);
    loc_14 = xi_ld32(pnx_sp0 + (-20));
    loc_18 = xi_ld32(pnx_sp0 + (-24));
    loc_1c = xi_ld32(pnx_sp0 + (-28));
    loc_20 = xi_ld32(pnx_sp0 + (-32));
L_100b4862: ;
E_100b4862:
    xi_st16(self + (598), (uint16_t)((uint16_t)(xi_ld16(self + (598)) + (uint16_t)(arg1 + 0xbu))));
    *out_ebx = loc_14;
    *out_esi = loc_1c;
    *out_edi = loc_20;
    *out_ebp = loc_18;
    return;
}
