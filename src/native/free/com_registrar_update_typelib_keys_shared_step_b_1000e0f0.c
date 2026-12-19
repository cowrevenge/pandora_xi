/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1000e0f0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "com_registrar_update_typelib_keys_shared_step_b_1000e0f0.h"

uint32_t com_registrar_update_typelib_keys_shared_step_b(unsigned char *self, uint32_t in_edx, uint32_t arg_0x4, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t ebp;
    uint32_t ebx;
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
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    edx = in_edx;
    ebp = (XI_GLOBAL(uint32_t, 0x10329370u));
L_1000e0fc: ;
    if ((uint32_t)(int8_t)xi_ld8(XI_PTR(unsigned char *, xi_ld32(self + (0))) + (0)) - 9u > 0x17u)
    {
        eax = xi_ld32(self + (0));
        ecx = (uint32_t)(int8_t)xi_ld8(XI_PTR(unsigned char *, xi_ld32(self + (0))) + (0)) - 9u;
        goto L_1000e11f;
    }
    eax = xi_ld32(self + (0));
    ecx = (uint32_t)(int8_t)xi_ld8(XI_PTR(unsigned char *, xi_ld32(self + (0))) + (0)) - 9u;
    t1 = xi_ld32(XI_PTR(unsigned char *, 0x1000e204u + xi_ld8(XI_PTR(unsigned char *, 0x1000e20cu + ecx)) * 4u));
    edx = xi_ld8(XI_PTR(unsigned char *, 0x1000e20cu + ecx));
    switch (t1 - XI_RD)
    {
    case 0x1000e118u: goto L_1000e118;
    case 0x1000e11fu: goto L_1000e11f;
    default: XI_TRAP(0x1000e111u, "switch");
    }
    return 0;
L_1000e118: ;
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-16)));
    t2 = pnx_gcall((uint32_t)(uintptr_t)(ebp), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(ecx), (uint32_t)(uintptr_t)(eax));
    t3 = (*out_edx);
    xi_st32(self + (0), (uint32_t)(t2));
    edx = t3;
    goto L_1000e0fc;
L_1000e11f: ;
    if (xi_ld8(XI_PTR(unsigned char *, xi_ld32(self + (0))) + (0)) != 0u)
    {
        eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, xi_ld32(self + (0))) + (0));
        edi = xi_ld32(self + (0));
        goto L_1000e133;
    }
    return 0x80020009u;
L_1000e133: ;
    if ((uint8_t)eax != 0x27u)
    {
        ebx = arg_0x4;
        goto L_1000e1c0;
    }
    ebx = arg_0x4;
    arg_0x4 = (uint32_t)(ebx);
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-16)));
    t4 = pnx_gcall((uint32_t)(uintptr_t)(ebp), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(ecx), (uint32_t)(uintptr_t)(edi));
    t5 = (*out_ecx);
    t6 = (*out_edx);
    xi_st32(self + (0), (uint32_t)(t4));
    if (xi_ld8(XI_PTR(unsigned char *, t4) + (0)) == 0u)
    {
        edx = t6;
        goto L_1000e19a;
    }
    ecx = (t5 & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, t4) + (0));
    edx = t6;
L_1000e14e: ;
    if (xi_ld8(XI_PTR(unsigned char *, xi_ld32(self + (0))) + (0)) != 0x27u) goto L_1000e15d;
    eax = xi_ld32(self + (0));
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-16)));
    t7 = pnx_gcall((uint32_t)(uintptr_t)(ebp), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(ecx), (uint32_t)(uintptr_t)(eax));
    t8 = (*out_ecx);
    t9 = (*out_edx);
    if (xi_ld8(XI_PTR(unsigned char *, t7) + (0)) != 0x27u)
    {
        edx = t9;
        goto L_1000e19a;
    }
    ecx = t8;
    edx = t9;
