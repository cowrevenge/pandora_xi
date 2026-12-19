/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102ee32b.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "D3DX_get_dac_102ee32b.h"

uint32_t D3DX_get_dac(unsigned char *self, uint32_t in_edx, uint32_t in_esi, uint32_t *out_eax, uint32_t *out_edx)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t loc_10;
    uint32_t loc_14;
    uint32_t loc_8;
    uint32_t loc_c;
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
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    t1 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, in_esi) + (20))) + (4));
    if (xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, in_esi) + (20))) + (4)) != 0u)
    {
    ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
        edx = in_edx;
        ebx = xi_ld32(XI_PTR(unsigned char *, in_esi) + (20));
        edi = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, in_esi) + (20))) + (0));
        loc_8 = t1;
        goto L_102ee357;
    }
    eax = t1;
    ebx = xi_ld32(XI_PTR(unsigned char *, in_esi) + (20));
    *out_eax = eax;
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-32)));
    t2 = (uint32_t)(uintptr_t)(pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, ebx) + (12))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self))));
    t3 = (*out_edx);
    if ((uint8_t)t2 == 0u)
    {
        eax = t2;
        goto L_102ee47e;
    }
    edx = t3;
    t4 = xi_ld32(XI_PTR(unsigned char *, ebx) + (4));
    ecx = in_esi;
    edi = xi_ld32(XI_PTR(unsigned char *, ebx) + (0));
    loc_8 = t4;
L_102ee357: ;
    t5 = xi_ld8(XI_PTR(unsigned char *, edi) + (0)) << 8u;
    if (loc_8 != 1u)
    {
        edi = edi + 1u;
        loc_8 = loc_8 - 1u;
        loc_c = t5;
        goto L_102ee37d;
    }
    eax = t5;
    loc_c = t5;
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (32), xi_ld32(pnx_sp0 + (-32)));
    t6 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, ebx) + (12))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(ecx));
    t7 = (*out_edx);
    if ((uint8_t)t6 == 0u)
    {
        eax = t6;
        goto L_102ee47e;
    }
    edx = t7;
    t8 = xi_ld32(XI_PTR(unsigned char *, ebx) + (4));
    ecx = in_esi;
    edi = xi_ld32(XI_PTR(unsigned char *, ebx) + (0));
    loc_8 = t8;
L_102ee37d: ;
    t9 = loc_c + xi_ld8(XI_PTR(unsigned char *, edi) + (0));
    eax = xi_ld8(XI_PTR(unsigned char *, edi) + (0));
    edi = edi + 1u;
    loc_8 = loc_8 - 1u;
    loc_c = t9 - 2u;
L_102ee466: ;
    if ((int32_t)loc_c > 0) goto L_102ee390;
    xi_st32(XI_PTR(unsigned char *, ebx) + (4), (uint32_t)(loc_8));
    xi_st32(XI_PTR(unsigned char *, ebx) + (0), (uint32_t)(edi));
    eax = (loc_8 & 0xffffff00u) | 1u;
L_102ee47a: ;
    return eax;
L_102ee390: ;
    if (loc_8 != 0u) goto L_102ee3ab;
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (32), xi_ld32(pnx_sp0 + (-32)));
    t10 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, ebx) + (12))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(ecx));
    t11 = (*out_edx);
    if ((uint8_t)t10 == 0u)
    {
        eax = t10;
        goto L_102ee47e;
    }
    edx = t11;
    t12 = xi_ld32(XI_PTR(unsigned char *, ebx) + (4));
    ecx = in_esi;
    edi = xi_ld32(XI_PTR(unsigned char *, ebx) + (0));
    loc_8 = t12;
L_102ee3ab: ;
    if (loc_8 != 1u)
    {
        loc_8 = loc_8 - 1u;
        loc_10 = xi_ld8(XI_PTR(unsigned char *, edi) + (0));
        edi = edi + 1u;
        goto L_102ee3d0;
    }
    eax = xi_ld8(XI_PTR(unsigned char *, edi) + (0));
    loc_10 = xi_ld8(XI_PTR(unsigned char *, edi) + (0));
    *out_eax = eax;
    xi_st32(pnx_sp0 + (32), xi_ld32(pnx_sp0 + (-32)));
    t13 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, ebx) + (12))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(ecx));
    if ((uint8_t)t13 == 0u)
    {
        eax = t13;
        goto L_102ee47e;
    }
    t14 = xi_ld32(XI_PTR(unsigned char *, ebx) + (4));
    edi = xi_ld32(XI_PTR(unsigned char *, ebx) + (0));
    loc_8 = t14;
