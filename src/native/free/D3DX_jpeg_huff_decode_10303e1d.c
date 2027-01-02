/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10303e1d */
#define XI_TYPED
#include "D3DX_jpeg_huff_decode_10303e1d.h"
#include "D3DX_jpeg_fill_bit_buffer_10303d33.h"

uintptr_t D3DX_jpeg_huff_decode(uint32_t pnx_entry, struct o_10303e1d_1 *arg4, struct o_10303e1d_2 *arg1, uintptr_t arg2, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t machine_ebx, uintptr_t machine_esi, uintptr_t arg_0xc, uintptr_t arg_0x14, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_14 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_14;
    struct o_100013c0_t3 l_10;
    struct o_100013c0_t3 l_c;
    struct o_10005a40_v6146 l_8;
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t loc_8;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            in_edx = (*out_edx);
            ebx = machine_ebx;
            in_esi = machine_esi;
            in_edi = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_10.f_0;
            goto E_10303e33;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            in_esi = machine_esi;
            in_edi = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_10.f_0;
            goto E_10303e45;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            in_esi = machine_esi;
            in_edi = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_10.f_0;
            goto E_10303e4d;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            in_esi = machine_esi;
            in_edi = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_10.f_0;
            goto E_10303e55;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            in_esi = machine_esi;
            in_edi = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_10.f_0;
            goto E_10303e58;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            in_esi = l_14.f_0;
            in_edi = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_14.f_0;
            goto E_10303e7f;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            in_esi = l_14.f_0;
            in_edi = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_14.f_0;
            goto E_10303e82;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            in_esi = l_14.f_0;
            in_edi = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_14.f_0;
            goto E_10303e89;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            in_esi = l_14.f_0;
            in_edi = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_14.f_0;
            goto E_10303e9a;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            in_esi = l_14.f_0;
            in_edi = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_14.f_0;
            goto E_10303ea0;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            in_esi = l_14.f_0;
            in_edi = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_14.f_0;
            goto E_10303eba;
        case 12:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            in_esi = l_14.f_0;
            in_edi = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_14.f_0;
            goto E_10303ebd;
        case 13:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            in_esi = l_14.f_0;
            in_edi = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_14.f_0;
            goto E_10303ecb;
        case 14:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            in_esi = l_14.f_0;
            in_edi = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_14.f_0;
            goto E_10303ee8;
        case 15:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            in_esi = l_14.f_0;
            in_edi = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_14.f_0;
            goto E_10303eed;
        case 16:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            in_esi = l_14.f_0;
            in_edi = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_14.f_0;
            goto E_10303f02;
        case 17:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            in_esi = machine_esi;
            in_edi = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_10.f_0;
            goto E_10303f03;
        default:
            break;
    }
    t1 = arg_0x14;
    if (((int32_t)arg_0xc) >= ((int32_t)arg_0x14))
    {
        eax = arg_0xc;
        ebx = t1;
        loc_8 = t1;
        goto L_10303e55;
    }
    eax = arg_0xc;
    ebx = t1;
    loc_8 = t1;
