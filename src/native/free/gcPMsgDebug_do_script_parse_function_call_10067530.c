/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10067530.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "gcPMsgDebug_do_script_parse_function_call_10067530.h"
#include "gcPMsgDebug_do_fgetc_100673d0.h"
#include "gcPMsgDebug_do_script_parse_function_call_10067530.h"
#include "script_parse_function_call_10067630.h"

uint32_t gcPMsgDebug_do_script_parse_function_call(uint32_t pnx_entry, unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_edi, uint32_t machine_esi, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[604];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 564;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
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
    case 0x1006755bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_edi); goto E_1006755b;
    case 0x1006755fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); goto E_1006755f;
    case 0x10067563u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); goto E_10067563;
    case 0x10067567u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); goto E_10067567;
    case 0x1006756bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); goto E_1006756b;
    case 0x10067573u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); goto E_10067573;
    case 0x10067579u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); goto E_10067579;
    case 0x1006757du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); goto E_1006757d;
    case 0x10067584u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); goto E_10067584;
    case 0x10067588u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); goto E_10067588;
    case 0x1006758bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); goto E_1006758b;
    case 0x1006758fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); goto E_1006758f;
    case 0x10067594u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); goto E_10067594;
    case 0x1006759bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); goto E_1006759b;
    case 0x100675a3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); goto E_100675a3;
    case 0x100675a7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); goto E_100675a7;
    case 0x100675b2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); goto E_100675b2;
    case 0x100675c2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; goto E_100675c2;
    case 0x100675ceu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); goto E_100675ce;
    case 0x100675d2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; goto E_100675d2;
    case 0x100675e0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); goto E_100675e0;
    case 0x100675ebu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_100675eb;
    case 0x100675f7u: eax = (*out_eax); ecx = (*out_ecx); goto E_100675f7;
    case 0x10067601u: eax = (*out_eax); ecx = (*out_ecx); goto E_10067601;
    case 0x1006760fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_edi); goto E_1006760f;
    case 0x1006761cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_1006761c;
    default: break;
    }
E_10067530:
    xi_st32(pnx_sp0 + (-516), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-520), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-524), (uint32_t)(in_edi));
    xi_st32(pnx_sp0 + (-528), (uint32_t)(arg1));
    xi_st8(pnx_sp0 + (-512), (uint8_t)(0u));
    xi_st8(XI_PTR(unsigned char *, arg2) + (0), (uint8_t)(0u));
    *out_eax = arg2;
    *out_ecx = (uint32_t)(uintptr_t)(self);
    xi_st32(pnx_sp0 + (-536), xi_ld32(pnx_sp0 + (-524)));
    t1 = gcPMsgDebug_do_fgetc(0u, XI_CAST(unsigned char *, (*out_ecx)), xi_ld32(pnx_sp0 + (-528)), (*out_eax), in_ebx, in_edx, esi, in_ebx, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t2 = (*out_ecx);
    t3 = (*out_edx);
    eax = t1;
    ecx = t2;
    edx = t3;
E_1006755b:
    if ((uint8_t)eax == 0xffu)
    {
        esi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-512));
        goto L_100675a7;
    }
    esi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-512));
L_1006755f: ;
E_1006755f:
    if ((uint8_t)eax == 0xau) goto L_1006756b;
E_10067563:
    if ((uint8_t)eax == 0x20u) goto L_1006756b;
E_10067567:
    if ((uint8_t)eax != 9u) goto L_10067573;
L_1006756b: ;
E_1006756b:
    if (xi_ld8(pnx_sp0 + (-512)) == 0u) goto L_1006759b;
L_10067573: ;
E_10067573:
    xi_st8(XI_PTR(unsigned char *, esi) + (0), (uint8_t)((uint8_t)eax));
    if ((uint8_t)eax == 0xau) goto L_1006757d;
E_10067579:
    if ((uint8_t)eax != 9u) goto L_1006758b;
L_1006757d: ;
E_1006757d:
    t4 = xi_ld8(pnx_sp0 + (-512));
    if ((uint8_t)t4 != 0x23u) goto L_1006759b;
E_10067584:
    if ((uint8_t)eax == 0xau) goto L_100675a7;
E_10067588:
    xi_st8(XI_PTR(unsigned char *, esi) + (0), (uint8_t)(0x20u));
L_1006758b: ;
E_1006758b:
    if ((uint8_t)eax == 0x3bu) goto L_100675a7;
E_1006758f:
    if ((uint8_t)eax == 0x7bu)
    {
        esi = esi + 1u;
        goto L_100675a7;
    }
    esi = esi + 1u;