L_1000e15d: ;
    if (xi_ld8(XI_PTR(unsigned char *, xi_ld32(self + (0))) + (0)) != 0x27u)
    {
        eax = xi_ld32(self + (0));
    }
    else
    {
        eax = xi_ld32(self + (0));
        *out_eax = eax;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-16)));
        t10 = pnx_gcall((uint32_t)(uintptr_t)(ebp), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(ecx), (uint32_t)(uintptr_t)(eax));
        t11 = (*out_ecx);
        t12 = (*out_edx);
        xi_st32(self + (0), (uint32_t)(t10));
        eax = t10;
        ecx = t11;
        edx = t12;
    }
    *out_eax = eax;
    t13 = xi_ld32(self + (0));
    xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-16)));
    t14 = pnx_gcall((uint32_t)(uintptr_t)(ebp), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(ecx), (uint32_t)(uintptr_t)(t13));
    t15 = arg_0x4;
    xi_st32(self + (0), (uint32_t)(t14));
    if (ebx + 2u >= t15 + 0x1000u) goto L_1000e1a1;
    eax = t14;
    ecx = t15 + 0x1000u;
    edi = t13;
    if (edi < eax)
    {
        eax = edi;
L_1000e187: ;
        xi_st8(XI_PTR(unsigned char *, ebx) + (0), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, eax) + (0))));
        if (eax + 1u < xi_ld32(self + (0)))
        {
            eax = eax + 1u;
            ecx = xi_ld32(self + (0));
            ebx = ebx + 1u;
            goto L_1000e187;
        }
        ecx = xi_ld32(self + (0));
        ebx = ebx + 1u;
    }
    if (xi_ld8(XI_PTR(unsigned char *, xi_ld32(self + (0))) + (0)) != 0u)
    {
        edx = xi_ld32(self + (0));
        goto L_1000e14e;
    }
    edx = xi_ld32(self + (0));
L_1000e19a: ;
    if (xi_ld8(XI_PTR(unsigned char *, xi_ld32(self + (0))) + (0)) != 0u)
    {
        eax = xi_ld32(self + (0));
        goto L_1000e1ad;
    }
L_1000e1a1: ;
    return 0x80020009u;
L_1000e1ad: ;
    xi_st8(XI_PTR(unsigned char *, ebx) + (0), (uint8_t)(0u));
    *out_eax = eax;
    xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-16)));
    t16 = pnx_gcall((uint32_t)(uintptr_t)(ebp), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(xi_ld32(self + (0)))), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(xi_ld32(self + (0)))));
    xi_st32(self + (0), (uint32_t)(t16));
    return 0u;
L_1000e1c0: ;
    if ((uint32_t)(int8_t)eax - 9u > 0x17u)
    {
        eax = (uint32_t)(int8_t)eax - 9u;
        goto L_1000e1da;
    }
    eax = (uint32_t)(int8_t)eax - 9u;
    t17 = xi_ld32(XI_PTR(unsigned char *, 0x1000e224u + xi_ld8(XI_PTR(unsigned char *, 0x1000e22cu + eax)) * 4u));
    switch (t17 - XI_RD)
    {
    case 0x1000e1dau: edx = xi_ld8(XI_PTR(unsigned char *, 0x1000e22cu + eax)); goto L_1000e1da;
    case 0x1000e1f7u: goto L_1000e1f7;
    default: XI_TRAP(0x1000e1d3u, "switch");
    }
    return 0;
L_1000e1da: ;
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-16)));
    t18 = pnx_gcall((uint32_t)(uintptr_t)(ebp), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(ecx), (uint32_t)(uintptr_t)(edi));
    t19 = (*out_ecx);
    t20 = (*out_edx);
    xi_st32(self + (0), (uint32_t)(t18));
    if (edi >= t18)
    {
        eax = t18;
        ecx = t19;
        edx = t20;
        goto L_1000e1ef;
    }
    eax = t18;
    ecx = t19;
    edx = t20;
L_1000e1e3: ;
    xi_st8(XI_PTR(unsigned char *, ebx) + (0), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, edi) + (0))));
    if (edi + 1u < xi_ld32(self + (0)))
    {
        eax = xi_ld32(self + (0));
        ebx = ebx + 1u;
        edi = edi + 1u;
        goto L_1000e1e3;
    }
    eax = xi_ld32(self + (0));
    ebx = ebx + 1u;
L_1000e1ef: ;
    if (xi_ld8(XI_PTR(unsigned char *, xi_ld32(self + (0))) + (0)) != 0u)
    {
        eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, xi_ld32(self + (0))) + (0));
        edi = xi_ld32(self + (0));
        goto L_1000e1c0;
    }
L_1000e1f7: ;
    xi_st8(XI_PTR(unsigned char *, ebx) + (0), (uint8_t)(0u));
    return 0u;
    return eax;
}
