/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1030491c */
#define XI_TYPED
#include "D3DX_decode_mcu_DC_refine_1030491c.h"
#include "D3DX_jdphuff_process_restart_1030449b.h"
#include "D3DX_jpeg_fill_bit_buffer_10303d33.h"

uintptr_t D3DX_decode_mcu_DC_refine(uint32_t pnx_entry, struct o_10004f10_18 **arg2, uint32_t in_cf, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uintptr_t in_edx, uint32_t in_esi, struct o_10004f10_18 *machine_ebx, struct o_1030491c_9 *machine_edi, struct o_1030491c_10 *machine_esi, uintptr_t arg_0x4, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_4c (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-76)))
#define l_48 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-72)))
#define l_44 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-68)))
#define l_40 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-64)))
#define l_3c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-60)))
#define l_38 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-56)))
#define l_34 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-52)))
#define l_30 (*(struct o_103046f3_v95 *)(uintptr_t)(xi_my + (-48)))
#define l_8 (*(uint32_t *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10010020_4 l_4c;
    struct o_10010020_4 l_48;
    struct o_10010020_4 l_44;
    struct o_100013c0_t3 l_40;
    struct o_100013c0_t3 l_3c;
    struct o_100013c0_t3 l_38;
    struct o_100013c0_t3 l_34;
    struct o_103046f3_v95 l_30;
    uint32_t l_8;
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uint32_t cf;
    uintptr_t eax;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uint32_t loc_28;
    uint32_t loc_2c;
    uintptr_t loc_30;
    uint32_t loc_34;
    uint32_t loc_38;
    uint32_t loc_3c;
    uint32_t loc_4;
    uint32_t loc_8;
    uint32_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t2;
    uintptr_t t3;
    struct x_menu_conf1 *t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uint32_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            in_edi = l_3c.f_0;
            in_esi = l_38.f_0;
            in_ebx = l_34.f_0;
            loc_8 = l_8;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_34.f_0;
            *out_edi = l_3c.f_0;
            *out_esi = l_38.f_0;
            goto E_10304946;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            in_edi = l_3c.f_0;
            in_esi = l_38.f_0;
            in_ebx = l_34.f_0;
            loc_8 = l_8;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_34.f_0;
            *out_edi = l_3c.f_0;
            *out_esi = l_38.f_0;
            goto E_1030494b;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            in_edi = l_3c.f_0;
            in_esi = l_38.f_0;
            in_ebx = l_34.f_0;
            loc_8 = l_8;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_34.f_0;
            *out_edi = l_3c.f_0;
            *out_esi = l_38.f_0;
            goto E_10304958;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            loc_3c = l_3c.f_0;
            loc_38 = l_38.f_0;
            loc_34 = l_34.f_0;
            loc_30 = (uintptr_t)l_30.f_0;
            loc_2c = (uint32_t)((struct o_10002780_0 *)&l_30.a_4[0])->f_0;
            loc_28 = (uint32_t)((struct o_10002780_0 *)&l_30.a_4[1])->f_0;
            loc_8 = l_8;
            loc_4 = l_4.f_0;
            goto E_10304989;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            ebx = (uintptr_t)machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            loc_3c = l_3c.f_0;
            loc_38 = l_38.f_0;
            loc_34 = l_34.f_0;
            loc_30 = (uintptr_t)l_30.f_0;
            loc_2c = (uint32_t)((struct o_10002780_0 *)&l_30.a_4[0])->f_0;
            loc_28 = (uint32_t)((struct o_10002780_0 *)&l_30.a_4[1])->f_0;
            loc_8 = l_8;
            loc_4 = l_4.f_0;
            goto E_10304997;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_103049ab;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            loc_3c = l_3c.f_0;
            loc_38 = l_38.f_0;
            loc_34 = l_34.f_0;
            loc_30 = (uintptr_t)l_30.f_0;
            loc_2c = (uint32_t)((struct o_10002780_0 *)&l_30.a_4[0])->f_0;
            loc_28 = (uint32_t)((struct o_10002780_0 *)&l_30.a_4[1])->f_0;
            loc_8 = l_8;
            loc_4 = l_4.f_0;
            goto E_103049b1;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            loc_3c = l_3c.f_0;
            loc_38 = l_38.f_0;
            loc_34 = l_34.f_0;
            loc_30 = (uintptr_t)l_30.f_0;
            loc_2c = (uint32_t)((struct o_10002780_0 *)&l_30.a_4[0])->f_0;
            loc_28 = (uint32_t)((struct o_10002780_0 *)&l_30.a_4[1])->f_0;
            loc_8 = l_8;
            loc_4 = l_4.f_0;
            goto E_103049bb;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            loc_3c = l_3c.f_0;
            loc_38 = l_38.f_0;
            loc_34 = l_34.f_0;
            loc_30 = (uintptr_t)l_30.f_0;
            loc_2c = (uint32_t)((struct o_10002780_0 *)&l_30.a_4[0])->f_0;
            loc_28 = (uint32_t)((struct o_10002780_0 *)&l_30.a_4[1])->f_0;
            loc_8 = l_8;
            loc_4 = l_4.f_0;
            goto E_103049c2;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            loc_3c = l_3c.f_0;
            loc_38 = l_38.f_0;
            loc_34 = l_34.f_0;
            loc_30 = (uintptr_t)l_30.f_0;
            loc_2c = (uint32_t)((struct o_10002780_0 *)&l_30.a_4[0])->f_0;
            loc_28 = (uint32_t)((struct o_10002780_0 *)&l_30.a_4[1])->f_0;
            loc_8 = l_8;
            loc_4 = l_4.f_0;
            goto E_103049d0;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            loc_3c = l_3c.f_0;
            loc_38 = l_38.f_0;
            loc_34 = l_34.f_0;
            loc_30 = (uintptr_t)l_30.f_0;
            loc_2c = (uint32_t)((struct o_10002780_0 *)&l_30.a_4[0])->f_0;
            loc_28 = (uint32_t)((struct o_10002780_0 *)&l_30.a_4[1])->f_0;
            loc_8 = l_8;
            loc_4 = l_4.f_0;
            goto E_103049f5;
        case 12:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            goto E_103049fa;
        default:
            break;
    }
