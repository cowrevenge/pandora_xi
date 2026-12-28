/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100b8b80.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CodeCHOCOBO_7XiEventFv_native_100b8b80.h"
#include "CodeCHOCOBO_7XiEventFv_forward_helper_1009ac10.h"
#include "CodeCHOCOBO_7XiEventFv_shared_step_10097a20.h"
#include "XiEvent_GetActorIndex_100afb00.h"
#include "XiEvent_XiEvent_get_operand_value_100afac0.h"
#include "XiEvent_getwork_100af4b0.h"

void CodeCHOCOBO_7XiEventFv_native(uint32_t pnx_entry, unsigned char *self, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t machine_ebp, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x38u;
uint32_t eax;
    uint32_t ebp;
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
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    ;
;
    switch (pnx_entry)
    {
    case 0x100b8ba2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-44)); in_esi = xi_ld32(pnx_sp0 + (-40)); in_ebp = xi_ld32(pnx_sp0 + (-36)); in_ebx = xi_ld32(pnx_sp0 + (-32)); *out_ebp = xi_ld32(pnx_sp0 + (-36)); *out_ebx = xi_ld32(pnx_sp0 + (-32)); *out_edi = xi_ld32(pnx_sp0 + (-44)); *out_esi = xi_ld32(pnx_sp0 + (-40)); goto E_100b8ba2;
    case 0x100b8ba9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-44)); in_esi = xi_ld32(pnx_sp0 + (-40)); in_ebp = xi_ld32(pnx_sp0 + (-36)); in_ebx = xi_ld32(pnx_sp0 + (-32)); *out_ebp = xi_ld32(pnx_sp0 + (-36)); *out_ebx = xi_ld32(pnx_sp0 + (-32)); *out_edi = xi_ld32(pnx_sp0 + (-44)); *out_esi = xi_ld32(pnx_sp0 + (-40)); goto E_100b8ba9;
    case 0x100b8bb0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-44)); in_esi = xi_ld32(pnx_sp0 + (-40)); in_ebp = xi_ld32(pnx_sp0 + (-36)); in_ebx = xi_ld32(pnx_sp0 + (-32)); *out_ebp = xi_ld32(pnx_sp0 + (-36)); *out_ebx = xi_ld32(pnx_sp0 + (-32)); *out_edi = xi_ld32(pnx_sp0 + (-44)); *out_esi = xi_ld32(pnx_sp0 + (-40)); goto E_100b8bb0;
    case 0x100b8bb7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-44)); in_esi = xi_ld32(pnx_sp0 + (-40)); in_ebp = xi_ld32(pnx_sp0 + (-36)); in_ebx = xi_ld32(pnx_sp0 + (-32)); *out_ebp = xi_ld32(pnx_sp0 + (-36)); *out_ebx = xi_ld32(pnx_sp0 + (-32)); *out_edi = xi_ld32(pnx_sp0 + (-44)); *out_esi = xi_ld32(pnx_sp0 + (-40)); goto E_100b8bb7;
    case 0x100b8bbeu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-44)); in_esi = xi_ld32(pnx_sp0 + (-40)); in_ebp = xi_ld32(pnx_sp0 + (-36)); in_ebx = xi_ld32(pnx_sp0 + (-32)); *out_ebp = xi_ld32(pnx_sp0 + (-36)); *out_ebx = xi_ld32(pnx_sp0 + (-32)); *out_edi = xi_ld32(pnx_sp0 + (-44)); *out_esi = xi_ld32(pnx_sp0 + (-40)); goto E_100b8bbe;
    case 0x100b8bc5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-44)); in_esi = xi_ld32(pnx_sp0 + (-40)); in_ebp = xi_ld32(pnx_sp0 + (-36)); in_ebx = xi_ld32(pnx_sp0 + (-32)); *out_ebp = xi_ld32(pnx_sp0 + (-36)); *out_ebx = xi_ld32(pnx_sp0 + (-32)); *out_edi = xi_ld32(pnx_sp0 + (-44)); *out_esi = xi_ld32(pnx_sp0 + (-40)); goto E_100b8bc5;
    case 0x100b8bc9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-44)); in_esi = xi_ld32(pnx_sp0 + (-40)); in_ebp = xi_ld32(pnx_sp0 + (-36)); in_ebx = xi_ld32(pnx_sp0 + (-32)); *out_ebp = xi_ld32(pnx_sp0 + (-36)); *out_ebx = xi_ld32(pnx_sp0 + (-32)); *out_edi = xi_ld32(pnx_sp0 + (-44)); *out_esi = xi_ld32(pnx_sp0 + (-40)); goto E_100b8bc9;
    case 0x100b8becu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100b8bec;
    case 0x100b8c0eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100b8c0e;
    case 0x100b8c1fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100b8c1f;
    case 0x100b8c41u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100b8c41;
    case 0x100b8c48u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100b8c48;
    case 0x100b8c57u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100b8c57;
    case 0x100b8c6cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100b8c6c;
    case 0x100b8c77u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100b8c77;
    case 0x100b8c81u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100b8c81;
    case 0x100b8c99u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100b8c99;
    case 0x100b8ca4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100b8ca4;
    case 0x100b8caau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100b8caa;
    case 0x100b8cc1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100b8cc1;
    case 0x100b8cccu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100b8ccc;
    case 0x100b8cd6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100b8cd6;
    case 0x100b8cf7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100b8cf7;
    case 0x100b8d0bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100b8d0b;
    case 0x100b8d19u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100b8d19;
    case 0x100b8d29u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; edi = machine_edi; goto E_100b8d29;
    case 0x100b8d31u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100b8d31;
    case 0x100b8d3cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100b8d3c;
    case 0x100b8d46u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100b8d46;
    case 0x100b8da4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100b8da4;
    case 0x100b8dafu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100b8daf;
    case 0x100b8db9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100b8db9;
    case 0x100b8e1eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100b8e1e;
    case 0x100b8e34u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100b8e34;
    case 0x100b8e3bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; edi = machine_edi; goto E_100b8e3b;
    default: break;
    }
