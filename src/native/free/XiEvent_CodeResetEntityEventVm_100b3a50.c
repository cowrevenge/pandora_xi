/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100b3a50.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiEvent_CodeResetEntityEventVm_100b3a50.h"
#include "XiEvent_GetActorIndex_100afb00.h"
#include "XiEvent_XiEvent_get_operand_value_100afac0.h"
#include "XiEvent_fn_100b3d70_100b3d70.h"
#include "XiEvent_fn_100b3dc0_100b3dc0.h"

void XiEvent_CodeResetEntityEventVm(unsigned char *self, uint32_t in_edi, uint32_t in_esi, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[100];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 60;
uint32_t eax;
    uint32_t ecx;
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
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
;
    xi_st32(pnx_sp0 + (-12), (uint32_t)(in_esi));
    t1 = xi_ld8(XI_PTR(unsigned char *, xi_ld16(self + (598)) + xi_ld32(self + (32)) + 1u));
    if (t1 > 5u) goto L_100b3aac;
    eax = t1;
    edx = t1;
    t2 = xi_ld32(XI_PTR(unsigned char *, 0x100b3ca8u + eax * 4u));
    switch (t2 - XI_RD)
    {
    case 0x100b3a76u: goto L_100b3a76;
    case 0x100b3ab1u: goto L_100b3ab1;
    case 0x100b3afdu: goto L_100b3afd;
    case 0x100b3b97u: goto L_100b3b97;
    case 0x100b3bf8u: goto L_100b3bf8;
    case 0x100b3c61u: goto L_100b3c61;
    default: XI_TRAP(0x100b3a6fu, "switch");
    }
    return;
L_100b3a76: ;
    xi_st32(pnx_sp0 + (-16), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8))));
    xi_st32(pnx_sp0 + (-20), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4))));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(2u));
    *out_edx = edx;
    xi_st32(pnx_sp0 + (-32), xi_ld32(pnx_sp0 + (-20)));
    t34 = (uint32_t)(uintptr_t)((XiEvent_XiEvent_get_operand_value((uint32_t *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), 2u, &pnx_callee_eax), 0u));
    t35 = (*out_edx);
    xi_st32(pnx_sp0 + (-24), (uint32_t)(t34));
    xi_st32(pnx_sp0 + (20), xi_ld32(pnx_sp0 + (-12)));
    t36 = (uint32_t)(uintptr_t)(XiEvent_GetActorIndex(0u, (unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), t34, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8)), t35, in_esi, &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi));
    t37 = (*out_ecx);
    if ((uint8_t)t36 == 1u)
    {
        ecx = t37;
        xi_st32(pnx_sp0 + (-16), (uint32_t)(0xffffffffu));
        t38 = xi_ld32(pnx_sp0 + (-4));
        xi_st32(pnx_sp0 + (-20), (uint32_t)(t38));
        xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-12)));
        XiEvent_fn_100b3dc0(0u, t38, 0xffffffffu, &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    }
L_100b3aa4: ;
    xi_st16(self + (598), (uint16_t)((uint16_t)(xi_ld16(self + (598)) + 6u)));
L_100b3aac: ;
    return;
L_100b3ab1: ;
    xi_st32(pnx_sp0 + (-16), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8))));
    xi_st32(pnx_sp0 + (-20), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4))));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(2u));
    *out_edx = edx;
    xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-20)));
    t29 = (uint32_t)(uintptr_t)((XiEvent_XiEvent_get_operand_value((uint32_t *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), 2u, &pnx_callee_eax), 0u));
    t30 = (*out_edx);
    xi_st32(pnx_sp0 + (-24), (uint32_t)(t29));
    xi_st32(pnx_sp0 + (20), xi_ld32(pnx_sp0 + (-12)));
    t31 = (uint32_t)(uintptr_t)(XiEvent_GetActorIndex(0u, (unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), t29, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8)), t30, in_esi, &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi));
    if ((uint8_t)t31 == 1u)
    {
        t32 = xi_ld8(XI_PTR(unsigned char *, xi_ld16(self + (598)) + xi_ld32(self + (32)) + 6u));
        xi_st32(pnx_sp0 + (-16), (uint32_t)(t32));
        t33 = xi_ld32(pnx_sp0 + (-4));
        xi_st32(pnx_sp0 + (-20), (uint32_t)(t33));
        xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-12)));
        XiEvent_fn_100b3dc0(0u, t33, t32, &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    }
    xi_st16(self + (598), (uint16_t)((uint16_t)(xi_ld16(self + (598)) + 7u)));
    *out_esi = xi_ld32(pnx_sp0 + (-12));
    return;
L_100b3afd: ;
    xi_st32(pnx_sp0 + (-16), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4))));
    xi_st32(pnx_sp0 + (-20), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8))));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(2u));
    *out_edx = edx;
    xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-20)));
    t22 = (uint32_t)(uintptr_t)((XiEvent_XiEvent_get_operand_value((uint32_t *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), 2u, &pnx_callee_eax), 0u));
    t23 = (*out_edx);
    xi_st32(pnx_sp0 + (-24), (uint32_t)(t22));
    xi_st32(pnx_sp0 + (20), xi_ld32(pnx_sp0 + (-12)));
    t24 = (uint32_t)(uintptr_t)(XiEvent_GetActorIndex(0u, (unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), t22, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4)), t23, in_esi, &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi));
    if ((uint8_t)t24 == 1u)
    {
        t25 = xi_ld32(pnx_sp0 + (-4));
        if (xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + (uint16_t)t25 * 4u)) != 0u)
        {
            eax = 0x10480af0u + (uint16_t)t25 * 4u;
            ecx = xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + (uint16_t)t25 * 4u));
            edx = t25;
            if (xi_ld32(XI_PTR(unsigned char *, ecx) + (212)) != 0u)
            {
                ecx = xi_ld32(XI_PTR(unsigned char *, ecx) + (212));
                xi_st32(pnx_sp0 + (-16), (uint32_t)(in_edi));
                if (xi_ld32(XI_PTR(unsigned char *, ecx) + (608)) != 0u)
                {
                    t26 = xi_ld32(pnx_sp0 + (-8));
                    xi_st16(self + (2), (uint16_t)((uint16_t)edx));
                    xi_st32(self + (8), (uint32_t)(t26));
                    t27 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, eax) + (0))) + (212))) + (608));
                    xi_st32(self + (608), (uint32_t)(t27));
                    t28 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, eax) + (0))) + (212))) + (612)) + 1u;
                    xi_st32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, eax) + (0))) + (212))) + (612), (uint32_t)(t28));
                    xi_st16(self + (598), (uint16_t)((uint16_t)(xi_ld16(self + (598)) + 6u)));
                }
            }
        }
    }
    xi_st8(self + (602), (uint8_t)(1u));
    *out_esi = xi_ld32(pnx_sp0 + (-12));
    return;
