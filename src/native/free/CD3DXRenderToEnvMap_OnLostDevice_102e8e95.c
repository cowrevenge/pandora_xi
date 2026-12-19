/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102e8e95.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CD3DXRenderToEnvMap_OnLostDevice_102e8e95.h"

uint32_t CD3DXRenderToEnvMap_OnLostDevice(uint32_t arg1, uint32_t in_edx, uint32_t *out_edx)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t ebp;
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
    uint32_t t17;
    uint32_t t18;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    if (xi_ld32(XI_PTR(unsigned char *, arg1) + (8)) == 0u)
    {
        edx = in_edx;
    }
    else
    {
        eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (8));
        if (xi_ld32(XI_PTR(unsigned char *, arg1) + (1136)) == 0u)
        {
            edx = in_edx;
        }
        else
        {
            ecx = xi_ld32(XI_PTR(unsigned char *, arg1) + (1136));
            *out_edx = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
            t1 = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
            xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-16)));
            pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t1) + (224))), 0x10u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(ecx), (uint32_t)(uintptr_t)(eax), (uint32_t)(uintptr_t)(ecx));
            t2 = (*out_edx);
            xi_st32(XI_PTR(unsigned char *, arg1) + (1136), (uint32_t)(0u));
            edx = t2;
        }
        if (xi_ld32(XI_PTR(unsigned char *, arg1) + (1164)) != 0u)
        {
            ecx = xi_ld32(XI_PTR(unsigned char *, arg1) + (1164));
            t3 = xi_ld32(XI_PTR(unsigned char *, arg1) + (8));
            *out_edx = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg1) + (8))) + (0));
            t4 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg1) + (8))) + (0));
            xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-16)));
            pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t4) + (224))), 0x10u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(ecx), (uint32_t)(uintptr_t)(t3), (uint32_t)(uintptr_t)(ecx));
            t5 = (*out_edx);
            xi_st32(XI_PTR(unsigned char *, arg1) + (1164), (uint32_t)(0u));
            edx = t5;
        }
        if (xi_ld32(XI_PTR(unsigned char *, arg1) + (1168)) != 0u)
        {
            ecx = xi_ld32(XI_PTR(unsigned char *, arg1) + (1168));
            t6 = xi_ld32(XI_PTR(unsigned char *, arg1) + (8));
            *out_edx = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg1) + (8))) + (0));
            t7 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg1) + (8))) + (0));
            xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-16)));
            pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t7) + (224))), 0x10u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(ecx), (uint32_t)(uintptr_t)(t6), (uint32_t)(uintptr_t)(ecx));
            t8 = (*out_edx);
            xi_st32(XI_PTR(unsigned char *, arg1) + (1168), (uint32_t)(0u));
            edx = t8;
        }
    }
    if (xi_ld32(XI_PTR(unsigned char *, arg1) + (32)) != 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (32));
        *out_edx = edx;
        xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-16)));
        pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, eax) + (0))) + (8))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, eax) + (0))), (uint32_t)(uintptr_t)(eax));
        t9 = (*out_edx);
        xi_st32(XI_PTR(unsigned char *, arg1) + (32), (uint32_t)(0u));
        edx = t9;
    }
    if (xi_ld32(XI_PTR(unsigned char *, arg1) + (36)) != 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (36));
        *out_edx = edx;
        xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-16)));
        pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, eax) + (0))) + (8))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, eax) + (0))), (uint32_t)(uintptr_t)(eax));
        t10 = (*out_edx);
        xi_st32(XI_PTR(unsigned char *, arg1) + (36), (uint32_t)(0u));
        edx = t10;
    }
    if (xi_ld32(XI_PTR(unsigned char *, arg1) + (40)) != 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (40));
        *out_edx = edx;
        xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-16)));
        pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, eax) + (0))) + (8))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, eax) + (0))), (uint32_t)(uintptr_t)(eax));
        t11 = (*out_edx);
        xi_st32(XI_PTR(unsigned char *, arg1) + (40), (uint32_t)(0u));
        edx = t11;
    }
    if (xi_ld32(XI_PTR(unsigned char *, arg1) + (44)) != 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (44));
        *out_edx = edx;
        xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-16)));
        pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, eax) + (0))) + (8))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, eax) + (0))), (uint32_t)(uintptr_t)(eax));
        t12 = (*out_edx);
        xi_st32(XI_PTR(unsigned char *, arg1) + (44), (uint32_t)(0u));
        edx = t12;
    }
    if (xi_ld32(XI_PTR(unsigned char *, arg1) + (52)) != 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (52));
        *out_edx = edx;
        xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-16)));
        pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, eax) + (0))) + (8))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, eax) + (0))), (uint32_t)(uintptr_t)(eax));
        t13 = (*out_edx);
        xi_st32(XI_PTR(unsigned char *, arg1) + (52), (uint32_t)(0u));
        edx = t13;
    }
    if (xi_ld32(XI_PTR(unsigned char *, arg1) + (48)) != 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (48));
        *out_edx = edx;
        xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-16)));
        pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, eax) + (0))) + (8))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, eax) + (0))), (uint32_t)(uintptr_t)(eax));
        t14 = (*out_edx);
        xi_st32(XI_PTR(unsigned char *, arg1) + (48), (uint32_t)(0u));
        edx = t14;
    }
    ebp = 2u;
    edi = arg1 + 0x40u;
L_102e8f5a: ;
    if (xi_ld32(XI_PTR(unsigned char *, edi) + (-8)) != 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, edi) + (-8));
        *out_edx = edx;
        xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-16)));
        pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, eax) + (0))) + (8))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, eax) + (0))), (uint32_t)(uintptr_t)(eax));
        t15 = (*out_edx);
        xi_st32(XI_PTR(unsigned char *, edi) + (-8), (uint32_t)(0u));
        edx = t15;
    }
    if (xi_ld32(XI_PTR(unsigned char *, edi) + (0)) != 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, edi) + (0));
        *out_edx = edx;
        xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-16)));
        pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, eax) + (0))) + (8))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, eax) + (0))), (uint32_t)(uintptr_t)(eax));
        t16 = (*out_edx);
        xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(0u));
        edx = t16;
    }
    if (ebp != 1u)
    {
        ebp = ebp - 1u;
        edi = edi + 4u;
        goto L_102e8f5a;
    }
    ebp = 5u;
    esi = arg1 + 0x54u;
L_102e8f84: ;
    edi = 2u;
L_102e8f87: ;
    if (xi_ld32(XI_PTR(unsigned char *, esi) + (-4)) != 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, esi) + (-4));
        *out_edx = edx;
        xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-16)));
        pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, eax) + (0))) + (8))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, eax) + (0))), (uint32_t)(uintptr_t)(eax));
        t17 = (*out_edx);
        xi_st32(XI_PTR(unsigned char *, esi) + (-4), (uint32_t)(0u));
        edx = t17;
    }
    if (xi_ld32(XI_PTR(unsigned char *, esi) + (0)) != 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, esi) + (0));
        *out_edx = edx;
        xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-16)));
        pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, eax) + (0))) + (8))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, eax) + (0))), (uint32_t)(uintptr_t)(eax));
        t18 = (*out_edx);
        xi_st32(XI_PTR(unsigned char *, esi) + (0), (uint32_t)(0u));
        edx = t18;
    }
    if (edi != 1u)
    {
        esi = esi + 0x68u;
        edi = edi - 1u;
        goto L_102e8f87;
    }
    esi = esi + 0x68u;
    if (ebp != 1u)
    {
        ebp = ebp - 1u;
        goto L_102e8f84;
    }
    return 0u;
    return eax;
}
