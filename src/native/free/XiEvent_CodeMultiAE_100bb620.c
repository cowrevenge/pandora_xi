/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100bb620.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiEvent_CodeMultiAE_100bb620.h"
#include "XiEvent_GetActorIndex_100afb00.h"
#include "XiEvent_XiEvent_get_operand_value_100afac0.h"
#include "XiEvent_getwork_100af4b0.h"
#include "XiEvent_set_area_weather_and_time_10094040.h"

void XiEvent_CodeMultiAE(uint32_t pnx_entry, unsigned char *self, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uint32_t *out_eax, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[116];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 76;
uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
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
    uint32_t t25;
    uint32_t t26;
    uint32_t t27;
    uint32_t t28;
    uint32_t t29;
    uint32_t t3;
    uint32_t t30;
    uint32_t t31;
    uint32_t t32;
    uint32_t t33;
    uint32_t t34;
    uint32_t t35;
    uint32_t t36;
    uint32_t t37;
    uint32_t t38;
    uint32_t t39;
    uint32_t t4;
    uint32_t t40;
    uint32_t t41;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    ;
;
    switch (pnx_entry)
    {
    case 0x100bb644u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-32)); in_esi = xi_ld32(pnx_sp0 + (-28)); *out_edi = xi_ld32(pnx_sp0 + (-32)); *out_esi = xi_ld32(pnx_sp0 + (-28)); goto E_100bb644;
    case 0x100bb64bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-32)); in_esi = xi_ld32(pnx_sp0 + (-28)); *out_edi = xi_ld32(pnx_sp0 + (-32)); *out_esi = xi_ld32(pnx_sp0 + (-28)); goto E_100bb64b;
    case 0x100bb677u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-32)); in_esi = xi_ld32(pnx_sp0 + (-28)); *out_edi = xi_ld32(pnx_sp0 + (-32)); *out_esi = xi_ld32(pnx_sp0 + (-28)); goto E_100bb677;
    case 0x100bb696u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100bb696;
    case 0x100bb6b2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100bb6b2;
    case 0x100bb6c4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100bb6c4;
    case 0x100bb6d7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100bb6d7;
    case 0x100bb6f7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100bb6f7;
    case 0x100bb700u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100bb700;
    case 0x100bb70eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-32)); in_esi = xi_ld32(pnx_sp0 + (-28)); *out_edi = xi_ld32(pnx_sp0 + (-32)); *out_esi = xi_ld32(pnx_sp0 + (-28)); goto E_100bb70e;
    case 0x100bb72du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100bb72d;
    case 0x100bb749u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100bb749;
    case 0x100bb75bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100bb75b;
    case 0x100bb777u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100bb777;
    case 0x100bb77bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100bb77b;
    case 0x100bb780u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100bb780;
    case 0x100bb78fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100bb78f;
    case 0x100bb79du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-32)); in_esi = xi_ld32(pnx_sp0 + (-28)); *out_edi = xi_ld32(pnx_sp0 + (-32)); *out_esi = xi_ld32(pnx_sp0 + (-28)); goto E_100bb79d;
    case 0x100bb7c0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100bb7c0;
    case 0x100bb7dfu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100bb7df;
    case 0x100bb7f4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100bb7f4;
    case 0x100bb808u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100bb808;
    case 0x100bb826u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100bb826;
    case 0x100bb82cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100bb82c;
    case 0x100bb83cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100bb83c;
    case 0x100bb840u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100bb840;
    case 0x100bb846u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100bb846;
    case 0x100bb854u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-32)); in_esi = xi_ld32(pnx_sp0 + (-28)); *out_edi = xi_ld32(pnx_sp0 + (-32)); *out_esi = xi_ld32(pnx_sp0 + (-28)); goto E_100bb854;
    case 0x100bb877u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100bb877;
    case 0x100bb890u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100bb890;
    case 0x100bb8a6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100bb8a6;
    case 0x100bb8b4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100bb8b4;
    case 0x100bb8ccu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-32)); in_esi = xi_ld32(pnx_sp0 + (-28)); *out_edi = xi_ld32(pnx_sp0 + (-32)); *out_esi = xi_ld32(pnx_sp0 + (-28)); goto E_100bb8cc;
    case 0x100bb8ebu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100bb8eb;
    case 0x100bb900u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100bb900;
    case 0x100bb912u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100bb912;
    case 0x100bb921u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100bb921;
    case 0x100bb92fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-32)); in_esi = xi_ld32(pnx_sp0 + (-28)); *out_edi = xi_ld32(pnx_sp0 + (-32)); *out_esi = xi_ld32(pnx_sp0 + (-28)); goto E_100bb92f;
    case 0x100bb94eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100bb94e;
    case 0x100bb963u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100bb963;
    case 0x100bb975u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100bb975;
    case 0x100bb97fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100bb97f;
    case 0x100bb987u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; edi = machine_edi; loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); goto E_100bb987;
    default: break;
    }
