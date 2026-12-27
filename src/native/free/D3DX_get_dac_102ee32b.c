/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102ee32b */
#define XI_TYPED
#include "D3DX_get_dac_102ee32b.h"

uintptr_t D3DX_get_dac(void *self, uintptr_t in_edx, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t eax;
    uintptr_t ebx;
    uintptr_t ecx;
    uint8_t *edi;
    uintptr_t edx;
    uintptr_t loc_10;
    uintptr_t loc_14;
    uint32_t loc_8;
    uint32_t loc_c;
    uint32_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uint32_t t12;
    uintptr_t t13;
    uint32_t t14;
    uintptr_t t15;
    struct o_102ee32b_v82 *t16;
    uintptr_t t17;
    struct o_102ee32b_v82 *t18;
    uintptr_t t19;
    uintptr_t t2;
    struct o_102ee32b_v82 *t20;
    uintptr_t t21;
    uintptr_t t22;
    uintptr_t t3;
    uint32_t t4;
    uint32_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uint32_t t8;
    uint32_t t9;
    t1 = ((struct o_102ee32b_2 *)in_esi)->f_14->f_4;
    if (((struct o_102ee32b_2 *)in_esi)->f_14->f_4 != 0u)
    {
        ecx = (uintptr_t)self;
        edx = in_edx;
        ebx = (uintptr_t)((struct o_102ee32b_2 *)in_esi)->f_14;
        edi = ((struct o_102ee32b_2 *)in_esi)->f_14->f_0;
        loc_8 = t1;
        goto L_102ee357;
    }
    eax = t1;
    ebx = (uintptr_t)((struct o_102ee32b_2 *)in_esi)->f_14;
    *out_eax = (uint32_t)eax;
    *out_edx = in_edx;
    t2 = XI_CALL_AT(0, (uintptr_t)((struct o_102ee32b_v10 *)ebx)->f_c, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)self);
    t3 = (*out_edx);
    if (((uint8_t)t2) == 0u)
    {
        eax = t2;
        goto L_102ee47e;
    }
    edx = t3;
    t4 = ((struct o_102ee32b_v10 *)ebx)->f_4;
    ecx = in_esi;
    edi = ((struct o_102ee32b_v10 *)ebx)->f_0;
    loc_8 = t4;
L_102ee357:;
    t5 = (*edi) << 8u;
    if (loc_8 != 1u)
    {
        edi = edi + (1);
        loc_8 = loc_8 - 1u;
        loc_c = t5;
        goto L_102ee37d;
    }
    eax = t5;
    loc_c = t5;
    *out_eax = (uint32_t)eax;
    *out_edx = edx;
    t6 = XI_CALL_AT(-32, (uintptr_t)((struct o_102ee32b_v27 *)ebx)->f_c, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)ecx);
    t7 = (*out_edx);
    if (((uint8_t)t6) == 0u)
    {
        eax = t6;
        goto L_102ee47e;
    }
    edx = t7;
    t8 = ((struct o_102ee32b_v27 *)ebx)->f_4;
    ecx = in_esi;
    edi = ((struct o_102ee32b_v27 *)ebx)->f_0;
    loc_8 = t8;
L_102ee37d:;
    t9 = loc_c + (*edi);
    eax = *edi;
    edi = edi + (1);
    loc_8 = loc_8 - 1u;
    loc_c = t9 - 2u;
L_102ee466:;
    if (((int32_t)loc_c) > 0)
    {
        goto L_102ee390;
    }
    ((struct o_102ee32b_v27 *)ebx)->f_4 = loc_8;
    ((struct o_102ee32b_v27 *)ebx)->f_0 = edi;
    eax = (loc_8 & 0xffffff00u) | 1u;
L_102ee47a:;
    return (uint32_t)eax;
L_102ee390:;
    if (loc_8 != 0u)
    {
        goto L_102ee3ab;
    }
    *out_eax = eax;
    *out_edx = edx;
    t10 = XI_CALL_AT(-32, (uintptr_t)((struct o_102ee32b_v27 *)ebx)->f_c, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)ecx);
    t11 = (*out_edx);
    if (((uint8_t)t10) == 0u)
    {
        eax = t10;
        goto L_102ee47e;
    }
    edx = t11;
    t12 = ((struct o_102ee32b_v27 *)ebx)->f_4;
    ecx = in_esi;
    edi = ((struct o_102ee32b_v27 *)ebx)->f_0;
    loc_8 = t12;
