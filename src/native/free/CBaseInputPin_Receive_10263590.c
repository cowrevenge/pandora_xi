/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10263590.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CBaseInputPin_Receive_10263590.h"
#include "CBaseFilter_NotifyEvent_10261a00.h"

uint32_t CBaseInputPin_Receive(uint32_t arg1, uint32_t arg2, uint32_t in_ebp, uint32_t in_edi, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_callee_eax = 0u;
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

    xi_st32(pnx_sp0 + (-4), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-12), (uint32_t)(in_edi));
    if (arg2 != 0u) goto L_102635a6;
    return 0x80004003u;
L_102635a6: ;
    *out_eax = xi_ld32(XI_PTR(unsigned char *, arg1 - 0x98u));
    t1 = xi_ld32(XI_PTR(unsigned char *, arg1 - 0x98u));
    t2 = pnx_gcall_at((pnx_sp0_src - 0xcu), xi_ld32(XI_PTR(unsigned char *, t1 + 0x38u)), 0x12u, 0u, arg1 - 0x98u, 0u, 0u);
    if (t2 != 0u)
    {
        eax = t2;
        goto L_102636ed;
    }
    eax = t2;
    xi_st32(pnx_sp0 + (-16), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(8))));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(0x1033e8d8u));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(arg2));
    *out_eax = eax;
    t3 = xi_ld32(XI_PTR(unsigned char *, arg2));
    t4 = pnx_gcall_at((pnx_sp0_src - 0xcu), xi_ld32(XI_PTR(unsigned char *, t3)), 0x12u, 0u, t3, 0u, 3u, arg2, 0x1033e8d8u, (uint32_t)(pnx_sp0_src + (uint32_t)(8)));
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
    t6 = pnx_gcall_at((pnx_sp0_src - 0xcu), xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg2)) + 0x4cu)), 0x12u, 0u, xi_ld32(XI_PTR(unsigned char *, arg2)), 0u, 3u, arg2, 0x30u, arg1 + 0x10u);
    t7 = (*out_edx);
    xi_st32(pnx_sp0 + (-16), (uint32_t)(arg2));
    pnx_gcall_at((pnx_sp0_src - 0xcu), xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg2)) + 8u)), 0x12u, 0u, xi_ld32(XI_PTR(unsigned char *, arg2)), 0u, 1u, arg2);
    if ((int32_t)t6 >= 0) goto L_1026369f;
    edi = t6;
    *out_esi = xi_ld32(pnx_sp0 + (-8));
    *out_edi = xi_ld32(pnx_sp0 + (-12));
    *out_ebp = xi_ld32(pnx_sp0 + (-4));
    return edi;
