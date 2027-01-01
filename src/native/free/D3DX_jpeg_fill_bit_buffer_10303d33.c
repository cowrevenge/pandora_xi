/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10303d33 */
#define XI_TYPED
#include "D3DX_jpeg_fill_bit_buffer_10303d33.h"

uintptr_t D3DX_jpeg_fill_bit_buffer(uint32_t pnx_entry, uintptr_t arg4, struct o_10303d33_2 *arg1, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t machine_ebx, struct x_menu_conf1 *machine_edi, uintptr_t arg_0x8, uintptr_t arg_0xc, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_10 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_10;
    struct o_100013c0_t3 l_c;
    struct o_100013c0_t3 l_8;
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t eax;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = (uintptr_t)machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10303d46;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = (uintptr_t)machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10303d4c;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = (uintptr_t)machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10303d50;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = (uintptr_t)machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10303d63;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = (uintptr_t)machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10303d6e;
        case 6:
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = (uintptr_t)machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10303d7c;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = (uintptr_t)machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10303d80;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = (uintptr_t)machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10303d93;
        case 9:
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = (uintptr_t)machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10303da3;
        case 10:
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = (uintptr_t)machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10303dac;
        case 11:
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = (uintptr_t)machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10303db0;
        case 12:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = (uintptr_t)machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10303db4;
        case 13:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = (uintptr_t)machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10303db7;
        case 14:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = (uintptr_t)machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10303dbf;
        case 15:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = (uintptr_t)machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10303dc7;
        case 16:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = (uintptr_t)machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10303de6;
        case 17:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = (uintptr_t)machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10303de8;
        case 18:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = (uintptr_t)machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10303df7;
        case 19:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = (uintptr_t)machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10303e01;
        case 20:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = (uintptr_t)machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10303e14;
        case 21:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = (uintptr_t)machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10303e19;
        default:
            break;
    }
    edx = in_edx;
    ebx = arg1->f_4;
    edi = (uintptr_t)arg1->f_0;
L_10303df7:;
E_10303df7:;
    if (((int32_t)arg_0xc) < 25)
    {
        goto L_10303d46;
    }
L_10303e01:;
E_10303e01:;
    t11 = arg_0x8;
    arg1->f_c = t11;
    t12 = arg_0xc;
    arg1->f_18 = t12;
    arg1->f_0 = ((struct x_menu_conf1 *)edi);
    arg1->f_4 = ebx;
    eax = ((uint32_t)t12 & 0xffffff00u) | 1u;
L_10303e14:;
E_10303e14:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return eax;
L_10303d46:;
E_10303d46:;
    if (arg1->f_8 != 0)
    {
        goto L_10303db7;
    }
E_10303d4c:;
    if (ebx != 0)
    {
        goto L_10303d6e;
    }
E_10303d50:;
    t1 = (uintptr_t)arg1->f_1c;
    *out_eax = t1;
    *out_edx = edx;
    t2 = XI_CALL_AT(-20, (uintptr_t)arg1->f_1c->f_14->f_c, 0x12u, (uintptr_t)0u, (uintptr_t)arg1->f_1c->f_14, (uintptr_t)0u, 0u);
    t3 = (*out_edx);
    if (((uint8_t)t2) == 0u)
    {
        eax = t2;
        goto L_10303e19;
    }
    edx = t3;
E_10303d63:;
    ebx = arg1->f_1c->f_14->f_4;
    edi = (uintptr_t)arg1->f_1c->f_14->f_0;
L_10303d6e:;
E_10303d6e:;
    if ((*((uint8_t *)edi)) != 0xffu)
    {
        ecx = *((uint8_t *)edi);
        ebx = (uint32_t)ebx - 1u;
        edi = (uintptr_t)(((uint8_t *)edi) + (1));
        goto L_10303de8;
    }
    ebx = (uint32_t)ebx - 1u;
    edi = (uintptr_t)(((uint8_t *)edi) + (1));
L_10303d7c:;
E_10303d7c:;
    if (ebx != 0)
    {
        goto L_10303da3;
    }