E_1030491c:;
    l_4.f_0 = in_ebp;
    l_34.f_0 = in_ebx;
    l_38.f_0 = in_esi;
    l_3c.f_0 = in_edi;
    t1 = 1u << (((struct o_1030491c_12 *)arg_0x4)->f_174 & 0x1fu);
    l_8 = t1;
    if (((struct o_1030491c_12 *)arg_0x4)->f_fc == 0u)
    {
        esi = (uintptr_t)((struct o_1030491c_12 *)arg_0x4)->f_194;
        edi = (uintptr_t)((struct o_1030491c_12 *)arg_0x4);
        loc_8 = t1;
        goto L_10304958;
    }
    eax = t1;
    ecx = ((struct o_1030491c_12 *)arg_0x4)->f_174;
    esi = (uintptr_t)((struct o_1030491c_12 *)arg_0x4)->f_194;
    edi = (uintptr_t)((struct o_1030491c_12 *)arg_0x4);
    loc_8 = t1;
E_10304946:;
    if (((struct o_1030491c_v94 *)esi)->f_34 != 0u)
    {
        goto L_10304958;
    }
E_1030494b:;
    *out_edi = edi;
    *out_eax = eax;
    *out_edx = in_edx;
    t2 = (XI_AT(-64) D3DX_jdphuff_process_restart((struct o_1030449b_0 *)edi, out_eax));
    t3 = (*out_edx);
    if (((uint8_t)t2) == 0u)
    {
        eax = t2;
        edx = t3;
        goto L_103049fa;
    }
    loc_8 = l_8;
L_10304958:;
E_10304958:;
    ((struct o_10002780_0 *)&l_30.f_1c)->f_0 = (uintptr_t)((struct o_1030491c_v103 *)edi);
    t4 = ((struct o_1030491c_v103 *)edi)->f_14->f_0;
    l_30.f_0 = t4;
    t5 = ((struct o_1030491c_v103 *)edi)->f_14->f_4;
    ((struct o_10002780_0 *)&l_30.a_4[0])->f_0 = t5;
    t6 = ((struct o_1030491c_v103 *)edi)->f_178;
    ((struct o_10002780_0 *)&l_30.a_4[1])->f_0 = t6;
    *((uintptr_t *)&l_30.f_20) = (uintptr_t)(&((struct o_1030491c_v110 *)esi)->p_18);
    t7 = ((struct o_1030491c_v110 *)esi)->f_10;
    t8 = ((struct o_1030491c_v110 *)esi)->f_14;
    t9 = ((struct o_1030491c_v103 *)edi)->f_13c;
    arg_0x4 = 0u;
    if (((int32_t)t9) <= 0)
    {
        eax = t7;
        ecx = t8;
        loc_4 = in_ebp;
        loc_34 = in_ebx;
        loc_38 = in_esi;
        loc_3c = in_edi;
        loc_30 = (uintptr_t)t4;
        loc_2c = (uint32_t)t5;
        loc_28 = (uint32_t)t6;
        goto L_103049d0;
    }
    eax = t7;
    ecx = t8;
    loc_4 = in_ebp;
    loc_34 = in_ebx;
    loc_38 = in_esi;
    loc_3c = in_edi;
    loc_30 = (uintptr_t)t4;
    loc_2c = (uint32_t)t5;
    loc_28 = (uint32_t)t6;
L_10304989:;
E_10304989:;
    if (((int32_t)ecx) >= 1)
    {
        ebx = (uintptr_t)arg2[(int32_t)((uint32_t)arg_0x4)];
        cf = (uint32_t)ecx < 1u;
        goto L_103049b1;
    }
    ebx = (uintptr_t)arg2[(int32_t)((uint32_t)arg_0x4)];