L_100b3b97: ;
    if (xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(self + (2)) * 4u)) == 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(self + (2)) * 4u));
    }
    else
    {
        eax = xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(self + (2)) * 4u));
        if (xi_ld32(XI_PTR(unsigned char *, eax) + (212)) == 0u)
        {
            eax = xi_ld32(XI_PTR(unsigned char *, eax) + (212));
        }
        else
        {
            eax = xi_ld32(XI_PTR(unsigned char *, eax) + (212));
            t17 = xi_ld32(XI_PTR(unsigned char *, eax) + (612)) - 1u;
            t18 = xi_ld32(XI_PTR(unsigned char *, eax) + (612));
            xi_st32(XI_PTR(unsigned char *, eax) + (612), (uint32_t)(t17));
            if ((int32_t)(t18 - 1u) < 0)
            {
                xi_st32(XI_PTR(unsigned char *, eax) + (612), (uint32_t)(0u));
            }
        }
    }
    t19 = xi_ld16(self + (0));
    t20 = xi_ld32(self + (604));
    t21 = xi_ld32(self + (4));
    xi_st16(self + (598), (uint16_t)((uint16_t)(xi_ld16(self + (598)) + 2u)));
    xi_st32(self + (8), (uint32_t)(t21));
    xi_st16(self + (2), (uint16_t)((uint16_t)t19));
    xi_st32(self + (608), (uint32_t)(t20));
    xi_st8(self + (602), (uint8_t)(1u));
    return;
L_100b3bf8: ;
    xi_st32(pnx_sp0 + (-16), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8))));
    xi_st32(pnx_sp0 + (-20), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4))));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(3u));
    *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8));
    xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-20)));
    t9 = (uint32_t)(uintptr_t)((XiEvent_XiEvent_get_operand_value((uint32_t *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), 3u, &pnx_callee_eax), 0u));
    t10 = (*out_edx);
    xi_st32(pnx_sp0 + (-24), (uint32_t)(t9));
    xi_st32(pnx_sp0 + (20), xi_ld32(pnx_sp0 + (-12)));
    t11 = (uint32_t)(uintptr_t)(XiEvent_GetActorIndex(0u, (unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), t9, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8)), t10, in_esi, &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi));
    if ((uint8_t)t11 != 1u) goto L_100b3c54;
    t12 = xi_ld8(XI_PTR(unsigned char *, xi_ld16(self + (598)) + xi_ld32(self + (32)) + 2u));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(t12));
    t13 = xi_ld8(XI_PTR(unsigned char *, xi_ld16(self + (598)) + xi_ld32(self + (32)) + 7u));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(t13));
    t14 = xi_ld32(self + (8));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(t14));
    t15 = xi_ld32(pnx_sp0 + (-4));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(t15));
    xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-12)));
    t16 = pnx_gcall(0x100b3cc0u, 0x0u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(t15), (uint32_t)(uintptr_t)(t14), (uint32_t)(uintptr_t)(t13), (uint32_t)(uintptr_t)(t12));
    if (t16 != 2u) goto L_100b3c54;
    xi_st8(self + (602), (uint8_t)(1u));
    *out_esi = xi_ld32(pnx_sp0 + (-12));
    return;
L_100b3c54: ;
    xi_st16(self + (598), (uint16_t)((uint16_t)(xi_ld16(self + (598)) + 8u)));
    *out_esi = xi_ld32(pnx_sp0 + (-12));
    return;
L_100b3c61: ;
    xi_st32(pnx_sp0 + (-16), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8))));
    xi_st32(pnx_sp0 + (-20), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4))));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(2u));
    *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8));
    xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-20)));
    t3 = (uint32_t)(uintptr_t)((XiEvent_XiEvent_get_operand_value((uint32_t *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), 2u, &pnx_callee_eax), 0u));
    t4 = (*out_edx);
    xi_st32(pnx_sp0 + (-24), (uint32_t)(t3));
    xi_st32(pnx_sp0 + (20), xi_ld32(pnx_sp0 + (-12)));
    t5 = (uint32_t)(uintptr_t)(XiEvent_GetActorIndex(0u, (unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), t3, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8)), t4, in_esi, &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi));
    t6 = (*out_edx);
    if ((uint8_t)t5 != 1u) goto L_100b3aa4;
    edx = t6;
    t7 = xi_ld32(pnx_sp0 + (-4));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(t7));
    xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-12)));
    t8 = XiEvent_fn_100b3d70(t7, &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_edx));
    if (t8 != 2u) goto L_100b3aa4;
    xi_st8(self + (602), (uint8_t)(1u));
    *out_esi = xi_ld32(pnx_sp0 + (-12));
    return;
}
