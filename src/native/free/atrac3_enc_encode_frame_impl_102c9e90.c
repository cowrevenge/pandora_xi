/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102c9e90 */
#define XI_TYPED
#include "atrac3_enc_encode_frame_impl_102c9e90.h"
#include "atrac3_enc_frame_102cc930.h"

uint32_t atrac3_enc_encode_frame_impl(struct o_102c9e90_0 *arg1, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_edi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_2028 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-8232)))
#define l_2024 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-8228)))
#define l_2020 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8224)))
#define l_201c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8220)))
#define l_2018 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8216)))
#define l_2014 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8212)))
#define l_2010 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8208)))
#define l_200c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8204)))
#define l_2008 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8200)))
#define l_2004 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-8196)))
#define l_2000 (*(struct o_n23392 *)(uintptr_t)(xi_my + (-8192)))
#define l_1000 ((uint32_t *)(uintptr_t)(xi_my + (-4096)))
#else
    struct o_10005a40_v6732 l_2028;
    struct o_10005a40_v6732 l_2024;
    struct o_100013c0_t3 l_2020;
    struct o_100013c0_t3 l_201c;
    struct o_100013c0_t3 l_2018;
    struct o_100013c0_t3 l_2014;
    struct o_100013c0_t3 l_2010;
    struct o_100013c0_t3 l_200c;
    struct o_100013c0_t3 l_2008;
    struct o_10005a40_v6732 l_2004;
    struct o_n23392 l_2000;
    uint32_t l_1000[1024];
#endif
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ecx = 0u;
    uintptr_t reg_edx = 0u;
    uint32_t reg_esi = in_esi;
    uintptr_t eax;
    uintptr_t ebx;
    uintptr_t ecx;
    uint32_t edx;
    uint32_t esi;
    uintptr_t loc_2004;
    uint32_t loc_2008;
    uint32_t loc_2010;
    uint32_t loc_2014;
    uint32_t loc_2018;
    uint32_t *t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    l_2010.f_0 = in_ebx;
    l_2014.f_0 = in_ebp;
    l_2018.f_0 = in_edi;
    t1 = arg1->f_24;
    l_2004.f_0 = (uintptr_t)t1;
    t2 = (*t1) + 1u;
    t3 = arg1->f_28;
    *t1 = t2;
    t4 = (uint32_t)((uintptr_t)(((unsigned char *)t1 + 4099)) & 0xfffff000u);
    l_2008.f_0 = t4;
    if (t3 == 0x1000u)
    {
        eax = t3;
        ecx = t4;
        ebx = (uintptr_t)t1;
        loc_2004 = (uintptr_t)t1;
        loc_2008 = t4;
        goto L_102c9ee9;
    }
    eax = t3;
    ecx = t4;
    edx = t2;
    ebx = (uintptr_t)t1;
    loc_2004 = (uintptr_t)t1;
    loc_2008 = t4;
    if (((int32_t)edx) <= 0)
    {
        goto L_102c9ee9;
    }
    *((uint32_t *)ebx) = 0xfffffffcu;
    if (((int32_t)((uint32_t)eax)) >= 3544)
    {
        goto L_102c9f95;
    }
    *((uint32_t *)ebx) = 0xfffffffdu;
L_102c9ee9:;
    t5 = arg1->f_10;
    arg1->f_28 = t5;
    t6 = arg1->f_14;
    arg1->f_2c = t6;
    if (((struct o_100013c0_t3 *)ebx)->f_0 == 0u)
    {
        loc_2010 = in_ebx;
        loc_2014 = in_ebp;
        loc_2018 = in_edi;
        goto L_102c9fd0;
    }
    l_201c.f_0 = in_esi;
    if (((int32_t)((uint32_t)(((int32_t)(((uint32_t)eax) + (((uint32_t)(((int32_t)((uint32_t)eax)) >> 0x1fu)) & 3u))) >> 2u))) <= 0)
    {
        edx = ((uint32_t)(((int32_t)((uint32_t)eax)) >> 0x1fu)) & 3u;
        esi = 0u;
        goto L_102c9f5a;
    }
    eax = (uint32_t)(((int32_t)(((uint32_t)eax) + (((uint32_t)(((int32_t)((uint32_t)eax)) >> 0x1fu)) & 3u))) >> 2u);
    ecx = arg1->f_1c;
    edx = (uint32_t)((uintptr_t)(&l_2000) - arg1->f_1c);
    ebx = (uint32_t)((uintptr_t)(l_1000) - arg1->f_1c);
    esi = (uint32_t)eax;
