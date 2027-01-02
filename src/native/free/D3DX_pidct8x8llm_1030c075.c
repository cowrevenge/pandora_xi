/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1030c075 */
#define XI_TYPED
#include "D3DX_pidct8x8llm_1030c075.h"

uintptr_t D3DX_pidct8x8llm(uint32_t pnx_entry, uintptr_t arg4, uintptr_t arg5, uint8_t *arg6, struct o_1030b0a0_11 *arg1, struct o_1030c075_5 *arg2, struct o_1030c075_6 *arg3, uintptr_t in_eax, uintptr_t in_ebx, uintptr_t in_ecx, uintptr_t in_edx, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_edi, uintptr_t *out_esi)
{
    struct o_100013c0_t3 l_54;
    struct o_100013c0_t3 l_50;
    struct o_100013c0_t3 l_4c;
    struct o_1030b0a0_11 *l_48;
    struct o_1030b0a0_11 *l_44;
    struct o_1030c075_6 *l_40;
    uint32_t l_3c;
    struct o_100013c0_t3 l_8;
    struct o_100013c0_t3 l_4;
    uintptr_t eax;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edx;
    uint32_t loc_3c;
    uintptr_t loc_40;
    uintptr_t loc_44;
    uintptr_t loc_48;
    uintptr_t loc_8;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uintptr_t t17;
    uintptr_t t18;
    uintptr_t t19;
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
    uintptr_t t39;
    uint32_t t4;
    uint32_t t40;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = in_eax;
            ecx = in_ecx;
            edx = in_edx;
            ebx = in_ebx;
            loc_48 = (uintptr_t)l_48;
            loc_44 = (uintptr_t)l_44;
            loc_40 = (uintptr_t)l_40;
            loc_3c = l_3c;
            *out_ebp = l_4.f_0;
            *out_ebx = l_4c.f_0;
            *out_edi = l_54.f_0;
            *out_esi = l_50.f_0;
            goto E_1030c0ad;
        case 2:
            eax = in_eax;
            ecx = in_ecx;
            edx = in_edx;
            ebx = in_ebx;
            loc_48 = (uintptr_t)l_48;
            loc_44 = (uintptr_t)l_44;
            loc_40 = (uintptr_t)l_40;
            loc_3c = l_3c;
            *out_ebp = l_4.f_0;
            *out_ebx = l_4c.f_0;
            *out_edi = l_54.f_0;
            *out_esi = l_50.f_0;
            goto E_1030c2cf;
        case 3:
            eax = in_eax;
            ecx = in_ecx;
            edx = in_edx;
            ebx = in_ebx;
            loc_48 = (uintptr_t)l_48;
            loc_44 = (uintptr_t)l_44;
            loc_40 = (uintptr_t)l_40;
            loc_3c = l_3c;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_4c.f_0;
            *out_edi = l_54.f_0;
            *out_esi = l_50.f_0;
            goto E_1030c2e3;
        case 4:
            eax = in_eax;
            ecx = in_ecx;
            edx = in_edx;
            ebx = in_ebx;
            loc_48 = (uintptr_t)l_48;
            loc_44 = (uintptr_t)l_44;
            loc_40 = (uintptr_t)l_40;
            loc_3c = l_3c;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_4c.f_0;
            *out_edi = l_54.f_0;
            *out_esi = l_50.f_0;
            goto E_1030c4d2;
        default:
            break;
    }
    eax = arg2->f_0;
    ecx = arg2->f_40;
    edx = arg2->f_60;
    ebx = arg2->f_20;
    loc_48 = (uintptr_t)arg1;
    loc_44 = (uintptr_t)arg2;
    loc_40 = (uintptr_t)arg3;
    loc_3c = 8u;
