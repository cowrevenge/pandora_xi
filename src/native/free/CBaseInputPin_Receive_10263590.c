/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10263590.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CBaseInputPin_Receive_10263590.h"
#include "CBaseFilter_NotifyEvent_10261a00.h"

uint32_t CBaseInputPin_Receive(uint32_t arg1, uint32_t arg2, uint32_t in_ebp, uint32_t in_edi, uint32_t in_esi, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    unsigned char pnx_frame[96];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 56;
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
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
;
    xi_st32(pnx_sp0 + (-4), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-12), (uint32_t)(in_edi));
    if (arg2 != 0u) goto L_102635a6;
    return 0x80004003u;
L_102635a6: ;
    *out_eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (-152));
    t1 = xi_ld32(XI_PTR(unsigned char *, arg1) + (-152));
    xi_st32(pnx_sp0 + (-28), xi_ld32(pnx_sp0 + (-12)));
    t2 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t1) + (56))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(arg1 - 0x98u));
    if (t2 != 0u)
    {
        eax = t2;
        goto L_102636ed;
    }
    eax = t2;
    xi_st32(pnx_sp0 + (-16), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (8))));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(0x1033e8d8u));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(arg2));
    *out_eax = eax;
    t3 = xi_ld32(XI_PTR(unsigned char *, arg2) + (0));
    xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-12)));
    t4 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t3) + (0))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(t3), (uint32_t)(uintptr_t)(arg2), 0x1033e8d8u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (8))));
    t5 = (*out_ecx);
    if ((int32_t)t4 < 0)
    {
        eax = t4;
        ecx = t5;
        goto L_10263602;
    }
    xi_st32(pnx_sp0 + (-16), (uint32_t)(arg1 + 0x10u));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(0x30u));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(arg2));
    *out_eax = arg2;
    *out_edx = arg1 + 0x10u;
    xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-12)));
    t6 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg2) + (0))) + (76))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, arg2) + (0))), (uint32_t)(uintptr_t)(arg2), 0x30u, (uint32_t)(uintptr_t)(arg1 + 0x10u));
    t7 = (*out_edx);
    xi_st32(pnx_sp0 + (-16), (uint32_t)(arg2));
    pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg2) + (0))) + (8))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, arg2) + (0))), (uint32_t)(uintptr_t)(arg2));
    if ((int32_t)t6 >= 0) goto L_1026369f;
    edi = t6;
    *out_esi = xi_ld32(pnx_sp0 + (-8));
    *out_edi = xi_ld32(pnx_sp0 + (-12));
    *out_ebp = xi_ld32(pnx_sp0 + (-4));
    return edi;