E_100b8b80:
    xi_st32(pnx_sp0 + (-32), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(in_edi));
    t1 = xi_ld8(XI_PTR(unsigned char *, xi_ld16(self + (598)) + xi_ld32(self + (32)) + 1u));
    if (t1 > 8u)
    {
        edx = t1;
        goto L_100b8bc5;
    }
    eax = t1;
    edx = t1;
E_100b8ba2:
    t2 = xi_ld32(XI_PTR(unsigned char *, 0x100b8e44u + eax * 4u));
    switch (t2 - XI_RD)
    {
    case 0x100b8ba9u: goto L_100b8ba9;
    case 0x100b8bb0u: goto L_100b8bb0;
    case 0x100b8bb7u: goto L_100b8bb7;
    case 0x100b8bbeu: goto L_100b8bbe;
    default: XI_TRAP(0x100b8ba2u, "switch");
    }
    return;
L_100b8ba9: ;
E_100b8ba9:
    ebp = 6u;
L_100b8bc9: ;
E_100b8bc9:
    xi_st32(pnx_sp0 + (-48), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-28))));
    xi_st32(pnx_sp0 + (-52), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-24))));
    xi_st32(pnx_sp0 + (-56), (uint32_t)(2u));
    *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-28));
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x34u);
    t3 = (uint32_t)(uintptr_t)((XiEvent_XiEvent_get_operand_value((uint32_t *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), 2u, (uint32_t *)(uintptr_t)(out_eax)), (*out_eax)));
    t4 = (*out_edx);
    xi_st32(pnx_sp0 + (-56), (uint32_t)(t3));
    pnx_esp = pnx_sp0_src - 0x2cu;
    t5 = (uint32_t)(uintptr_t)(XiEvent_GetActorIndex(0u, (unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), t3, (uint32_t)(pnx_sp0_src + (uint32_t)(-24)), (uint32_t)(pnx_sp0_src + (uint32_t)(-28)), t4, in_esi, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi));
    if ((uint8_t)t5 != 1u) goto L_100b8e34;
E_100b8bec:
    if (xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + (uint16_t)xi_ld32(pnx_sp0 + (-28)) * 4u)) == 0u) goto L_100b8e34;
    eax = xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + (uint16_t)xi_ld32(pnx_sp0 + (-28)) * 4u));
    edi = 0x10480af0u + (uint16_t)xi_ld32(pnx_sp0 + (-28)) * 4u;
E_100b8c0e:
    if (!(xi_ld32(XI_PTR(unsigned char *, eax) + (288)) >> 9u & 1u)) goto L_100b8e34;
E_100b8c1f:
    t6 = xi_ld16(self + (598));
    t7 = xi_ld32(self + (32));
    xi_st8(self + (602), (uint8_t)(1u));
    if (xi_ld8(XI_PTR(unsigned char *, t6 + t7 + 1u)) > 8u) goto L_100b8e34;
    eax = xi_ld8(XI_PTR(unsigned char *, t6 + t7 + 1u));
    edx = t7;