E_100bb620:
    xi_st32(pnx_sp0 + (-28), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(in_edi));
    t1 = xi_ld8(XI_PTR(unsigned char *, xi_ld16(self + (598)) + xi_ld32(self + (32)) + 1u));
    if (t1 > 8u)
    {
        loc_1c = in_esi;
        loc_20 = in_edi;
        goto L_100bb987;
    }
    eax = t1;
    edx = t1;
E_100bb644:
    t2 = xi_ld32(XI_PTR(unsigned char *, 0x100bb990u + eax * 4u));
    switch (t2 - XI_RD)
    {
    case 0x100bb64bu: goto L_100bb64b;
    case 0x100bb677u: goto L_100bb677;
    case 0x100bb70eu: goto L_100bb70e;
    case 0x100bb79du: goto L_100bb79d;
    case 0x100bb854u: goto L_100bb854;
    case 0x100bb8ccu: goto L_100bb8cc;
    case 0x100bb92fu: goto L_100bb92f;
    default: XI_TRAP(0x100bb644u, "switch");
    }
    return;
L_100bb64b: ;
E_100bb64b:
    xi_st32(pnx_sp0 + (-36), (uint32_t)(4u));
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (-48), xi_ld32(pnx_sp0 + (-32)));
    t37 = (uint32_t)(uintptr_t)((XiEvent_getwork((uint32_t)(uintptr_t)(self), eax, 0u, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u));
    t38 = (*out_edx);
    xi_st32(pnx_sp0 + (-36), (uint32_t)(t37));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(2u));
    *out_edx = t38;
    xi_st32(pnx_sp0 + (32), xi_ld32(pnx_sp0 + (-40)));
    t39 = (uint32_t)(uintptr_t)((XiEvent_getwork((uint32_t)(uintptr_t)(self), eax, 0u, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u));
    t40 = (*out_ecx);
    t41 = (*out_edx);
    xi_st32(pnx_sp0 + (-44), (uint32_t)(t39));
    *out_esi = (uint32_t)(uintptr_t)(self);
    xi_st32(pnx_sp0 + (40), xi_ld32(pnx_sp0 + (-32)));
    (XiEvent_set_area_weather_and_time(t39, 0u, xi_ld32(pnx_sp0 + (-36)), 0u, 0u, edi, edx, 0u, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    xi_st16(self + (598), (uint16_t)((uint16_t)(xi_ld16(self + (598)) + 6u)));
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return;
L_100bb677: ;
E_100bb677:
    xi_st32(pnx_sp0 + (-36), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-24))));
    xi_st32(pnx_sp0 + (-40), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-20))));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(2u));
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-24));
    *out_edx = edx;
    xi_st32(pnx_sp0 + (32), xi_ld32(pnx_sp0 + (-40)));
    t31 = (uint32_t)(uintptr_t)((XiEvent_XiEvent_get_operand_value((uint32_t *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), 2u, (uint32_t *)(uintptr_t)(out_eax)), 0u));
    t32 = (*out_edx);
    xi_st32(pnx_sp0 + (-44), (uint32_t)(t31));
    xi_st32(pnx_sp0 + (40), xi_ld32(pnx_sp0 + (-32)));
    t33 = (uint32_t)(uintptr_t)(XiEvent_GetActorIndex(0u, (unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), t31, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-20)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-24)), t32, in_esi, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi));
    if ((uint8_t)t33 != 1u) goto L_100bb700;