L_10263602: ;
    xi_st32(XI_PTR(unsigned char *, arg1) + (16), (uint32_t)(0x30u));
    xi_st32(XI_PTR(unsigned char *, arg1) + (20), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, arg1) + (48), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, arg1) + (24), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(arg2));
    *out_eax = eax;
    *out_edx = xi_ld32(XI_PTR(unsigned char *, arg2) + (0));
    t8 = xi_ld32(XI_PTR(unsigned char *, arg2) + (0));
    xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-12)));
    t9 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t8) + (60))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(ecx), (uint32_t)(uintptr_t)(arg2));
    t10 = (*out_ecx);
    t11 = (*out_edx);
    if (t9 != 0u)
    {
        ecx = t10;
        edx = t11;
    }
    else
    {
        ecx = t10;
        edx = t11;
        t12 = (xi_ld32(XI_PTR(unsigned char *, arg1) + (24)) & 0xffffff00u) | (uint8_t)(xi_ld32(XI_PTR(unsigned char *, arg1) + (24)) | 4u);
        xi_st32(XI_PTR(unsigned char *, arg1) + (24), (uint32_t)(t12));
    }
    xi_st32(pnx_sp0 + (-16), (uint32_t)(arg2));
    *out_eax = xi_ld32(XI_PTR(unsigned char *, arg2) + (0));
    *out_edx = edx;
    t13 = xi_ld32(XI_PTR(unsigned char *, arg2) + (0));
    xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-12)));
    t14 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t13) + (36))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(ecx), (uint32_t)(uintptr_t)(arg2));
    t15 = (*out_edx);
    if (t14 != 0u)
    {
        eax = t14;
        edx = t15;
    }
    else
    {
        edx = t15;
        t16 = (xi_ld32(XI_PTR(unsigned char *, arg1) + (24)) & 0xffffff00u) | (uint8_t)(xi_ld32(XI_PTR(unsigned char *, arg1) + (24)) | 2u);
        xi_st32(XI_PTR(unsigned char *, arg1) + (24), (uint32_t)(t16));
        eax = t16;
    }
    xi_st32(pnx_sp0 + (-16), (uint32_t)(arg2));
    *out_eax = eax;
    xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-12)));
    t17 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg2) + (0))) + (28))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, arg2) + (0))), (uint32_t)(uintptr_t)(arg2));
    if (t17 == 0u)
    {
        t18 = (xi_ld32(XI_PTR(unsigned char *, arg1) + (24)) & 0xffffff00u) | (uint8_t)(xi_ld32(XI_PTR(unsigned char *, arg1) + (24)) | 1u);
        xi_st32(XI_PTR(unsigned char *, arg1) + (24), (uint32_t)(t18));
    }
    xi_st32(pnx_sp0 + (-16), (uint32_t)(arg1 + 0x28u));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(arg1 + 0x20u));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(arg2));
    *out_eax = arg1 + 0x28u;
    xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-12)));
    t19 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg2) + (0))) + (20))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(arg1 + 0x20u), (uint32_t)(uintptr_t)(arg2), (uint32_t)(uintptr_t)(arg1 + 0x20u), (uint32_t)(uintptr_t)(arg1 + 0x28u));
    t20 = (*out_ecx);
    if ((int32_t)t19 < 0)
    {
        ecx = t20;
    }
    else
    {
        ecx = t20;
        xi_st32(XI_PTR(unsigned char *, arg1) + (24), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, arg1) + (24)) | 0x110u));
    }
    xi_st32(pnx_sp0 + (-16), (uint32_t)(arg1 + 0x34u));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(arg2));
    *out_eax = arg1 + 0x34u;
    xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-12)));
    t21 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg2) + (0))) + (52))), 0x10u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(ecx), (uint32_t)(uintptr_t)(arg2), (uint32_t)(uintptr_t)(arg1 + 0x34u));
    if (t21 != 0u)
    {
        eax = t21;
    }
    else
    {
        t22 = (xi_ld32(XI_PTR(unsigned char *, arg1) + (24)) & 0xffffff00u) | (uint8_t)(xi_ld32(XI_PTR(unsigned char *, arg1) + (24)) | 8u);
        xi_st32(XI_PTR(unsigned char *, arg1) + (24), (uint32_t)(t22));
        eax = t22;
    }
    xi_st32(pnx_sp0 + (-16), (uint32_t)(arg1 + 0x38u));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(arg2));
    *out_edx = arg1 + 0x38u;
    t23 = xi_ld32(XI_PTR(unsigned char *, arg2) + (0));
    xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-12)));
    pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t23) + (12))), 0x10u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(t23), (uint32_t)(uintptr_t)(arg2), (uint32_t)(uintptr_t)(arg1 + 0x38u));
    t24 = (*out_ecx);
    t25 = (*out_edx);
    xi_st32(pnx_sp0 + (-16), (uint32_t)(arg2));
    *out_eax = xi_ld32(XI_PTR(unsigned char *, arg2) + (0));
    *out_edx = t25;
    t26 = xi_ld32(XI_PTR(unsigned char *, arg2) + (0));
    t27 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t26) + (44))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(t24), (uint32_t)(uintptr_t)(arg2));
    t28 = (*out_edx);
    xi_st32(XI_PTR(unsigned char *, arg1) + (28), (uint32_t)(t27));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(arg2));
    t29 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg2) + (0))) + (16))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, arg2) + (0))), (uint32_t)(uintptr_t)(arg2));
    xi_st32(XI_PTR(unsigned char *, arg1) + (60), (uint32_t)(t29));
L_1026369f: ;
    if ((xi_ld8(XI_PTR(unsigned char *, arg1) + (24)) & 8u) != 0u) goto L_102636ad;
    *out_esi = xi_ld32(pnx_sp0 + (-8));
    *out_edi = xi_ld32(pnx_sp0 + (-12));
    *out_ebp = xi_ld32(pnx_sp0 + (-4));
    return 0u;
L_102636ad: ;
    t30 = xi_ld32(XI_PTR(unsigned char *, arg1) + (52));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(t30));
    *out_eax = t30;
    *out_edx = xi_ld32(XI_PTR(unsigned char *, arg1) + (-152));
    t31 = xi_ld32(XI_PTR(unsigned char *, arg1) + (-152));
    xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-12)));
    t32 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t31) + (32))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(arg1 - 0x98u), (uint32_t)(uintptr_t)(t30));
    t33 = (*out_edx);
    if (t32 != 0u)
    {
        edx = t33;
        goto L_102636c3;
    }
    eax = t32;
    *out_esi = xi_ld32(pnx_sp0 + (-8));
    *out_edi = xi_ld32(pnx_sp0 + (-12));
    *out_ebp = xi_ld32(pnx_sp0 + (-4));
    return eax;
L_102636c3: ;
    xi_st32(pnx_sp0 + (-16), (uint32_t)(arg1 - 0x8cu));
    t34 = xi_ld32(XI_PTR(unsigned char *, arg1) + (-140));
    xi_st8(XI_PTR(unsigned char *, arg1) + (-116), (uint8_t)(1u));
    *out_edx = edx;
    xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-12)));
    pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t34) + (56))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(t34), (uint32_t)(uintptr_t)(arg1 - 0x8cu));
    t35 = (*out_edx);
    xi_st32(pnx_sp0 + (-16), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(0x8004022au));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(3u));
    CBaseFilter_NotifyEvent(XI_CAST(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg1) + (-112))), 3u, 0x8004022au, 0u, &pnx_callee_eax);
    eax = 0x80040200u;
L_102636ed: ;
    *out_esi = xi_ld32(pnx_sp0 + (-8));
    *out_edi = xi_ld32(pnx_sp0 + (-12));
    *out_ebp = xi_ld32(pnx_sp0 + (-4));
    return eax;
    return eax;
}