E_100b8c41:
    t8 = xi_ld32(XI_PTR(unsigned char *, 0x100b8e68u + eax * 4u));
    switch (t8 - XI_RD)
    {
    case 0x100b8c48u: goto L_100b8c48;
    case 0x100b8c6cu: goto L_100b8c6c;
    case 0x100b8c99u: goto L_100b8c99;
    case 0x100b8cc1u: goto L_100b8cc1;
    case 0x100b8cf7u: goto L_100b8cf7;
    case 0x100b8d31u: goto L_100b8d31;
    case 0x100b8da4u: goto L_100b8da4;
    case 0x100b8e34u: goto L_100b8e34;
    default: XI_TRAP(0x100b8c41u, "switch");
    }
    return;
L_100b8bb0: ;
E_100b8bb0:
    ebp = 0x10u;
    goto L_100b8bc9;
L_100b8bb7: ;
E_100b8bb7:
    ebp = 0x12u;
    goto L_100b8bc9;
L_100b8bbe: ;
E_100b8bbe:
    ebp = 8u;
    goto L_100b8bc9;
L_100b8bc5: ;
E_100b8bc5:
    ebp = xi_ld32(pnx_sp0 + (-28));
    goto L_100b8bc9;
L_100b8c48: ;
E_100b8c48:
    if ((xi_ld8(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, edi) + (0))) + (288)) & 4u) != 0u) goto L_100b8e34;
    edi = xi_ld32(XI_PTR(unsigned char *, edi) + (0));
E_100b8c57:
    xi_st32(XI_PTR(unsigned char *, edi) + (372), (uint32_t)(0u));
    xi_st16(self + (598), (uint16_t)((uint16_t)((uint16_t)ebp + xi_ld16(self + (598)))));
    *out_ebx = xi_ld32(pnx_sp0 + (-32));
    *out_esi = xi_ld32(pnx_sp0 + (-40));
    *out_edi = xi_ld32(pnx_sp0 + (-44));
    *out_ebp = xi_ld32(pnx_sp0 + (-36));
    return;
L_100b8c6c: ;
E_100b8c6c:
    if ((xi_ld8(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, edi) + (0))) + (288)) & 4u) != 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, edi) + (0));
    }
    else
    {
        eax = xi_ld32(XI_PTR(unsigned char *, edi) + (0));
E_100b8c77:
        xi_st32(XI_PTR(unsigned char *, eax) + (372), (uint32_t)(5u));
    }
E_100b8c81:
    xi_st32(pnx_sp0 + (-48), (uint32_t)(1u));
    pnx_esp = pnx_sp0_src - 0x2cu;
    (CodeCHOCOBO_7XiEventFv_shared_step(XI_CAST(uint32_t *, xi_ld32(XI_PTR(unsigned char *, edi) + (0))), 1u), 0u);
    xi_st16(self + (598), (uint16_t)((uint16_t)((uint16_t)ebp + xi_ld16(self + (598)))));
    *out_ebx = xi_ld32(pnx_sp0 + (-32));
    *out_esi = xi_ld32(pnx_sp0 + (-40));
    *out_edi = xi_ld32(pnx_sp0 + (-44));
    *out_ebp = xi_ld32(pnx_sp0 + (-36));
    return;
L_100b8c99: ;
E_100b8c99:
    if ((xi_ld8(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, edi) + (0))) + (288)) & 4u) == 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, edi) + (0));
E_100b8ca4:
        xi_st32(XI_PTR(unsigned char *, eax) + (372), (uint32_t)(0u));
    }
E_100b8caa:
    t39 = xi_ld32(pnx_sp0 + (-44));
    xi_st8(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, edi) + (0))) + (475), (uint8_t)(0u));
    xi_st16(self + (598), (uint16_t)((uint16_t)((uint16_t)ebp + xi_ld16(self + (598)))));
    *out_ebx = xi_ld32(pnx_sp0 + (-32));
    *out_esi = xi_ld32(pnx_sp0 + (-40));
    *out_edi = t39;
    *out_ebp = xi_ld32(pnx_sp0 + (-36));
    return;
L_100b8cc1: ;
E_100b8cc1:
    if ((xi_ld8(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, edi) + (0))) + (288)) & 4u) != 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, edi) + (0));
    }
    else
    {
        eax = xi_ld32(XI_PTR(unsigned char *, edi) + (0));
E_100b8ccc:
        xi_st32(XI_PTR(unsigned char *, eax) + (372), (uint32_t)(0x55u));
    }