L_102c9f23:;
    l_200c.f_0 = (uint32_t)((uint32_t)((int16_t)((struct o_102c9e90_v45 *)ecx)->f_0_2));
    t7 = ((struct o_102c9e90_v45 *)ecx)->f_0_2;
    *(float *)&((struct o_102c9e90_v45 *)ecx)->a_0_1[(int32_t)edx] = (float)((float)((double)((int32_t)((uint32_t)((int16_t)t7)))));
    t8 = (uint32_t)((int16_t)((struct o_102c9e90_v45 *)ecx)->f_2);
    l_200c.f_0 = t8;
    *(float *)&((struct o_102c9e90_v45 *)ecx)->a_0_1[(int32_t)((uint32_t)ebx)] = (float)((float)((double)((int32_t)t8)));
    if (((uint32_t)eax) != 1u)
    {
        eax = ((uint32_t)eax) - 1u;
        ecx = (uintptr_t)((((struct o_102c9e90_v45 *)ecx) + (1)));
        goto L_102c9f23;
    }
    if (((int32_t)esi) >= 1024)
    {
        ecx = loc_2008;
        ebx = (uintptr_t)((struct o_10001520_v178 *)loc_2004);
        goto L_102c9f6e;
    }
    ecx = loc_2008;
    ebx = (uintptr_t)((struct o_10001520_v178 *)loc_2004);
L_102c9f5a:;
    l_2000.a_0_4[(int32_t)esi] = 0u;
    l_1000[(int32_t)esi] = 0u;
    if (((int32_t)(esi + 1u)) < 1024)
    {
        esi = esi + 1u;
        goto L_102c9f5a;
    }
L_102c9f6e:;
    l_2020.f_0 = (uint32_t)ecx;
    l_2024.f_0 = (uintptr_t)(&l_2000);
    l_2028.f_0 = (uintptr_t)(&l_2000);
    *out_ebx = (uintptr_t)((uint32_t *)ebx);
    *out_eax = (uintptr_t)(&l_2000);
    t9 = atrac3_enc_frame_102cc930((uint32_t)reg_ecx, (uint32_t)reg_edx, reg_esi, (uint32_t)(*out_edi), (uint32_t)(*out_ebp), (uintptr_t)(&l_2000), (uintptr_t)(&l_2000), (uint32_t)ecx, 0u, &reg_ecx, &reg_edx, &pnx_callee_esi, &pnx_callee_edi, &pnx_callee_ebp);
    if (t9 == 0u)
    {
        goto L_102c9faf;
    }
    *out_ebx = l_2010.f_0;
    *out_edi = l_2018.f_0;
    *out_ebp = l_2014.f_0;
    return 0x80000005u;
L_102c9f95:;
    if (((int32_t)((uint32_t)eax)) <= 4096)
    {
        goto L_102c9ee9;
    }
    return 0x80000005u;
L_102c9faf:;
    if (((int32_t)arg1->f_14) <= 0)
    {
        goto L_102c9fca;
    }
    eax = 0u;
    ecx = arg1->f_14;
L_102c9fb8:;
    *(uint8_t *)(eax + arg1->f_20) = (uint8_t)l_2000.a_0_1[(int32_t)((uint32_t)eax)];
    if (((int32_t)((uint32_t)eax + 1u)) < ((int32_t)arg1->f_14))
    {
        eax = (uint32_t)eax + 1u;
        ecx = arg1->f_14;
        goto L_102c9fb8;
    }
L_102c9fca:;
    if ((*((uint32_t *)ebx)) != 0u)
    {
        ebx = *((uint32_t *)ebx);
        goto L_102c9fdc;
    }
    loc_2010 = l_2010.f_0;
    loc_2014 = l_2014.f_0;
    loc_2018 = l_2018.f_0;
L_102c9fd0:;
    *out_ebx = loc_2010;
    *out_edi = loc_2018;
    *out_ebp = loc_2014;
    return 0u;
L_102c9fdc:;
    *out_ebx = l_2010.f_0;
    *out_edi = l_2018.f_0;
    *out_ebp = l_2014.f_0;
    return (((uint32_t)ebx) != 1u) + 1u;
}

#undef l_1000
#undef l_2000
#undef l_2004
#undef l_2008
#undef l_200c
#undef l_2010
#undef l_2014
#undef l_2018
#undef l_201c
#undef l_2020
#undef l_2024
#undef l_2028

/* the judge's shim includes this file and calls it with 32-bit words */
#define atrac3_enc_encode_frame_impl(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) (XI_SP(a5) atrac3_enc_encode_frame_impl((struct o_102c9e90_0 *)(uintptr_t)(a0), (a1), (a2), (a3), (a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9)))