L_10263602: ;
    xi_st32(XI_PTR(unsigned char *, arg1 + 0x10u), (uint32_t)(0x30u));
    xi_st32(XI_PTR(unsigned char *, arg1 + 0x14u), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, arg1 + 0x30u), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, arg1 + 0x18u), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(arg2));
    *out_eax = eax;
    *out_edx = xi_ld32(XI_PTR(unsigned char *, arg2));
    t8 = xi_ld32(XI_PTR(unsigned char *, arg2));
    t9 = pnx_gcall_at((pnx_sp0_src - 0xcu), xi_ld32(XI_PTR(unsigned char *, t8 + 0x3cu)), 0x12u, 0u, ecx, 0u, 1u, arg2);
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
        t12 = (xi_ld32(XI_PTR(unsigned char *, arg1 + 0x18u)) & 0xffffff00u) | (uint8_t)(xi_ld32(XI_PTR(unsigned char *, arg1 + 0x18u)) | 4u);
        xi_st32(XI_PTR(unsigned char *, arg1 + 0x18u), (uint32_t)(t12));
    }
    xi_st32(pnx_sp0 + (-16), (uint32_t)(arg2));
    *out_eax = xi_ld32(XI_PTR(unsigned char *, arg2));
    *out_edx = edx;
    t13 = xi_ld32(XI_PTR(unsigned char *, arg2));
    t14 = pnx_gcall_at((pnx_sp0_src - 0xcu), xi_ld32(XI_PTR(unsigned char *, t13 + 0x24u)), 0x12u, 0u, ecx, 0u, 1u, arg2);
    t15 = (*out_edx);
    if (t14 != 0u)
    {
        eax = t14;
        edx = t15;
    }
    else
    {
        edx = t15;
        t16 = (xi_ld32(XI_PTR(unsigned char *, arg1 + 0x18u)) & 0xffffff00u) | (uint8_t)(xi_ld32(XI_PTR(unsigned char *, arg1 + 0x18u)) | 2u);
        xi_st32(XI_PTR(unsigned char *, arg1 + 0x18u), (uint32_t)(t16));
        eax = t16;
    }
    xi_st32(pnx_sp0 + (-16), (uint32_t)(arg2));
    *out_eax = eax;
    t17 = pnx_gcall_at((pnx_sp0_src - 0xcu), xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg2)) + 0x1cu)), 0x12u, 0u, xi_ld32(XI_PTR(unsigned char *, arg2)), 0u, 1u, arg2);
    if (t17 == 0u)
    {
        t18 = (xi_ld32(XI_PTR(unsigned char *, arg1 + 0x18u)) & 0xffffff00u) | (uint8_t)(xi_ld32(XI_PTR(unsigned char *, arg1 + 0x18u)) | 1u);
        xi_st32(XI_PTR(unsigned char *, arg1 + 0x18u), (uint32_t)(t18));
    }
    xi_st32(pnx_sp0 + (-16), (uint32_t)(arg1 + 0x28u));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(arg1 + 0x20u));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(arg2));
    *out_eax = arg1 + 0x28u;
    t19 = pnx_gcall_at((pnx_sp0_src - 0xcu), xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg2)) + 0x14u)), 0x12u, 0u, arg1 + 0x20u, 0u, 3u, arg2, arg1 + 0x20u, arg1 + 0x28u);
    t20 = (*out_ecx);
    if ((int32_t)t19 < 0)
    {
        ecx = t20;
    }
    else
    {
        ecx = t20;
        xi_st32(XI_PTR(unsigned char *, arg1 + 0x18u), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, arg1 + 0x18u)) | 0x110u));
    }
    xi_st32(pnx_sp0 + (-16), (uint32_t)(arg1 + 0x34u));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(arg2));
    *out_eax = arg1 + 0x34u;
    t21 = pnx_gcall_at((pnx_sp0_src - 0xcu), xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg2)) + 0x34u)), 0x12u, 0u, ecx, 0u, 2u, arg2, arg1 + 0x34u);
    if (t21 != 0u)
    {
        eax = t21;
    }
    else
    {
        t22 = (xi_ld32(XI_PTR(unsigned char *, arg1 + 0x18u)) & 0xffffff00u) | (uint8_t)(xi_ld32(XI_PTR(unsigned char *, arg1 + 0x18u)) | 8u);
        xi_st32(XI_PTR(unsigned char *, arg1 + 0x18u), (uint32_t)(t22));
        eax = t22;
    }
    xi_st32(pnx_sp0 + (-16), (uint32_t)(arg1 + 0x38u));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(arg2));
    *out_edx = arg1 + 0x38u;
    t23 = xi_ld32(XI_PTR(unsigned char *, arg2));
    pnx_gcall_at((pnx_sp0_src - 0xcu), xi_ld32(XI_PTR(unsigned char *, t23 + 0xcu)), 0x12u, 0u, t23, 0u, 2u, arg2, arg1 + 0x38u);
    t24 = (*out_ecx);
    t25 = (*out_edx);
    xi_st32(pnx_sp0 + (-16), (uint32_t)(arg2));
    *out_eax = xi_ld32(XI_PTR(unsigned char *, arg2));
    *out_edx = t25;
    t26 = xi_ld32(XI_PTR(unsigned char *, arg2));
    t27 = pnx_gcall_at((pnx_sp0_src - 0xcu), xi_ld32(XI_PTR(unsigned char *, t26 + 0x2cu)), 0x12u, 0u, t24, 0u, 1u, arg2);
    t28 = (*out_edx);
    xi_st32(XI_PTR(unsigned char *, arg1 + 0x1cu), (uint32_t)(t27));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(arg2));
    t29 = pnx_gcall_at((pnx_sp0_src - 0xcu), xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg2)) + 0x10u)), 0x12u, 0u, xi_ld32(XI_PTR(unsigned char *, arg2)), 0u, 1u, arg2);
    xi_st32(XI_PTR(unsigned char *, arg1 + 0x3cu), (uint32_t)(t29));
L_1026369f: ;
    if ((xi_ld8(XI_PTR(unsigned char *, arg1 + 0x18u)) & 8u) != 0u) goto L_102636ad;
    *out_esi = xi_ld32(pnx_sp0 + (-8));
    *out_edi = xi_ld32(pnx_sp0 + (-12));
    *out_ebp = xi_ld32(pnx_sp0 + (-4));
    return 0u;
L_102636ad: ;
    t30 = xi_ld32(XI_PTR(unsigned char *, arg1 + 0x34u));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(t30));
    *out_eax = t30;
    *out_edx = xi_ld32(XI_PTR(unsigned char *, arg1 - 0x98u));
    t31 = xi_ld32(XI_PTR(unsigned char *, arg1 - 0x98u));
    t32 = pnx_gcall_at((pnx_sp0_src - 0xcu), xi_ld32(XI_PTR(unsigned char *, t31 + 0x20u)), 0x12u, 0u, arg1 - 0x98u, 0u, 1u, t30);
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
    t34 = xi_ld32(XI_PTR(unsigned char *, arg1 - 0x8cu));
    xi_st8(XI_PTR(unsigned char *, arg1 - 0x74u), (uint8_t)(1u));
    *out_edx = edx;
    pnx_gcall_at((pnx_sp0_src - 0xcu), xi_ld32(XI_PTR(unsigned char *, t34 + 0x38u)), 0x12u, 0u, t34, 0u, 1u, arg1 - 0x8cu);
    t35 = (*out_edx);
    xi_st32(pnx_sp0 + (-16), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(0x8004022au));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(3u));
    CBaseFilter_NotifyEvent(XI_CAST(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg1 - 0x70u))), 3u, 0x8004022au, 0u, (pnx_sp0_src - 0x1cu), &pnx_callee_eax);
    eax = 0x80040200u;
L_102636ed: ;
    *out_esi = xi_ld32(pnx_sp0 + (-8));
    *out_edi = xi_ld32(pnx_sp0 + (-12));
    *out_ebp = xi_ld32(pnx_sp0 + (-4));
    return eax;
}