E_100bb696:
    if (xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + (uint16_t)xi_ld32(pnx_sp0 + (-24)) * 4u)) == 0u) goto L_100bb700;
    eax = xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + (uint16_t)xi_ld32(pnx_sp0 + (-24)) * 4u));
    edi = 0x10480af0u + (uint16_t)xi_ld32(pnx_sp0 + (-24)) * 4u;
E_100bb6b2:
    t34 = xi_ld32(XI_PTR(unsigned char *, eax) + (116));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(t34));
    if (xi_ld32(XI_PTR(unsigned char *, eax) + (120)) != xi_ld32(pnx_sp0 + (-20))) goto L_100bb700;
E_100bb6c4:
    if (xi_ld8(XI_PTR(unsigned char *, xi_ld16(self + (598)) + xi_ld32(self + (32)) + 1u)) != 1u) goto L_100bb6f7;
    edx = xi_ld16(self + (598));
E_100bb6d7:
    xi_st32(pnx_sp0 + (-36), (uint32_t)(6u));
    *out_eax = eax;
    xi_st32(pnx_sp0 + (32), xi_ld32(pnx_sp0 + (-32)));
    t35 = (uint32_t)(uintptr_t)((XiEvent_getwork((uint32_t)(uintptr_t)(self), eax, 0u, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u));
    t36 = xi_ld32(pnx_sp0 + (-32));
    xi_st16(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, edi) + (0))) + (472), (uint16_t)((uint16_t)t35));
    xi_st16(self + (598), (uint16_t)((uint16_t)(xi_ld16(self + (598)) + 8u)));
    *out_ebx = in_ebx;
    *out_esi = xi_ld32(pnx_sp0 + (-28));
    *out_edi = t36;
    return;
L_100bb6f7: ;
E_100bb6f7:
    xi_st16(XI_PTR(unsigned char *, eax) + (472), (uint16_t)(0x17u));
L_100bb700: ;
E_100bb700:
    xi_st16(self + (598), (uint16_t)((uint16_t)(xi_ld16(self + (598)) + 8u)));
    *out_ebx = in_ebx;
    *out_esi = xi_ld32(pnx_sp0 + (-28));
    *out_edi = xi_ld32(pnx_sp0 + (-32));
    return;
L_100bb70e: ;
E_100bb70e:
    xi_st32(pnx_sp0 + (-36), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-20))));
    xi_st32(pnx_sp0 + (-40), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-24))));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(2u));
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-20));
    *out_edx = edx;
    xi_st32(pnx_sp0 + (32), xi_ld32(pnx_sp0 + (-40)));
    t25 = (uint32_t)(uintptr_t)((XiEvent_XiEvent_get_operand_value((uint32_t *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), 2u, (uint32_t *)(uintptr_t)(out_eax)), 0u));
    t26 = (*out_edx);
    xi_st32(pnx_sp0 + (-44), (uint32_t)(t25));
    xi_st32(pnx_sp0 + (40), xi_ld32(pnx_sp0 + (-32)));
    t27 = (uint32_t)(uintptr_t)(XiEvent_GetActorIndex(0u, (unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), t25, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-24)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-20)), t26, in_esi, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi));
    if ((uint8_t)t27 == 1u)
    {
E_100bb72d:
        if (xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + (uint16_t)xi_ld32(pnx_sp0 + (-20)) * 4u)) != 0u)
        {
            eax = xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + (uint16_t)xi_ld32(pnx_sp0 + (-20)) * 4u));
            edx = (uint16_t)xi_ld32(pnx_sp0 + (-20));
            edi = 0x10480af0u + (uint16_t)xi_ld32(pnx_sp0 + (-20)) * 4u;
