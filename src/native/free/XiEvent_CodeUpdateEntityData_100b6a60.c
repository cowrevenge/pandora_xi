/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100b6a60.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiEvent_CodeUpdateEntityData_100b6a60.h"
#include "XiEvent_CodeUpdateEntityData_inner_step_1008a790.h"
#include "XiEvent_GetActorIndex_100afb00.h"
#include "XiEvent_XiEvent_get_operand_value_100afac0.h"
#include "XiEvent_getwork_100af4b0.h"

void XiEvent_CodeUpdateEntityData(unsigned char *self, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t pnx_sp0_src, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_eax, uint32_t *out_ebx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_esi = 0u;
    uint32_t reg_ecx = (uint32_t)(uintptr_t)(self);
    double d25;
    uint32_t eax;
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
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;

    xi_st32(pnx_sp0 + (-12), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(in_edi));
    t1 = xi_ld8(XI_PTR(unsigned char *, xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x256u)) + xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x20u)) + 1u));
    if (t1 > 8u) goto L_100b6db8;
    eax = t1;
    edx = t1;
    switch (eax)
    {
    case 0: goto L_100b6a90;
    case 1: goto L_100b6acc;
    case 2: goto L_100b6b2e;
    case 3: goto L_100b6b6a;
    case 4: goto L_100b6bcc;
    case 5: goto L_100b6c47;
    case 6: goto L_100b6cb7;
    case 7: goto L_100b6d29;
    case 8: goto L_100b6d65;
    default: XI_TRAP(0u, "switch");
    }
    return;
L_100b6a90: ;
    if (xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 2u)) * 4u)) != 0u)
    {
        eax = xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 2u));
        xi_st32(pnx_sp0 + (-24), (uint32_t)(2u));
        *out_eax = eax;
        { pnx_callee_eax = (*out_eax); reg_ecx = (uint32_t)(uintptr_t)(self); t37 = (XiEvent_getwork(2u, (*out_esi), (pnx_sp0_src - 0x1cu), &pnx_callee_eax, &reg_ecx, out_edx), pnx_callee_eax); }
        xi_st32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 2u)) * 4u)) + 0xdcu), (uint32_t)(t37));
    }
    xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x256u), (uint16_t)((uint16_t)(xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x256u)) + 4u)));
    return;
L_100b6acc: ;
    xi_st32(pnx_sp0 + (-24), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-8))));
    xi_st32(pnx_sp0 + (-28), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-4))));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(2u));
    *out_edx = edx;
    t32 = (XiEvent_XiEvent_get_operand_value(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)(self)), 2u, &pnx_callee_eax), pnx_callee_eax);
    t33 = (*out_edx);
    xi_st32(pnx_sp0 + (-32), (uint32_t)(t32));
    t34 = XiEvent_GetActorIndex(0u, XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self)), t32, (uint32_t)(pnx_sp0_src + (uint32_t)(-4)), (uint32_t)(pnx_sp0_src + (uint32_t)(-8)), t33, (*out_esi), (pnx_sp0_src - 0x24u), &pnx_callee_eax, &reg_ecx, out_edx, &pnx_callee_esi);
    if ((uint8_t)t34 != 1u) goto L_100b6db1;
    if (xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + (uint16_t)xi_ld32(pnx_sp0 + (-8)) * 4u)) == 0u) goto L_100b6db1;
    eax = xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + (uint16_t)xi_ld32(pnx_sp0 + (-8)) * 4u));
    edx = (uint16_t)xi_ld32(pnx_sp0 + (-8));
    edi = 0x10480af0u + (uint16_t)xi_ld32(pnx_sp0 + (-8)) * 4u;
    xi_st32(pnx_sp0 + (-24), (uint32_t)(6u));
    *out_eax = eax;
    { pnx_callee_eax = (*out_eax); reg_ecx = (uint32_t)(uintptr_t)(self); t35 = (XiEvent_getwork(6u, (*out_esi), (pnx_sp0_src - 0x1cu), &pnx_callee_eax, &reg_ecx, out_edx), pnx_callee_eax); }
    t36 = xi_ld32(pnx_sp0 + (-20));
    xi_st32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, edi)) + 0xdcu), (uint32_t)(t35));
    xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x256u), (uint16_t)((uint16_t)(xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x256u)) + 8u)));
    *out_ebx = xi_ld32(pnx_sp0 + (-12));
    *out_esi = xi_ld32(pnx_sp0 + (-16));
    *out_edi = t36;
    return;