E_10067594:
    t5 = xi_ld8(pnx_sp0 + (-512));
    if ((uint8_t)t5 == 0x7du) goto L_100675a7;
L_1006759b: ;
E_1006759b:
    xi_st32(pnx_sp0 + (-528), (uint32_t)(arg1));
    *out_eax = eax;
    *out_ecx = (uint32_t)(uintptr_t)(self);
    xi_st32(pnx_sp0 + (524), xi_ld32(pnx_sp0 + (-524)));
    t6 = gcPMsgDebug_do_fgetc(0u, XI_CAST(unsigned char *, (*out_ecx)), arg1, (*out_eax), in_ebx, edx, esi, in_ebx, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t7 = (*out_ecx);
    t8 = (*out_edx);
    eax = t6;
    ecx = t7;
    edx = t8;
E_100675a3:
    if ((uint8_t)eax != 0xffu) goto L_1006755f;
L_100675a7: ;
E_100675a7:
    xi_st8(XI_PTR(unsigned char *, esi) + (0), (uint8_t)(0u));
    if (xi_ld8(pnx_sp0 + (-512)) != 0xau)
    {
        eax = (eax & 0xffffff00u) | xi_ld8(pnx_sp0 + (-512));
        goto L_100675ce;
    }
    eax = (eax & 0xffffff00u) | xi_ld8(pnx_sp0 + (-512));
E_100675b2:
    xi_st32(pnx_sp0 + (-528), (uint32_t)(arg2));
    xi_st32(pnx_sp0 + (-532), (uint32_t)(arg1));
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (524), xi_ld32(pnx_sp0 + (-524)));
    t9 = (uint32_t)(uintptr_t)(gcPMsgDebug_do_script_parse_function_call(0u, (unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), arg1, arg2, in_ebp, in_ebx, in_edi, edx, esi, in_edi, esi, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi));
    t10 = (*out_edx);
    eax = t9;
    edx = t10;
E_100675c2:
    *out_esi = xi_ld32(pnx_sp0 + (-520));
    *out_edi = xi_ld32(pnx_sp0 + (-524));
    *out_ebp = xi_ld32(pnx_sp0 + (-516));
    *out_edx = edx;
    return eax;
L_100675ce: ;
E_100675ce:
    if ((uint8_t)eax != 0u) goto L_100675e0;
E_100675d2:
    *out_esi = xi_ld32(pnx_sp0 + (-520));
    *out_edi = xi_ld32(pnx_sp0 + (-524));
    *out_ebp = xi_ld32(pnx_sp0 + (-516));
    *out_edx = edx;
    return 0u;
L_100675e0: ;
E_100675e0:
    if ((uint8_t)eax != 0x23u) goto L_1006760f;
E_100675eb:
    eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-512));
    ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-512));
L_100675f7: ;
E_100675f7:
    t11 = xi_ld8(XI_PTR(unsigned char *, eax) + (0));
    xi_st8(XI_PTR(unsigned char *, arg2 + eax - (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (512))), (uint8_t)((uint8_t)t11));
    if ((uint8_t)t11 != 0u)
    {
        eax = eax + 1u;
        ecx = (ecx & 0xffffff00u) | t11;
        goto L_100675f7;
    }
E_10067601:
    *out_esi = xi_ld32(pnx_sp0 + (-520));
    *out_edi = xi_ld32(pnx_sp0 + (-524));
    *out_ebp = xi_ld32(pnx_sp0 + (-516));
    *out_edx = arg2 - ((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-512)));
    return arg2;
L_1006760f: ;
E_1006760f:
    xi_st32(pnx_sp0 + (-528), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-512))));
    xi_st32(pnx_sp0 + (-532), (uint32_t)(arg2));
    *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-512));
    xi_st32(pnx_sp0 + (524), xi_ld32(pnx_sp0 + (-524)));
    (script_parse_function_call(0u, (unsigned char *)(uintptr_t)(uintptr_t)(self), arg2, (uint32_t)(uintptr_t)(pnx_sp0 + (-512)), eax, in_ebp, in_ebx, in_edi, esi, in_ebx, in_edi, esi, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
    t12 = (*out_edx);
    edx = t12;
E_1006761c:
    *out_esi = xi_ld32(pnx_sp0 + (-520));
    *out_edi = xi_ld32(pnx_sp0 + (-524));
    *out_ebp = xi_ld32(pnx_sp0 + (-516));
    *out_edx = edx;
    return arg2;
    return eax;
}