E_100bb749:
            t28 = xi_ld32(XI_PTR(unsigned char *, eax) + (116));
            xi_st32(pnx_sp0 + (-8), (uint32_t)(t28));
            if (xi_ld32(XI_PTR(unsigned char *, eax) + (120)) == xi_ld32(pnx_sp0 + (-24)))
            {
                eax = xi_ld32(XI_PTR(unsigned char *, eax) + (120));
E_100bb75b:
                xi_st32(pnx_sp0 + (-36), (uint32_t)(6u));
                *out_eax = eax;
                xi_st32(pnx_sp0 + (32), xi_ld32(pnx_sp0 + (-32)));
    t29 = (uint32_t)(uintptr_t)((XiEvent_getwork((uint32_t)(uintptr_t)(self), eax, 0u, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u));
                if (xi_ld8(XI_PTR(unsigned char *, xi_ld16(self + (598)) + xi_ld32(self + (32)) + 1u)) != 4u)
                {
                    eax = t29;
                    goto L_100bb77b;
                }
E_100bb777:
                eax = 0u;
L_100bb780: ;
E_100bb780:
                t30 = xi_ld32(XI_PTR(unsigned char *, 0x1035d000u + eax * 4u));
                xi_st32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, edi) + (0))) + (360), (uint32_t)(t30));
            }
        }
    }
L_100bb78f: ;
E_100bb78f:
    xi_st16(self + (598), (uint16_t)((uint16_t)(xi_ld16(self + (598)) + 8u)));
    *out_ebx = in_ebx;
    *out_esi = xi_ld32(pnx_sp0 + (-28));
    *out_edi = xi_ld32(pnx_sp0 + (-32));
    return;
L_100bb77b: ;
E_100bb77b:
    if (eax >= 2u) goto L_100bb78f;
    goto L_100bb780;
L_100bb79d: ;
E_100bb79d:
    xi_st32(pnx_sp0 + (-36), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-20))));
    xi_st32(pnx_sp0 + (-40), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-12))));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(2u));
    *out_eax = eax;
    *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-12));
    xi_st32(pnx_sp0 + (32), xi_ld32(pnx_sp0 + (-40)));
    t16 = (uint32_t)(uintptr_t)((XiEvent_XiEvent_get_operand_value((uint32_t *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), 2u, (uint32_t *)(uintptr_t)(out_eax)), 0u));
    t17 = (*out_edx);
    xi_st32(pnx_sp0 + (-44), (uint32_t)(t16));
    xi_st32(pnx_sp0 + (40), xi_ld32(pnx_sp0 + (-32)));
    t18 = (uint32_t)(uintptr_t)(XiEvent_GetActorIndex(0u, (unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), t16, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-12)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-20)), t17, in_esi, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi));
    t19 = (*out_edx);
    if ((uint8_t)t18 == 1u)
    {
        edx = t19;
E_100bb7c0:
        xi_st32(pnx_sp0 + (-36), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-24))));
        xi_st32(pnx_sp0 + (-40), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8))));
        xi_st32(pnx_sp0 + (-44), (uint32_t)(6u));
        *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-24));
        *out_edx = edx;
        xi_st32(pnx_sp0 + (32), xi_ld32(pnx_sp0 + (-40)));
    t20 = (uint32_t)(uintptr_t)((XiEvent_XiEvent_get_operand_value((uint32_t *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), 6u, (uint32_t *)(uintptr_t)(out_eax)), 0u));
        t21 = (*out_edx);
        xi_st32(pnx_sp0 + (-44), (uint32_t)(t20));
        xi_st32(pnx_sp0 + (40), xi_ld32(pnx_sp0 + (-32)));
    t22 = (uint32_t)(uintptr_t)(XiEvent_GetActorIndex(0u, (unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), t20, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-24)), t21, in_esi, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi));
        if ((uint8_t)t22 == 1u)
        {
E_100bb7df:
            if (xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + (uint16_t)xi_ld32(pnx_sp0 + (-20)) * 4u)) != 0u)
            {
                ecx = xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + (uint16_t)xi_ld32(pnx_sp0 + (-20)) * 4u));
E_100bb7f4:
                if (xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + (uint16_t)xi_ld32(pnx_sp0 + (-24)) * 4u)) != 0u)
                {
                    eax = xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + (uint16_t)xi_ld32(pnx_sp0 + (-24)) * 4u));