E_100b8cd6:
    xi_st32(pnx_sp0 + (-48), (uint32_t)(6u));
    *out_eax = eax;
    pnx_esp = pnx_sp0_src - 0x2cu;
    t37 = (uint32_t)(uintptr_t)((XiEvent_getwork((uint32_t)(uintptr_t)(self), 0u, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax)));
    t38 = xi_ld32(pnx_sp0 + (-44));
    xi_st8(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, edi) + (0))) + (475), (uint8_t)((uint8_t)(t37 + 1u)));
    xi_st16(self + (598), (uint16_t)((uint16_t)((uint16_t)ebp + xi_ld16(self + (598)))));
    *out_ebx = xi_ld32(pnx_sp0 + (-32));
    *out_esi = xi_ld32(pnx_sp0 + (-40));
    *out_edi = t38;
    *out_ebp = xi_ld32(pnx_sp0 + (-36));
    return;
L_100b8cf7: ;
E_100b8cf7:
    if (!(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, edi) + (0))) + (288)) >> 0xau & 1u)) goto L_100b8e3b;
    edx = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, edi) + (0))) + (288)) >> 0xau;
    edi = xi_ld32(XI_PTR(unsigned char *, edi) + (0));
E_100b8d0b:
    if (xi_ld32(XI_PTR(unsigned char *, edi) + (164)) == 0u) goto L_100b8e3b;
    ecx = xi_ld32(XI_PTR(unsigned char *, edi) + (164));
E_100b8d19:
    *out_eax = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
    t35 = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
    pnx_esp = pnx_sp0_src - 0x2cu;
    t36 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t35) + (484))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(ecx));
    if ((uint8_t)t36 != 0u) goto L_100b8e34;
E_100b8d29:
    *out_ebx = xi_ld32(pnx_sp0 + (-32));
    *out_esi = xi_ld32(pnx_sp0 + (-40));
    *out_edi = xi_ld32(pnx_sp0 + (-44));
    *out_ebp = xi_ld32(pnx_sp0 + (-36));
    return;
L_100b8d31: ;
E_100b8d31:
    if ((xi_ld8(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, edi) + (0))) + (288)) & 4u) != 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, edi) + (0));
    }
    else
    {
        eax = xi_ld32(XI_PTR(unsigned char *, edi) + (0));
E_100b8d3c:
        xi_st32(XI_PTR(unsigned char *, eax) + (372), (uint32_t)(5u));
    }
E_100b8d46:
    xi_st32(pnx_sp0 + (-48), (uint32_t)(2u));
    *out_eax = eax;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x2cu;
    t22 = (CodeCHOCOBO_7XiEventFv_shared_step(XI_CAST(uint32_t *, xi_ld32(XI_PTR(unsigned char *, edi) + (0))), 2u), 0u);
    t23 = (*out_edx);
    xi_st32(pnx_sp0 + (-48), (uint32_t)(6u));
    *out_edx = t23;
    t24 = (uint32_t)(uintptr_t)((XiEvent_getwork((uint32_t)(uintptr_t)(self), 0u, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax)));
    t25 = (*out_edx);
    xi_st32(pnx_sp0 + (-48), (uint32_t)(8u));
    xi_st16(pnx_sp0 + (-20), (uint16_t)((uint16_t)(t24 + 0x20u)));
    *out_eax = t24 + 0x20u;
    *out_edx = t25;
    t26 = (uint32_t)(uintptr_t)((XiEvent_getwork((uint32_t)(uintptr_t)(self), 0u, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax)));
    t27 = (*out_edx);
    xi_st32(pnx_sp0 + (-48), (uint32_t)(0xau));
    xi_st16(pnx_sp0 + (-16), (uint16_t)((uint16_t)t26));
    *out_edx = t27;
    t28 = (uint32_t)(uintptr_t)((XiEvent_getwork((uint32_t)(uintptr_t)(self), 0u, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax)));
    t29 = (*out_edx);
    xi_st32(pnx_sp0 + (-48), (uint32_t)(0xcu));
    xi_st16(pnx_sp0 + (-18), (uint16_t)((uint16_t)t28));
    *out_edx = t29;
    t30 = (uint32_t)(uintptr_t)((XiEvent_getwork((uint32_t)(uintptr_t)(self), 0u, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax)));
    t31 = (*out_edx);
    xi_st32(pnx_sp0 + (-48), (uint32_t)(0xeu));
    xi_st16(pnx_sp0 + (-10), (uint16_t)((uint16_t)t30));
    *out_edx = t31;
    t32 = (uint32_t)(uintptr_t)((XiEvent_getwork((uint32_t)(uintptr_t)(self), 0u, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax)));
    t33 = (*out_edx);
    xi_st16(pnx_sp0 + (-14), (uint16_t)((uint16_t)t32));
    xi_st16(pnx_sp0 + (-12), (uint16_t)(0u));
    xi_st32(pnx_sp0 + (-48), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-20))));
    eax = t32;
    edx = t33;