L_1030c0ad:;
E_1030c0ad:;
    t1 = ((uint32_t)(((int32_t)((((uint32_t)eax & 0xffff0000u) | ((struct o_1030c075_v24 *)loc_48)[16].f_0) << 0x10u)) >> 0x10u)) * ((uint32_t)(((int32_t)((((uint32_t)ebx & 0xffff0000u) | ((struct o_1030c075_v24 *)loc_44)[16].f_0) << 0x10u)) >> 0x10u));
    t2 = ((-((((uint32_t)(((int32_t)((((uint32_t)ecx & 0xffff0000u) | ((struct o_1030c075_v24 *)loc_48)[48].f_0) << 0x10u)) >> 0x10u)) * ((uint32_t)(((int32_t)((((uint32_t)edx & 0xffff0000u) | ((struct o_1030c075_v24 *)loc_44)[48].f_0) << 0x10u)) >> 0x10u))) * 0x3b21u)) + (t1 * 0x1151u)) + ((((uint32_t)(((int32_t)((((uint32_t)ecx & 0xffff0000u) | ((struct o_1030c075_v24 *)loc_48)[48].f_0) << 0x10u)) >> 0x10u)) * ((uint32_t)(((int32_t)((((uint32_t)edx & 0xffff0000u) | ((struct o_1030c075_v24 *)loc_44)[48].f_0) << 0x10u)) >> 0x10u))) * 0x1151u);
    t3 = (t1 * 0x29cfu) + ((((uint32_t)(((int32_t)((((uint32_t)ecx & 0xffff0000u) | ((struct o_1030c075_v24 *)loc_48)[48].f_0) << 0x10u)) >> 0x10u)) * ((uint32_t)(((int32_t)((((uint32_t)edx & 0xffff0000u) | ((struct o_1030c075_v24 *)loc_44)[48].f_0) << 0x10u)) >> 0x10u))) * 0x1151u);
    t4 = ((uint32_t)((int16_t)((struct o_1030c075_v24 *)loc_48)[32].f_0)) * ((uint32_t)((int16_t)((struct o_1030c075_v24 *)loc_44)[32].f_0));
    t5 = (t4 + (((uint32_t)((int16_t)((struct o_1030c075_v24 *)loc_48)->f_0)) * ((uint32_t)((int16_t)((struct o_1030c075_v24 *)loc_44)->f_0)))) << 0xdu;
    t6 = ((((uint32_t)((int16_t)((struct o_1030c075_v24 *)loc_48)->f_0)) * ((uint32_t)((int16_t)((struct o_1030c075_v24 *)loc_44)->f_0))) - t4) << 0xdu;
    t7 = ((uint32_t)(((int32_t)(((((uint32_t)(((int32_t)((((t5 - t3) & 0xffff0000u) | ((struct o_1030c075_v24 *)loc_44)[56].f_0) << 0x10u)) >> 0x10u)) & 0xffff0000u) | ((struct o_1030c075_v24 *)loc_48)[8].f_0) << 0x10u)) >> 0x10u)) * ((uint32_t)(((int32_t)(((((uint32_t)(((int32_t)((((t6 - t2) & 0xffff0000u) | ((struct o_1030c075_v24 *)loc_44)[24].f_0) << 0x10u)) >> 0x10u)) & 0xffff0000u) | ((struct o_1030c075_v24 *)loc_44)[8].f_0) << 0x10u)) >> 0x10u));
    t8 = ((uint32_t)(((int32_t)((((t2 + t6) & 0xffff0000u) | ((struct o_1030c075_v24 *)loc_48)[56].f_0) << 0x10u)) >> 0x10u)) * ((uint32_t)(((int32_t)((((t5 - t3) & 0xffff0000u) | ((struct o_1030c075_v24 *)loc_44)[56].f_0) << 0x10u)) >> 0x10u));
    t9 = ((uint32_t)(((int32_t)((((t3 + t5) & 0xffff0000u) | ((struct o_1030c075_v24 *)loc_48)[24].f_0) << 0x10u)) >> 0x10u)) * ((uint32_t)(((int32_t)((((t6 - t2) & 0xffff0000u) | ((struct o_1030c075_v24 *)loc_44)[24].f_0) << 0x10u)) >> 0x10u));
    t10 = ((uint32_t)(((int32_t)(((t8 & 0xffff0000u) | ((struct o_1030c075_v24 *)loc_48)[40].f_0) << 0x10u)) >> 0x10u)) * ((uint32_t)(((int32_t)(((((uint32_t)(((int32_t)(((((uint32_t)(((int32_t)((((t6 - t2) & 0xffff0000u) | ((struct o_1030c075_v24 *)loc_44)[24].f_0) << 0x10u)) >> 0x10u)) & 0xffff0000u) | ((struct o_1030c075_v24 *)loc_44)[8].f_0) << 0x10u)) >> 0x10u)) & 0xffff0000u) | ((struct o_1030c075_v24 *)loc_44)[40].f_0) << 0x10u)) >> 0x10u));
    t11 = (-(t7 * 0x1ccdu)) - (t8 * 0x1ccdu);
    t12 = (uint32_t)(((int32_t)(((t5 - t3) - (((((t11 + (t10 * 0x25a1u)) + (t7 * 0x25a1u)) - (t8 * 0x1924u)) - (t9 * 0x1924u)) + (t8 * 0x98eu))) + 0x400u)) >> 0xbu);
    ((struct o_1030c075_v82 *)loc_40)[32].f_0 = t12;
    t13 = (uint32_t)(((int32_t)((((((((t11 + (t10 * 0x25a1u)) + (t7 * 0x25a1u)) - (t8 * 0x1924u)) - (t9 * 0x1924u)) + (t8 * 0x98eu)) + t5) - t3) + 0x400u)) >> 0xbu);
    ((struct o_1030c075_v82 *)loc_40)[24].f_0 = t13;
    t14 = (uint32_t)(((int32_t)(((t6 - t2) - ((((t10 * 0x8d5u) + (t7 * 0x1925u)) + (t8 * 0x25a1u)) - (t9 * 0x2c62u))) + 0x400u)) >> 0xbu);
    ((struct o_1030c075_v82 *)loc_40)[40].f_0 = t14;
    t15 = (uint32_t)(((int32_t)(((t2 + t6) - ((((t7 * 0x25a1u) - (t10 * 0x2c62u)) - (t8 * 0x1924u)) - (t9 * 0x8d3u))) + 0x400u)) >> 0xbu);
    ((struct o_1030c075_v82 *)loc_40)[48].f_0 = t15;
    t16 = (uint32_t)(((int32_t)(((((((t10 * 0x8d5u) + (t7 * 0x1925u)) + (t8 * 0x25a1u)) - (t9 * 0x2c62u)) + t6) - t2) + 0x400u)) >> 0xbu);
    ((struct o_1030c075_v82 *)loc_40)[16].f_0 = t16;
    t17 = (uint32_t)(((int32_t)(((((((t7 * 0x25a1u) - (t10 * 0x2c62u)) - (t8 * 0x1924u)) - (t9 * 0x8d3u)) + t2) + t6) + 0x400u)) >> 0xbu);
    ((struct o_1030c075_v82 *)loc_40)[8].f_0 = t17;
    t18 = (uint32_t)(((int32_t)(((t3 + t5) - (((((t11 + (t10 * 0x1925u)) + (t7 * 0x1925u)) + (t8 * 0x25a1u)) + (t9 * 0x25a1u)) + (t7 * 0x300bu))) + 0x400u)) >> 0xbu);
    ((struct o_1030c075_v82 *)loc_40)[56].f_0 = t18;
    t19 = (uint32_t)(((int32_t)((((((((t3 + t5) + t11) + (t10 * 0x1925u)) + (t7 * 0x1925u)) + (t8 * 0x25a1u)) + (t9 * 0x25a1u)) + (t7 * 0x300bu)) + 0x400u)) >> 0xbu);
    ((struct o_1030c075_v82 *)loc_40)->f_0 = t19;
    if (loc_3c != 1u)
    {
        eax = loc_3c - 1u;
        ecx = t17;
        edx = t16;
        ebx = t19;
        loc_48 = (uintptr_t)((((struct o_1030c075_v24 *)loc_48) + (1)));
        loc_44 = (uintptr_t)((((struct o_1030c075_v24 *)loc_44) + (1)));
        loc_40 = (uintptr_t)((((struct o_1030c075_v82 *)loc_40) + (1)));
        loc_3c = loc_3c - 1u;
        goto L_1030c0ad;
    }