E_10303e33:;
    *out_eax = eax;
    {
        pnx_callee_eax = (*out_eax);
        t2 = (XI_AT(-36) D3DX_jpeg_fill_bit_buffer(0u, ebx, (struct o_10303d33_2 *)arg1, (*out_ebp), (*out_ebx), (*out_edi), in_edx, (*out_esi), (*out_ebx), (struct x_menu_conf1 *)(*out_edi), arg2, eax, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    if (((uint8_t)t2) != 0u)
    {
        goto L_10303e4d;
    }
    eax = t2;
E_10303e45:;
    eax = 0xffffffffu;
L_10303f03:;
E_10303f03:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return eax;
L_10303e4d:;
E_10303e4d:;
    eax = arg1->f_18;
    edx = arg1->f_c;
L_10303e58:;
E_10303e58:;
    arg_0xc = 1u;
    if (((int32_t)(((uint32_t)(((int32_t)edx) >> (((((uint32_t)eax - (uint32_t)ebx) & 0x1fu) < 0x20u) ? (((uint32_t)eax - (uint32_t)ebx) & 0x1fu) : 0x1fu))) & ((((uint32_t)arg_0xc) << ((uint32_t)ebx & 0x1fu)) - 1u))) <= ((int32_t)arg4->a_44[(int32_t)((uint32_t)arg_0x14)]))
    {
        ecx = (uintptr_t)(&arg4->a_44[(int32_t)((uint32_t)arg_0x14)]);
        esi = ((uint32_t)(((int32_t)edx) >> (((((uint32_t)eax - (uint32_t)ebx) & 0x1fu) < 0x20u) ? (((uint32_t)eax - (uint32_t)ebx) & 0x1fu) : 0x1fu))) & ((((uint32_t)arg_0xc) << ((uint32_t)ebx & 0x1fu)) - 1u);
        eax = (uint32_t)eax - (uint32_t)ebx;
        goto L_10303ebd;
    }
    ecx = (uintptr_t)(&arg4->a_44[(int32_t)((uint32_t)arg_0x14)]);
    esi = ((uint32_t)(((int32_t)edx) >> (((((uint32_t)eax - (uint32_t)ebx) & 0x1fu) < 0x20u) ? (((uint32_t)eax - (uint32_t)ebx) & 0x1fu) : 0x1fu))) & ((((uint32_t)arg_0xc) << ((uint32_t)ebx & 0x1fu)) - 1u);
    eax = (uint32_t)eax - (uint32_t)ebx;
E_10303e7f:;
    arg_0x14 = ecx;
L_10303e82:;
E_10303e82:;
    if (((int32_t)eax) >= 1)
    {
        esi = (uint32_t)esi << 1u;
        goto L_10303ea0;
    }
    esi = (uint32_t)esi << 1u;
E_10303e89:;
    *out_eax = eax;
    {
        pnx_callee_eax = (*out_eax);
        t3 = (XI_AT(-40) D3DX_jpeg_fill_bit_buffer(0u, 1u, (struct o_10303d33_2 *)arg1, (*out_ebp), (*out_ebx), (*out_edi), edx, (*out_esi), (*out_ebx), (struct x_menu_conf1 *)(*out_edi), edx, eax, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    if (((uint8_t)t3) == 0u)
    {
        eax = t3;
        goto L_10303ee8;
    }
E_10303e9a:;
    eax = arg1->f_18;
    edx = arg1->f_c;
L_10303ea0:;
E_10303ea0:;
    arg_0x14 = (uint32_t)arg_0x14 + 4u;
    if (((int32_t)((uint32_t)esi | (((uint32_t)(((int32_t)edx) >> (((((uint32_t)eax - 1u) & 0x1fu) < 0x20u) ? (((uint32_t)eax - 1u) & 0x1fu) : 0x1fu))) & 1u))) > ((int32_t)(*((uint32_t *)arg_0x14))))
    {
        ecx = arg_0x14;
        esi = (uint32_t)esi | (((uint32_t)(((int32_t)edx) >> (((((uint32_t)eax - 1u) & 0x1fu) < 0x20u) ? (((uint32_t)eax - 1u) & 0x1fu) : 0x1fu))) & 1u);
        eax = (uint32_t)eax - 1u;
        loc_8 = (uint32_t)loc_8 + 1u;
        goto L_10303e82;
    }
    ecx = arg_0x14;
    esi = (uint32_t)esi | (((uint32_t)(((int32_t)edx) >> (((((uint32_t)eax - 1u) & 0x1fu) < 0x20u) ? (((uint32_t)eax - 1u) & 0x1fu) : 0x1fu))) & 1u);
    eax = (uint32_t)eax - 1u;
    loc_8 = (uint32_t)loc_8 + 1u;
E_10303eba:;
L_10303ebd:;
E_10303ebd:;
    arg1->f_18 = eax;
    arg1->f_c = edx;
    if (((int32_t)loc_8) <= 16)
    {
        eax = loc_8;
    E_10303eed:;
        eax = *(uint8_t *)(esi + (intptr_t)(int32_t)arg4->f_d0_4 + (intptr_t)(int32_t)arg4->a_8c_4[(int32_t)((uint32_t)eax)] - (intptr_t)(int32_t)arg4->a_0[(int32_t)((uint32_t)eax)] + 17);
    }
    else
    {
    E_10303ecb:;
        arg1->f_1c->f_0->f_14 = 0x72u;
        t4 = (uintptr_t)arg1->f_1c;
        XI_CALL_AT(-20, (uintptr_t)arg1->f_1c->f_0->f_4, 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 2u, (uintptr_t)t4, (uintptr_t)0xffffffffu);
        eax = 0u;
    }
L_10303f02:;
E_10303f02:;
    goto L_10303f03;
L_10303e55:;
E_10303e55:;
    edx = arg2;
    goto L_10303e58;
L_10303ee8:;
E_10303ee8:;
    eax = 0xffffffffu;
    goto L_10303f02;
    return 0u;
}

#undef l_10
#undef l_14
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define D3DX_jpeg_huff_decode(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19) ((uint32_t)(uintptr_t)(XI_SP(a10) D3DX_jpeg_huff_decode(((a0) == 0x10303e33u ? 1u : (a0) == 0x10303e45u ? 2u : (a0) == 0x10303e4du ? 3u : (a0) == 0x10303e55u ? 4u : (a0) == 0x10303e58u ? 5u : (a0) == 0x10303e7fu ? 6u : (a0) == 0x10303e82u ? 7u : (a0) == 0x10303e89u ? 8u : (a0) == 0x10303e9au ? 9u : (a0) == 0x10303ea0u ? 10u : (a0) == 0x10303ebau ? 11u : (a0) == 0x10303ebdu ? 12u : (a0) == 0x10303ecbu ? 13u : (a0) == 0x10303ee8u ? 14u : (a0) == 0x10303eedu ? 15u : (a0) == 0x10303f02u ? 16u : (a0) == 0x10303f03u ? 17u : 0u), (struct o_10303e1d_1 *)(uintptr_t)(a1), (struct o_10303e1d_2 *)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (uintptr_t)(uintptr_t)(a11), (uintptr_t)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19))))