L_100b8e1e: ;
E_100b8e1e:
    t34 = xi_ld32(XI_PTR(unsigned char *, edi) + (0));
    xi_st16(pnx_sp0 + (-4), (uint16_t)(0u));
    xi_st16(pnx_sp0 + (-6), (uint16_t)(0u));
    xi_st16(pnx_sp0 + (-8), (uint16_t)(0u));
    pnx_esp = pnx_sp0_src - 0x2cu;
    (CodeCHOCOBO_7XiEventFv_forward_helper(eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
L_100b8e34: ;
E_100b8e34:
    xi_st16(self + (598), (uint16_t)((uint16_t)((uint16_t)ebp + xi_ld16(self + (598)))));
L_100b8e3b: ;
E_100b8e3b:
    *out_ebx = xi_ld32(pnx_sp0 + (-32));
    *out_esi = xi_ld32(pnx_sp0 + (-40));
    *out_edi = xi_ld32(pnx_sp0 + (-44));
    *out_ebp = xi_ld32(pnx_sp0 + (-36));
    return;
L_100b8da4: ;
E_100b8da4:
    if ((xi_ld8(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, edi) + (0))) + (288)) & 4u) != 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, edi) + (0));
    }
    else
    {
        eax = xi_ld32(XI_PTR(unsigned char *, edi) + (0));
E_100b8daf:
        xi_st32(XI_PTR(unsigned char *, eax) + (372), (uint32_t)(5u));
    }
E_100b8db9:
    xi_st32(pnx_sp0 + (-48), (uint32_t)(2u));
    *out_eax = eax;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x2cu;
    t9 = (CodeCHOCOBO_7XiEventFv_shared_step(XI_CAST(uint32_t *, xi_ld32(XI_PTR(unsigned char *, edi) + (0))), 2u), 0u);
    t10 = (*out_edx);
    xi_st32(pnx_sp0 + (-48), (uint32_t)(6u));
    *out_edx = t10;
    t11 = (uint32_t)(uintptr_t)((XiEvent_getwork((uint32_t)(uintptr_t)(self), 0u, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax)));
    t12 = (*out_edx);
    xi_st32(pnx_sp0 + (-48), (uint32_t)(8u));
    xi_st16(pnx_sp0 + (-20), (uint16_t)((uint16_t)(t11 + 0x20u)));
    *out_eax = t11 + 0x20u;
    *out_edx = t12;
    t13 = (uint32_t)(uintptr_t)((XiEvent_getwork((uint32_t)(uintptr_t)(self), 0u, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax)));
    t14 = (*out_edx);
    xi_st32(pnx_sp0 + (-48), (uint32_t)(0xau));
    xi_st16(pnx_sp0 + (-16), (uint16_t)((uint16_t)t13));
    *out_edx = t14;
    t15 = (uint32_t)(uintptr_t)((XiEvent_getwork((uint32_t)(uintptr_t)(self), 0u, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax)));
    t16 = (*out_edx);
    xi_st32(pnx_sp0 + (-48), (uint32_t)(0xcu));
    xi_st16(pnx_sp0 + (-18), (uint16_t)((uint16_t)t15));
    *out_edx = t16;
    t17 = (uint32_t)(uintptr_t)((XiEvent_getwork((uint32_t)(uintptr_t)(self), 0u, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax)));
    t18 = (*out_edx);
    xi_st32(pnx_sp0 + (-48), (uint32_t)(0xeu));
    xi_st16(pnx_sp0 + (-10), (uint16_t)((uint16_t)t17));
    *out_edx = t18;
    t19 = (uint32_t)(uintptr_t)((XiEvent_getwork((uint32_t)(uintptr_t)(self), 0u, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax)));
    t20 = (*out_edx);
    xi_st32(pnx_sp0 + (-48), (uint32_t)(0x10u));
    xi_st16(pnx_sp0 + (-14), (uint16_t)((uint16_t)t19));
    t21 = (uint32_t)(uintptr_t)((XiEvent_getwork((uint32_t)(uintptr_t)(self), 0u, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax)));
    xi_st16(pnx_sp0 + (-12), (uint16_t)((uint16_t)t21));
    xi_st32(pnx_sp0 + (-48), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-20))));
    eax = t21;
    edx = (uint32_t)(pnx_sp0_src + (uint32_t)(-20));
    goto L_100b8e1e;
}