E_10304997:;
    l_40.f_0 = 1u;
    l_44.f_0 = ecx;
    l_48.f_0 = eax;
    l_4c.f_0 = (uintptr_t)(&l_30);
    *out_eax = (uintptr_t)(&l_30);
    t10 = (XI_AT(-80) D3DX_jpeg_fill_bit_buffer(0u, 1u, (struct o_10303d33_2 *)(&l_30), ecx, 1u, (uintptr_t)((struct o_1030491c_v142 *)edi), (uintptr_t)arg2, esi, ebx, (struct x_menu_conf1 *)((struct o_1030491c_v142 *)edi), eax, ecx, out_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t11 = (*out_edx);
    if (((uint8_t)t10) == 0u)
    {
        eax = t10;
        edx = t11;
        goto L_103049fa;
    }
E_103049ab:;
    eax = *(&l_30.a_4[2]);
    ecx = ((struct o_10002780_0 *)&l_30.f_18)->f_0;
    cf = 0u;
    loc_4 = l_4.f_0;
    loc_34 = l_34.f_0;
    loc_38 = l_38.f_0;
    loc_3c = l_3c.f_0;
    loc_8 = l_8;
    loc_30 = (uintptr_t)l_30.f_0;
    loc_2c = (uint32_t)((struct o_10002780_0 *)&l_30.a_4[0])->f_0;
    loc_28 = (uint32_t)((struct o_10002780_0 *)&l_30.a_4[1])->f_0;
L_103049b1:;
E_103049b1:;
    if (!(((uint32_t)(((int32_t)eax) >> (((((uint32_t)ecx - 1u) & 0x1fu) < 0x20u) ? (((uint32_t)ecx - 1u) & 0x1fu) : 0x1fu))) & 1u))
    {
        ecx = (uint32_t)ecx - 1u;
    }
    else
    {
        edx = (uint32_t)(((int32_t)eax) >> (((((uint32_t)ecx - 1u) & 0x1fu) < 0x20u) ? (((uint32_t)ecx - 1u) & 0x1fu) : 0x1fu));
        ecx = (uint32_t)ecx - 1u;
    E_103049bb:;
        *((uint16_t *)ebx) = (uint16_t)((uint16_t)((*((uint16_t *)ebx)) | loc_8));
    }
E_103049c2:;
    arg_0x4 = (uint32_t)((uint32_t)arg_0x4 + 1u);
    if (((int32_t)arg_0x4) < ((int32_t)((struct o_1030491c_v142 *)edi)->f_13c))
    {
        goto L_10304989;
    }
L_103049d0:;
E_103049d0:;
    ((struct o_1030491c_v174 *)edi)->f_14->f_0 = ((struct x_menu_conf1 *)loc_30);
    ((struct o_1030491c_v174 *)edi)->f_14->f_4 = loc_2c;
    ((struct o_1030491c_v174 *)edi)->f_178 = loc_28;
    ((struct o_1030491c_v180 *)esi)->f_34 = (uint32_t)(((struct o_1030491c_v180 *)esi)->f_34 - 1u);
    ((struct o_1030491c_v180 *)esi)->f_10 = eax;
    ((struct o_1030491c_v180 *)esi)->f_14 = ecx;
    eax = ((uint32_t)eax & 0xffffff00u) | 1u;
    edx = loc_28;
L_103049f5:;
E_103049f5:;
    *out_ebx = loc_34;
    *out_esi = loc_38;
    *out_edi = loc_3c;
    *out_ebp = loc_4;
    *out_edx = edx;
    return eax;
L_103049fa:;
E_103049fa:;
    eax = (uint32_t)eax & 0xffffff00u;
    loc_4 = l_4.f_0;
    loc_34 = l_34.f_0;
    loc_38 = l_38.f_0;
    loc_3c = l_3c.f_0;
    goto L_103049f5;
    return eax;
}

#undef l_30
#undef l_34
#undef l_38
#undef l_3c
#undef l_4
#undef l_40
#undef l_44
#undef l_48
#undef l_4c
#undef l_8

/* the judge's shim includes this file and calls it with 32-bit words */
#define D3DX_decode_mcu_DC_refine(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19) ((uint32_t)(uintptr_t)(XI_SP(a11) D3DX_decode_mcu_DC_refine(((a0) == 0x10304946u ? 1u : (a0) == 0x1030494bu ? 2u : (a0) == 0x10304958u ? 3u : (a0) == 0x10304989u ? 4u : (a0) == 0x10304997u ? 5u : (a0) == 0x103049abu ? 6u : (a0) == 0x103049b1u ? 7u : (a0) == 0x103049bbu ? 8u : (a0) == 0x103049c2u ? 9u : (a0) == 0x103049d0u ? 10u : (a0) == 0x103049f5u ? 11u : (a0) == 0x103049fau ? 12u : 0u), (struct o_10004f10_18 **)(uintptr_t)(a1), (a2), (a3), (a4), (a5), (uintptr_t)(uintptr_t)(a6), (a7), (struct o_10004f10_18 *)(uintptr_t)(a8), (struct o_1030491c_9 *)(uintptr_t)(a9), (struct o_1030491c_10 *)(uintptr_t)(a10), (uintptr_t)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19))))