L_100b6b2e: ;
    if (xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 2u)) * 4u)) != 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 2u)) * 4u));
        edx = xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 2u));
        xi_st32(pnx_sp0 + (-24), (uint32_t)(2u));
        *out_eax = eax;
        { pnx_callee_eax = (*out_eax); reg_ecx = (uint32_t)(uintptr_t)(self); t31 = (XiEvent_getwork(2u, (*out_esi), (pnx_sp0_src - 0x1cu), &pnx_callee_eax, &reg_ecx, out_edx), pnx_callee_eax); }
        xi_st32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 2u)) * 4u)) + 0xe0u), (uint32_t)(t31));
    }
    xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x256u), (uint16_t)((uint16_t)(xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x256u)) + 4u)));
    return;
L_100b6b6a: ;
    xi_st32(pnx_sp0 + (-24), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-8))));
    xi_st32(pnx_sp0 + (-28), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-4))));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(2u));
    *out_edx = edx;
    t26 = (XiEvent_XiEvent_get_operand_value(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)(self)), 2u, &pnx_callee_eax), pnx_callee_eax);
    t27 = (*out_edx);
    xi_st32(pnx_sp0 + (-32), (uint32_t)(t26));
    t28 = XiEvent_GetActorIndex(0u, XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self)), t26, (uint32_t)(pnx_sp0_src + (uint32_t)(-4)), (uint32_t)(pnx_sp0_src + (uint32_t)(-8)), t27, (*out_esi), (pnx_sp0_src - 0x24u), &pnx_callee_eax, &reg_ecx, out_edx, &pnx_callee_esi);
    if ((uint8_t)t28 != 1u) goto L_100b6db1;
    if (xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + (uint16_t)xi_ld32(pnx_sp0 + (-8)) * 4u)) == 0u) goto L_100b6db1;
    eax = xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + (uint16_t)xi_ld32(pnx_sp0 + (-8)) * 4u));
    edx = (uint16_t)xi_ld32(pnx_sp0 + (-8));
    edi = 0x10480af0u + (uint16_t)xi_ld32(pnx_sp0 + (-8)) * 4u;
    xi_st32(pnx_sp0 + (-24), (uint32_t)(6u));
    *out_eax = eax;
    { pnx_callee_eax = (*out_eax); reg_ecx = (uint32_t)(uintptr_t)(self); t29 = (XiEvent_getwork(6u, (*out_esi), (pnx_sp0_src - 0x1cu), &pnx_callee_eax, &reg_ecx, out_edx), pnx_callee_eax); }
    t30 = xi_ld32(pnx_sp0 + (-20));
    xi_st32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, edi)) + 0xe0u), (uint32_t)(t29));
    xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x256u), (uint16_t)((uint16_t)(xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x256u)) + 8u)));
    *out_ebx = xi_ld32(pnx_sp0 + (-12));
    *out_esi = xi_ld32(pnx_sp0 + (-16));
    *out_edi = t30;
    return;
L_100b6bcc: ;
    xi_st32(pnx_sp0 + (-24), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-8))));
    xi_st32(pnx_sp0 + (-28), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-4))));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(2u));
    *out_edx = (uint32_t)(pnx_sp0_src + (uint32_t)(-8));
    t19 = (XiEvent_XiEvent_get_operand_value(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)(self)), 2u, &pnx_callee_eax), pnx_callee_eax);
    t20 = (*out_edx);
    xi_st32(pnx_sp0 + (-32), (uint32_t)(t19));
    t21 = XiEvent_GetActorIndex(0u, XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self)), t19, (uint32_t)(pnx_sp0_src + (uint32_t)(-4)), (uint32_t)(pnx_sp0_src + (uint32_t)(-8)), t20, (*out_esi), (pnx_sp0_src - 0x24u), &pnx_callee_eax, &reg_ecx, out_edx, &pnx_callee_esi);
    t22 = (*out_edx);
    if ((uint8_t)t21 != 1u) goto L_100b6db1;
    edx = t22;
    if (xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + (uint16_t)xi_ld32(pnx_sp0 + (-8)) * 4u)) == 0u) goto L_100b6db1;
    eax = xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + (uint16_t)xi_ld32(pnx_sp0 + (-8)) * 4u));
    if (xi_ld32(XI_PTR(unsigned char *, eax + 0xd4u)) == 0u) goto L_100b6db1;
    edi = xi_ld32(XI_PTR(unsigned char *, eax + 0xd4u));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(6u));
    *out_eax = eax;
    { pnx_callee_eax = (*out_eax); reg_ecx = (uint32_t)(uintptr_t)(self); t23 = (XiEvent_getwork(6u, (*out_esi), (pnx_sp0_src - 0x1cu), &pnx_callee_eax, &reg_ecx, out_edx), pnx_callee_eax); }
    xi_st32(pnx_sp0 + (-8), (uint32_t)(t23));
    t24 = xi_ld32(pnx_sp0 + (-20));
    d25 = xi_fr(pnx_fcw, (double)(int32_t)t23 * (double)(XI_GLOBAL(float, 0x1032a378u)));
    xi_stf32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, edi + 0x260u)) + 0x168u), (float)((float)d25));
    xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x256u), (uint16_t)((uint16_t)(xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x256u)) + 8u)));
    *out_ebx = xi_ld32(pnx_sp0 + (-12));
    *out_esi = xi_ld32(pnx_sp0 + (-16));
    *out_edi = t24;
    return;