E_10303d80:;
    t4 = (uintptr_t)arg1->f_1c;
    *out_eax = t4;
    *out_edx = edx;
    t5 = XI_CALL_AT(-20, (uintptr_t)arg1->f_1c->f_14->f_c, 0x12u, (uintptr_t)0u, (uintptr_t)arg1->f_1c->f_14, (uintptr_t)0u, 0u);
    t6 = (*out_edx);
    if (((uint8_t)t5) == 0u)
    {
        eax = t5;
        goto L_10303e19;
    }
    edx = t6;
E_10303d93:;
    ebx = arg1->f_1c->f_14->f_4;
    edi = (uintptr_t)arg1->f_1c->f_14->f_0;
L_10303da3:;
E_10303da3:;
    if ((*((uint8_t *)edi)) == 0xffu)
    {
        ebx = (uint32_t)ebx - 1u;
        edi = (uintptr_t)(((uint8_t *)edi) + (1));
        goto L_10303d7c;
    }
    ecx = *((uint8_t *)edi);
    ebx = (uint32_t)ebx - 1u;
    edi = (uintptr_t)(((uint8_t *)edi) + (1));
E_10303dac:;
    if (ecx != 0)
    {
        goto L_10303db4;
    }
E_10303db0:;
    ecx = 0xffu;
L_10303de8:;
E_10303de8:;
    t9 = arg_0x8;
    arg_0xc = (uint32_t)arg_0xc + 8u;
    t10 = ((uint32_t)t9 << 8u) | (uint32_t)ecx;
    arg_0x8 = t10;
    goto L_10303df7;
L_10303db4:;
E_10303db4:;
    arg1->f_8 = ecx;
L_10303db7:;
E_10303db7:;
    if (((int32_t)arg_0xc) >= ((int32_t)arg4))
    {
        goto L_10303e01;
    }
E_10303dbf:;
    if ((*arg1->f_20) == 0u)
    {
    E_10303dc7:;
        arg1->f_1c->f_0->f_14 = 0x71u;
        t7 = (uintptr_t)arg1->f_1c;
        *out_edx = edx;
        XI_CALL_AT(-24, (uintptr_t)arg1->f_1c->f_0->f_4, 0x12u, (uintptr_t)0u, (uintptr_t)arg1->f_1c->f_0, (uintptr_t)0u, 0u);
        t8 = (*out_edx);
        *arg1->f_20 = (uint8_t)1u;
        edx = t8;
    }
E_10303de6:;
    ecx = 0u;
    goto L_10303de8;
L_10303e19:;
E_10303e19:;
    eax = (uint32_t)eax & 0xffffff00u;
    goto L_10303e14;
    return 0u;
}

#undef l_10
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define D3DX_jpeg_fill_bit_buffer(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19) ((uint32_t)(uintptr_t)(XI_SP(a10) D3DX_jpeg_fill_bit_buffer(((a0) == 0x10303d46u ? 1u : (a0) == 0x10303d4cu ? 2u : (a0) == 0x10303d50u ? 3u : (a0) == 0x10303d63u ? 4u : (a0) == 0x10303d6eu ? 5u : (a0) == 0x10303d7cu ? 6u : (a0) == 0x10303d80u ? 7u : (a0) == 0x10303d93u ? 8u : (a0) == 0x10303da3u ? 9u : (a0) == 0x10303dacu ? 10u : (a0) == 0x10303db0u ? 11u : (a0) == 0x10303db4u ? 12u : (a0) == 0x10303db7u ? 13u : (a0) == 0x10303dbfu ? 14u : (a0) == 0x10303dc7u ? 15u : (a0) == 0x10303de6u ? 16u : (a0) == 0x10303de8u ? 17u : (a0) == 0x10303df7u ? 18u : (a0) == 0x10303e01u ? 19u : (a0) == 0x10303e14u ? 20u : (a0) == 0x10303e19u ? 21u : 0u), (uintptr_t)(uintptr_t)(a1), (struct o_10303d33_2 *)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (struct x_menu_conf1 *)(uintptr_t)(a9), (uintptr_t)(uintptr_t)(a11), (uintptr_t)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19))))