E_1030c2cf:;
    loc_40 = (uintptr_t)arg3;
    loc_3c = 8u;
    loc_8 = 0u;
L_1030c2e3:;
E_1030c2e3:;
    t20 = ((struct o_1030c075_v153 *)loc_40)->f_8;
    t21 = (t20 * 0x1151u) - (((struct o_1030c075_v153 *)loc_40)->f_18 * 0x29d0u);
    t22 = (t20 * 0x29cfu) + (((struct o_1030c075_v153 *)loc_40)->f_18 * 0x1151u);
    t23 = ((struct o_1030c075_v153 *)loc_40)->f_10;
    t24 = (t23 + (uint32_t)((struct o_1030c075_v153 *)loc_40)->f_0) << 0xdu;
    t25 = ((uint32_t)((struct o_1030c075_v153 *)loc_40)->f_0 - t23) << 0xdu;
    t26 = ((struct o_1030c075_v153 *)loc_40)->f_1c;
    t27 = ((struct o_1030c075_v153 *)loc_40)->f_c;
    t28 = ((struct o_1030c075_v153 *)loc_40)->f_4;
    t29 = ((struct o_1030c075_v153 *)loc_40)->f_14;
    t30 = (-(t26 * 0x1ccdu)) - (t28 * 0x1ccdu);
    t31 = ((((t30 + (t28 * 0x25a1u)) + (t29 * 0x25a1u)) - (t26 * 0x1924u)) - (t27 * 0x1924u)) + (t26 * 0x98eu);
    t32 = (((t26 * 0x25a1u) + (t28 * 0x1925u)) + (t29 * 0x8d5u)) - (t27 * 0x2c62u);
    t33 = (((t28 * 0x25a1u) - (t26 * 0x1924u)) - (t27 * 0x8d3u)) - (t29 * 0x2c62u);
    t34 = ((((t30 + (t26 * 0x25a1u)) + (t27 * 0x25a1u)) + (t28 * 0x1925u)) + (t29 * 0x1925u)) + (t28 * 0x300bu);
    t35 = ((((((t31 & 0xffffff00u) | arg6[(int32_t)(((uint32_t)(((int32_t)(((t24 + t31) - t22) + 0x20000u)) >> 0x12u)) & 0x3ffu)]) << 8u) | arg6[(int32_t)(((uint32_t)(((int32_t)(((t25 + t32) - t21) + 0x20000u)) >> 0x12u)) & 0x3ffu)]) << 8u) | arg6[(int32_t)(((uint32_t)(((int32_t)(((t21 + t25) + t33) + 0x20000u)) >> 0x12u)) & 0x3ffu)]) << 8u;
    t36 = ((((((t32 & 0xffffff00u) | arg6[(int32_t)(((uint32_t)(((int32_t)(((t22 + t24) - t34) + 0x20000u)) >> 0x12u)) & 0x3ffu)]) << 8u) | arg6[(int32_t)(((uint32_t)(((int32_t)(((t21 + t25) - t33) + 0x20000u)) >> 0x12u)) & 0x3ffu)]) << 8u) | arg6[(int32_t)(((uint32_t)(((int32_t)(((t25 - t21) - t32) + 0x20000u)) >> 0x12u)) & 0x3ffu)]) << 8u;
    t37 = (t35 & 0xffffff00u) | arg6[(int32_t)(((uint32_t)(((int32_t)(((t22 + t24) + t34) + 0x20000u)) >> 0x12u)) & 0x3ffu)];
    t38 = arg6[(int32_t)(((uint32_t)(((int32_t)(((t24 - t22) - t31) + 0x20000u)) >> 0x12u)) & 0x3ffu)];
    t39 = *(uint32_t *)(arg4 + loc_8);
    *(uint32_t *)(arg5 + t39) = t37;
    t40 = (t36 & 0xffffff00u) | t38;
    *(uint32_t *)(arg5 + t39 + 4) = t40;
    if (loc_3c != 1u)
    {
        loc_40 = (uintptr_t)((((struct o_1030c075_v153 *)loc_40) + (1)));
        loc_3c = loc_3c - 1u;
        loc_8 = (uint32_t)loc_8 + 4u;
        goto L_1030c2e3;
    }
    eax = loc_3c - 1u;
E_1030c4d2:;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define D3DX_pidct8x8llm(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15) ((uint32_t)(uintptr_t)D3DX_pidct8x8llm(((a0) == 0x1030c0adu ? 1u : (a0) == 0x1030c2cfu ? 2u : (a0) == 0x1030c2e3u ? 3u : (a0) == 0x1030c4d2u ? 4u : 0u), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uint8_t *)(uintptr_t)(a3), (struct o_1030b0a0_11 *)(uintptr_t)(a4), (struct o_1030c075_5 *)(uintptr_t)(a5), (struct o_1030c075_6 *)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (uintptr_t)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15)))