L_102ee3ab:;
    if (loc_8 != 1u)
    {
        loc_8 = loc_8 - 1u;
        loc_10 = *edi;
        edi = edi + (1);
        goto L_102ee3d0;
    }
    eax = *edi;
    loc_10 = *edi;
    *out_eax = (uint32_t)eax;
    t13 = XI_CALL_AT(-32, (uintptr_t)((struct o_102ee32b_v27 *)ebx)->f_c, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)ecx);
    if (((uint8_t)t13) == 0u)
    {
        eax = t13;
        goto L_102ee47e;
    }
    t14 = ((struct o_102ee32b_v27 *)ebx)->f_4;
    edi = ((struct o_102ee32b_v27 *)ebx)->f_0;
    loc_8 = t14;
L_102ee3d0:;
    t15 = *edi;
    ((struct o_102ee32b_2 *)in_esi)->f_0->f_14 = 0x4eu;
    ((struct o_102ee32b_2 *)in_esi)->f_0->f_18 = loc_10;
    t16 = ((struct o_102ee32b_2 *)in_esi)->f_0;
    t16->f_1c = (uint32_t)t15;
    *out_edx = loc_10;
    XI_CALL_AT(-32, (uintptr_t)((struct o_102ee32b_2 *)in_esi)->f_0->f_4, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)t16);
    t17 = (*out_edx);
    if (((int32_t)loc_10) < 0)
    {
        eax = loc_10;
        edx = t17;
        edi = edi + (1);
        loc_8 = loc_8 - 1u;
        loc_c = loc_c - 2u;
        loc_14 = t15;
        goto L_102ee40a;
    }
    eax = loc_10;
    edx = t17;
    edi = edi + (1);
    loc_8 = loc_8 - 1u;
    loc_c = loc_c - 2u;
    loc_14 = t15;
    if (((int32_t)eax) < 32)
    {
        ecx = 1u;
        goto L_102ee421;
    }
L_102ee40a:;
    ((struct o_102ee32b_2 *)in_esi)->f_0->f_14 = 0x1au;
    t18 = ((struct o_102ee32b_2 *)in_esi)->f_0;
    t18->f_18 = eax;
    *out_edx = edx;
    XI_CALL_AT(-36, (uintptr_t)((struct o_102ee32b_2 *)in_esi)->f_0->f_0, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)t18);
    t19 = (*out_edx);
    eax = loc_10;
    ecx = in_esi;
    edx = t19;
L_102ee421:;
    if (((int32_t)eax) < 16)
    {
        ((struct o_102ee32b_2 *)in_esi)->a_ca[(int32_t)((uint32_t)eax)] = (uint8_t)((uint32_t)loc_14 & 0xfu);
        ((struct o_102ee32b_2 *)in_esi)->a_da[(int32_t)((uint32_t)eax)] = (uint8_t)((uint8_t)((uint32_t)(((int32_t)loc_14) >> 4u)));
        if (((uint32_t)loc_14 & 0xfu) <= ((uint8_t)((uint32_t)(((int32_t)loc_14) >> 4u))))
        {
            ecx = ((uint32_t)ecx & 0xffffff00u) | ((uint32_t)loc_14 & 0xfu);
            edx = (uint32_t)(((int32_t)loc_14) >> 4u);
        }
        else
        {
            edx = (uint32_t)(((int32_t)loc_14) >> 4u);
            ((struct o_102ee32b_2 *)in_esi)->f_0->f_14 = 0x1bu;
            ((struct o_102ee32b_2 *)in_esi)->f_0->f_18 = loc_14;
            *out_eax = (uintptr_t)((struct o_102ee32b_2 *)in_esi)->f_0;
            *out_edx = edx;
            t20 = ((struct o_102ee32b_2 *)in_esi)->f_0;
            t21 = XI_CALL_AT(-32, (uintptr_t)t20->f_0, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)loc_14);
            t22 = (*out_edx);
            eax = t21;
            ecx = in_esi;
            edx = t22;
        }
    }
    else
    {
        ((struct o_102ee32b_2 *)in_esi)->a_da[(int32_t)((uint32_t)eax)] = (uint8_t)((uint8_t)loc_14);
        ecx = ((uint32_t)ecx & 0xffffff00u) | ((uint8_t)loc_14);
    }
    goto L_102ee466;
L_102ee47e:;
    eax = (uint32_t)eax & 0xffffff00u;
    goto L_102ee47a;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define D3DX_get_dac(a0, a1, a2, a3, a4, a5) ((uint32_t)(uintptr_t)(XI_SP(a3) D3DX_get_dac((void *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5))))