L_102ee3d0: ;
    t15 = xi_ld8(XI_PTR(unsigned char *, edi) + (0));
    xi_st32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, in_esi) + (0))) + (20), (uint32_t)(0x4eu));
    xi_st32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, in_esi) + (0))) + (24), (uint32_t)(loc_10));
    t16 = xi_ld32(XI_PTR(unsigned char *, in_esi) + (0));
    xi_st32(XI_PTR(unsigned char *, t16) + (28), (uint32_t)(t15));
    *out_edx = loc_10;
    xi_st32(pnx_sp0 + (32), xi_ld32(pnx_sp0 + (-36)));
    pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, in_esi) + (0))) + (4))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(t16));
    t17 = (*out_edx);
    if ((int32_t)loc_10 < 0)
    {
        eax = loc_10;
        edx = t17;
        edi = edi + 1u;
        loc_8 = loc_8 - 1u;
        loc_c = loc_c - 2u;
        loc_14 = t15;
        goto L_102ee40a;
    }
    eax = loc_10;
    edx = t17;
    edi = edi + 1u;
    loc_8 = loc_8 - 1u;
    loc_c = loc_c - 2u;
    loc_14 = t15;
    if ((int32_t)eax < 32)
    {
        ecx = 1u;
        goto L_102ee421;
    }
L_102ee40a: ;
    xi_st32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, in_esi) + (0))) + (20), (uint32_t)(0x1au));
    t18 = xi_ld32(XI_PTR(unsigned char *, in_esi) + (0));
    xi_st32(XI_PTR(unsigned char *, t18) + (24), (uint32_t)(eax));
    *out_edx = edx;
    xi_st32(pnx_sp0 + (36), xi_ld32(pnx_sp0 + (-32)));
    pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, in_esi) + (0))) + (0))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(t18));
    t19 = (*out_edx);
    eax = loc_10;
    ecx = in_esi;
    edx = t19;
L_102ee421: ;
    if ((int32_t)eax < 16)
    {
        xi_st8(XI_PTR(unsigned char *, eax + in_esi + 0xcau), (uint8_t)(loc_14 & 0xfu));
        xi_st8(XI_PTR(unsigned char *, eax + in_esi + 0xdau), (uint8_t)((uint8_t)(uint32_t)((int32_t)loc_14 >> 4u)));
        if ((loc_14 & 0xfu) <= (uint8_t)(uint32_t)((int32_t)loc_14 >> 4u))
        {
            ecx = (ecx & 0xffffff00u) | (loc_14 & 0xfu);
            edx = (uint32_t)((int32_t)loc_14 >> 4u);
        }
        else
        {
            edx = (uint32_t)((int32_t)loc_14 >> 4u);
            xi_st32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, in_esi) + (0))) + (20), (uint32_t)(0x1bu));
            xi_st32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, in_esi) + (0))) + (24), (uint32_t)(loc_14));
            *out_eax = xi_ld32(XI_PTR(unsigned char *, in_esi) + (0));
            *out_edx = edx;
            t20 = xi_ld32(XI_PTR(unsigned char *, in_esi) + (0));
            xi_st32(pnx_sp0 + (32), xi_ld32(pnx_sp0 + (-32)));
            t21 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t20) + (0))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(loc_14));
            t22 = (*out_edx);
            eax = t21;
            ecx = in_esi;
            edx = t22;
        }
    }
    else
    {
        xi_st8(XI_PTR(unsigned char *, eax + in_esi + 0xdau), (uint8_t)((uint8_t)loc_14));
        ecx = (ecx & 0xffffff00u) | (uint8_t)loc_14;
    }
    goto L_102ee466;
L_102ee47e: ;
    eax = eax & 0xffffff00u;
    goto L_102ee47a;
    return eax;
}