L_100b6c47: ;
    xi_st32(pnx_sp0 + (-24), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-8))));
    xi_st32(pnx_sp0 + (-28), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-4))));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(2u));
    *out_edx = edx;
    t14 = (XiEvent_XiEvent_get_operand_value(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)(self)), 2u, &pnx_callee_eax), pnx_callee_eax);
    t15 = (*out_edx);
    xi_st32(pnx_sp0 + (-32), (uint32_t)(t14));
    t16 = XiEvent_GetActorIndex(0u, XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self)), t14, (uint32_t)(pnx_sp0_src + (uint32_t)(-4)), (uint32_t)(pnx_sp0_src + (uint32_t)(-8)), t15, (*out_esi), (pnx_sp0_src - 0x24u), &pnx_callee_eax, &reg_ecx, out_edx, &pnx_callee_esi);
    if ((uint8_t)t16 == 1u)
    {
        if (xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + (uint16_t)xi_ld32(pnx_sp0 + (-8)) * 4u)) != 0u)
        {
            eax = xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + (uint16_t)xi_ld32(pnx_sp0 + (-8)) * 4u));
            t17 = xi_ld32(XI_PTR(unsigned char *, eax + 0x120u));
            t18 = t17 ^ ((xi_ld8(XI_PTR(unsigned char *, xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x256u)) + xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x20u)) + 6u)) << 0x15u ^ t17) & 0x200000u);
            xi_st32(XI_PTR(unsigned char *, eax + 0x120u), (uint32_t)(t18));
        }
    }
    xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x256u), (uint16_t)((uint16_t)(xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x256u)) + 7u)));
    *out_ebx = xi_ld32(pnx_sp0 + (-12));
    *out_esi = xi_ld32(pnx_sp0 + (-16));
    *out_edi = xi_ld32(pnx_sp0 + (-20));
    return;
L_100b6cb7: ;
    xi_st32(pnx_sp0 + (-24), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-8))));
    xi_st32(pnx_sp0 + (-28), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-4))));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(2u));
    *out_edx = edx;
    t9 = (XiEvent_XiEvent_get_operand_value(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)(self)), 2u, &pnx_callee_eax), pnx_callee_eax);
    t10 = (*out_edx);
    xi_st32(pnx_sp0 + (-32), (uint32_t)(t9));
    t11 = XiEvent_GetActorIndex(0u, XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self)), t9, (uint32_t)(pnx_sp0_src + (uint32_t)(-4)), (uint32_t)(pnx_sp0_src + (uint32_t)(-8)), t10, (*out_esi), (pnx_sp0_src - 0x24u), &pnx_callee_eax, &reg_ecx, out_edx, &pnx_callee_esi);
    if ((uint8_t)t11 != 1u) goto L_100b6d1a;
    if (xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + (uint16_t)xi_ld32(pnx_sp0 + (-8)) * 4u)) == 0u) goto L_100b6d1a;
    eax = xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + (uint16_t)xi_ld32(pnx_sp0 + (-8)) * 4u));
    if (xi_ld32(XI_PTR(unsigned char *, eax + 0x1c4u)) == 0u) goto L_100b6d1a;
    edx = xi_ld32(XI_PTR(unsigned char *, eax + 0x1c4u));
    if (xi_ld32(XI_PTR(unsigned char *, eax + 0xa0u)) == 0u) goto L_100b6d1a;
    ecx = xi_ld32(XI_PTR(unsigned char *, eax + 0xa0u));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(ecx));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(edx));
    *out_eax = xi_ld32(XI_PTR(unsigned char *, ecx));
    t12 = xi_ld32(XI_PTR(unsigned char *, ecx));
    t13 = pnx_gcall_at((pnx_sp0_src - 0x14u), xi_ld32(XI_PTR(unsigned char *, t12 + 0x2a0u)), 0x12u, 0u, ecx, 0u, 2u, edx, ecx);
    if ((uint8_t)t13 != 1u) goto L_100b6d1a;
    eax = t13;
    xi_st8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x25au), (uint8_t)((uint8_t)eax));
    *out_ebx = xi_ld32(pnx_sp0 + (-12));
    *out_esi = xi_ld32(pnx_sp0 + (-16));
    *out_edi = xi_ld32(pnx_sp0 + (-20));
    return;