E_100bb808:
                    xi_st32(pnx_sp0 + (-36), (uint32_t)(in_ebx));
                    t23 = xi_ld32(XI_PTR(unsigned char *, ecx) + (116));
                    xi_st32(pnx_sp0 + (-20), (uint32_t)(t23));
                    t24 = xi_ld32(XI_PTR(unsigned char *, eax) + (116));
                    xi_st32(pnx_sp0 + (-20), (uint32_t)(t24));
                    if (xi_ld32(XI_PTR(unsigned char *, ecx) + (120)) == xi_ld32(pnx_sp0 + (-12)))
                    {
                        edi = xi_ld32(XI_PTR(unsigned char *, eax) + (120));
E_100bb826:
                        if (edi == xi_ld32(pnx_sp0 + (-8)))
                        {
E_100bb82c:
                            if (xi_ld32(XI_PTR(unsigned char *, ecx) + (160)) != 0u)
                            {
                                eax = xi_ld32(XI_PTR(unsigned char *, eax) + (160));
                                ecx = xi_ld32(XI_PTR(unsigned char *, ecx) + (160));
E_100bb83c:
                                if (eax != 0u)
                                {
E_100bb840:
                                    xi_st32(XI_PTR(unsigned char *, eax) + (1944), (uint32_t)(ecx));
                                }
                            }
                        }
                    }
                }
            }
        }
    }
E_100bb846:
    xi_st16(self + (598), (uint16_t)((uint16_t)(xi_ld16(self + (598)) + 0xau)));
    *out_ebx = in_ebx;
    *out_esi = xi_ld32(pnx_sp0 + (-28));
    *out_edi = xi_ld32(pnx_sp0 + (-32));
    return;
L_100bb854: ;
E_100bb854:
    xi_st32(pnx_sp0 + (-36), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8))));
    xi_st32(pnx_sp0 + (-40), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-12))));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(2u));
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8));
    *out_edx = edx;
    xi_st32(pnx_sp0 + (32), xi_ld32(pnx_sp0 + (-40)));
    t12 = (uint32_t)(uintptr_t)((XiEvent_XiEvent_get_operand_value((uint32_t *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), 2u, (uint32_t *)(uintptr_t)(out_eax)), 0u));
    t13 = (*out_edx);
    xi_st32(pnx_sp0 + (-44), (uint32_t)(t12));
    xi_st32(pnx_sp0 + (40), xi_ld32(pnx_sp0 + (-32)));
    t14 = (uint32_t)(uintptr_t)(XiEvent_GetActorIndex(0u, (unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), t12, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-12)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8)), t13, in_esi, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi));
    if ((uint8_t)t14 != 1u) goto L_100bb97f;
E_100bb877:
    if (xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + (uint16_t)xi_ld32(pnx_sp0 + (-8)) * 4u)) == 0u) goto L_100bb97f;
    eax = xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + (uint16_t)xi_ld32(pnx_sp0 + (-8)) * 4u));
E_100bb890:
    t15 = xi_ld32(XI_PTR(unsigned char *, eax) + (116));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(t15));
    if (xi_ld32(XI_PTR(unsigned char *, eax) + (120)) != xi_ld32(pnx_sp0 + (-12))) goto L_100bb97f;
E_100bb8a6:
    if (xi_ld32(XI_PTR(unsigned char *, eax) + (160)) == 0u) goto L_100bb97f;
    eax = xi_ld32(XI_PTR(unsigned char *, eax) + (160));
E_100bb8b4:
    xi_st32(XI_PTR(unsigned char *, eax) + (1944), (uint32_t)(0u));
    xi_st16(self + (598), (uint16_t)((uint16_t)(xi_ld16(self + (598)) + 6u)));
    *out_ebx = in_ebx;
    *out_esi = xi_ld32(pnx_sp0 + (-28));
    *out_edi = xi_ld32(pnx_sp0 + (-32));
    return;