L_100b6d1a: ;
    xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x256u), (uint16_t)((uint16_t)(xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x256u)) + 6u)));
    *out_ebx = xi_ld32(pnx_sp0 + (-12));
    *out_esi = xi_ld32(pnx_sp0 + (-16));
    *out_edi = xi_ld32(pnx_sp0 + (-20));
    return;
L_100b6d29: ;
    if (xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 2u)) * 4u)) != 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 2u)) * 4u));
        xi_st32(pnx_sp0 + (-24), (uint32_t)(2u));
        *out_eax = eax;
        { pnx_callee_eax = (*out_eax); reg_ecx = (uint32_t)(uintptr_t)(self); t8 = (XiEvent_getwork(2u, (*out_esi), (pnx_sp0_src - 0x1cu), &pnx_callee_eax, &reg_ecx, out_edx), pnx_callee_eax); }
        xi_st32(pnx_sp0 + (-24), (uint32_t)(t8));
        XiEvent_CodeUpdateEntityData_inner_step(XI_CAST(unsigned char *, xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 2u)) * 4u))), xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 2u)) * 4u)));
    }
    xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x256u), (uint16_t)((uint16_t)(xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x256u)) + 4u)));
    return;
L_100b6d65: ;
    xi_st32(pnx_sp0 + (-24), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-8))));
    xi_st32(pnx_sp0 + (-28), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-4))));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(2u));
    *out_edx = edx;
    t3 = (XiEvent_XiEvent_get_operand_value(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)(self)), 2u, &pnx_callee_eax), pnx_callee_eax);
    t4 = (*out_edx);
    xi_st32(pnx_sp0 + (-32), (uint32_t)(t3));
    t5 = XiEvent_GetActorIndex(0u, XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self)), t3, (uint32_t)(pnx_sp0_src + (uint32_t)(-4)), (uint32_t)(pnx_sp0_src + (uint32_t)(-8)), t4, (*out_esi), (pnx_sp0_src - 0x24u), &pnx_callee_eax, &reg_ecx, out_edx, &pnx_callee_esi);
    if ((uint8_t)t5 == 1u)
    {
        if (xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + (uint16_t)xi_ld32(pnx_sp0 + (-8)) * 4u)) != 0u)
        {
            eax = xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + (uint16_t)xi_ld32(pnx_sp0 + (-8)) * 4u));
            edx = (uint16_t)xi_ld32(pnx_sp0 + (-8));
            edi = 0x10480af0u + (uint16_t)xi_ld32(pnx_sp0 + (-8)) * 4u;
            xi_st32(pnx_sp0 + (-24), (uint32_t)(6u));
            *out_eax = eax;
            *out_edx = edx;
            { pnx_callee_eax = (*out_eax); reg_ecx = (uint32_t)(uintptr_t)(self); t6 = (XiEvent_getwork(6u, (*out_esi), (pnx_sp0_src - 0x1cu), &pnx_callee_eax, &reg_ecx, out_edx), pnx_callee_eax); }
            t7 = (*out_edx);
            xi_st32(pnx_sp0 + (-24), (uint32_t)(t6));
            XiEvent_CodeUpdateEntityData_inner_step(XI_CAST(unsigned char *, xi_ld32(XI_PTR(unsigned char *, edi))), xi_ld32(XI_PTR(unsigned char *, edi)));
        }
    }
L_100b6db1: ;
    xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x256u), (uint16_t)((uint16_t)(xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x256u)) + 8u)));
L_100b6db8: ;
    return;
}