L_100bb8cc: ;
E_100bb8cc:
    xi_st32(pnx_sp0 + (-36), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8))));
    xi_st32(pnx_sp0 + (-40), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-12))));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(2u));
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-12));
    *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8));
    xi_st32(pnx_sp0 + (32), xi_ld32(pnx_sp0 + (-40)));
    t7 = (uint32_t)(uintptr_t)((XiEvent_XiEvent_get_operand_value((uint32_t *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), 2u, (uint32_t *)(uintptr_t)(out_eax)), 0u));
    t8 = (*out_edx);
    xi_st32(pnx_sp0 + (-44), (uint32_t)(t7));
    xi_st32(pnx_sp0 + (40), xi_ld32(pnx_sp0 + (-32)));
    t9 = (uint32_t)(uintptr_t)(XiEvent_GetActorIndex(0u, (unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), t7, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-12)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8)), t8, in_esi, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi));
    if ((uint8_t)t9 == 1u)
    {
E_100bb8eb:
        if (xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + (uint16_t)xi_ld32(pnx_sp0 + (-8)) * 4u)) != 0u)
        {
            edi = xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + (uint16_t)xi_ld32(pnx_sp0 + (-8)) * 4u));
E_100bb900:
            t10 = xi_ld32(XI_PTR(unsigned char *, edi) + (116));
            xi_st32(pnx_sp0 + (-8), (uint32_t)(t10));
            if (xi_ld32(XI_PTR(unsigned char *, edi) + (120)) == xi_ld32(pnx_sp0 + (-12)))
            {
                eax = xi_ld32(XI_PTR(unsigned char *, edi) + (120));
                edx = t10;
E_100bb912:
                xi_st32(pnx_sp0 + (-36), (uint32_t)(6u));
                *out_eax = eax;
                xi_st32(pnx_sp0 + (32), xi_ld32(pnx_sp0 + (-32)));
    t11 = (uint32_t)(uintptr_t)((XiEvent_XiEvent_get_operand_value((uint32_t *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), 6u, (uint32_t *)(uintptr_t)(out_eax)), 0u));
                xi_st32(XI_PTR(unsigned char *, edi) + (524), (uint32_t)(t11));
            }
        }
    }
E_100bb921:
    xi_st16(self + (598), (uint16_t)((uint16_t)(xi_ld16(self + (598)) + 0xau)));
    *out_ebx = in_ebx;
    *out_esi = xi_ld32(pnx_sp0 + (-28));
    *out_edi = xi_ld32(pnx_sp0 + (-32));
    return;
L_100bb92f: ;
E_100bb92f:
    xi_st32(pnx_sp0 + (-36), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8))));
    xi_st32(pnx_sp0 + (-40), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-12))));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(2u));
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8));
    *out_edx = edx;
    xi_st32(pnx_sp0 + (32), xi_ld32(pnx_sp0 + (-40)));
    t3 = (uint32_t)(uintptr_t)((XiEvent_XiEvent_get_operand_value((uint32_t *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), 2u, (uint32_t *)(uintptr_t)(out_eax)), 0u));
    t4 = (*out_edx);
    xi_st32(pnx_sp0 + (-44), (uint32_t)(t3));
    xi_st32(pnx_sp0 + (40), xi_ld32(pnx_sp0 + (-32)));
    t5 = (uint32_t)(uintptr_t)(XiEvent_GetActorIndex(0u, (unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), t3, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-12)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8)), t4, in_esi, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi));
    if ((uint8_t)t5 == 1u)
    {
E_100bb94e:
        if (xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + (uint16_t)xi_ld32(pnx_sp0 + (-8)) * 4u)) != 0u)
        {
            eax = xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + (uint16_t)xi_ld32(pnx_sp0 + (-8)) * 4u));
E_100bb963:
            t6 = xi_ld32(XI_PTR(unsigned char *, eax) + (116));
            xi_st32(pnx_sp0 + (-8), (uint32_t)(t6));
            if (xi_ld32(XI_PTR(unsigned char *, eax) + (120)) == xi_ld32(pnx_sp0 + (-12)))
            {
E_100bb975:
                xi_st32(XI_PTR(unsigned char *, eax) + (524), (uint32_t)(0u));
            }
        }
    }
L_100bb97f: ;
E_100bb97f:
    xi_st16(self + (598), (uint16_t)((uint16_t)(xi_ld16(self + (598)) + 6u)));
    loc_1c = xi_ld32(pnx_sp0 + (-28));
    loc_20 = xi_ld32(pnx_sp0 + (-32));
L_100bb987: ;
E_100bb987:
    *out_ebx = in_ebx;
    *out_esi = loc_1c;
    *out_edi = loc_20;
    return;
}
