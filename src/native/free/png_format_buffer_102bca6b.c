/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102bca6b */
#define XI_TYPED
#include "png_format_buffer_102bca6b.h"
#include "fn_103169e0_103169e0.h"

uintptr_t png_format_buffer(uint32_t pnx_entry, uintptr_t arg1, uintptr_t arg2, uintptr_t arg3, uintptr_t in_df, uintptr_t in_eax, uintptr_t in_ebx, uintptr_t in_ecx, uintptr_t in_edi, uintptr_t in_esi, uintptr_t machine_ebx, struct x_YmKeyFrame *machine_esi, uintptr_t *out_ebx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_c;
    struct o_10005a40_v6146 l_8;
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t pnx_callee_df = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_eax = in_eax;
    uintptr_t reg_ecx = in_ecx;
    uintptr_t eax;
    uintptr_t ebx;
    uintptr_t edx;
    uintptr_t esi;
    uint32_t t1;
    uintptr_t t2;
    struct x_YmKeyFrame *t3;
    uintptr_t t4;
    switch (pnx_entry)
    {
        case 1:
            eax = in_eax;
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_102bca76;
        case 2:
            eax = in_eax;
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_102bca88;
        case 3:
            eax = in_eax;
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_102bca8d;
        case 4:
            eax = in_eax;
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_102bca92;
        case 5:
            eax = in_eax;
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_102bca97;
        case 6:
            eax = in_eax;
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_102bca9c;
        case 7:
            eax = in_eax;
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_102bcac4;
        case 8:
            eax = in_eax;
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_102bcaca;
        case 9:
            eax = in_eax;
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_102bcad2;
        case 10:
            eax = in_eax;
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_102bcad7;
        case 11:
            eax = in_eax;
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_102bcaf0;
        case 12:
            eax = in_eax;
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_102bcaf6;
        default:
            break;
    }
    eax = 0u;
    ebx = in_ebx;
    esi = 0u;
L_102bca76:;
E_102bca76:;
    if (((int32_t)(*(uint8_t *)(arg1 + esi + 284))) < 41)
    {
        edx = *(uint8_t *)(arg1 + esi + 284);
        esi = (uint32_t)esi + 1u;
        goto L_102bca9c;
    }
    edx = *(uint8_t *)(arg1 + esi + 284);
    esi = (uint32_t)esi + 1u;
E_102bca88:;
    if (((int32_t)edx) > 122)
    {
        goto L_102bca9c;
    }
E_102bca8d:;
    if (((int32_t)edx) <= 90)
    {
        goto L_102bca97;
    }
E_102bca92:;
    if (((int32_t)edx) < 97)
    {
        goto L_102bca9c;
    }
L_102bca97:;
E_102bca97:;
    *(uint8_t *)(arg2 + eax) = (uint8_t)((uint8_t)edx);
L_102bcac4:;
E_102bcac4:;
    if (((int32_t)esi) < 4)
    {
        eax = (uint32_t)eax + 1u;
        goto L_102bca76;
    }
    eax = (uint32_t)eax + 1u;
E_102bcaca:;
    if (arg3 != 0)
    {
    E_102bcad7:;
        *(uint8_t *)(arg2 + eax) = (uint8_t)0x3au;
        *(uint8_t *)(arg2 + eax + 1) = (uint8_t)0x20u;
        t3 = (struct x_YmKeyFrame *)XI_NARROW(((uint32_t)arg2 + (uint32_t)eax) + 2u);
        *out_edx = edx;
        fn_103169e0(0u, (uintptr_t)t3, arg3, 0x40u, in_df, reg_eax, reg_ecx, (struct o_10023290_v4 *)(*out_edi), (struct o_10023290_v4 *)(*out_esi), &pnx_callee_df, &pnx_callee_ebp, &pnx_callee_edi, out_edx, &pnx_callee_esi);
        t4 = (*out_edx);
        edx = t4;
        esi = (uintptr_t)t3;
    E_102bcaf0:;
        ((struct o_100cf210_v1200 *)esi)->f_3f = (uint8_t)0u;
    }
    else
    {
    E_102bcad2:;
        *(uint8_t *)(arg2 + eax) = (uint8_t)0u;
    }
E_102bcaf6:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = edx;
    return reg_eax;
L_102bca9c:;
E_102bca9c:;
    *(uint8_t *)(arg2 + eax) = (uint8_t)0x5bu;
    t1 = g_10342dac[(int32_t)(((uint32_t)(((int32_t)edx) >> 4u)) & 0xfu)];
    *(uint8_t *)(arg2 + eax + 1) = (uint8_t)((uint8_t)t1);
    t2 = g_10342dac[(int32_t)((uint32_t)edx & 0xfu)];
    *(uint8_t *)(arg2 + eax + 2) = (uint8_t)((uint8_t)t2);
    *(uint8_t *)(arg2 + eax + 3) = (uint8_t)0x5du;
    eax = (uint32_t)eax + 3u;
    edx = t2;
    ebx = ((uint32_t)ebx & 0xffffff00u) | t1;
    goto L_102bcac4;
    return 0u;
}

#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define png_format_buffer(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16) ((uint32_t)(uintptr_t)(XI_SP(a12) png_format_buffer(((a0) == 0x102bca76u ? 1u : (a0) == 0x102bca88u ? 2u : (a0) == 0x102bca8du ? 3u : (a0) == 0x102bca92u ? 4u : (a0) == 0x102bca97u ? 5u : (a0) == 0x102bca9cu ? 6u : (a0) == 0x102bcac4u ? 7u : (a0) == 0x102bcacau ? 8u : (a0) == 0x102bcad2u ? 9u : (a0) == 0x102bcad7u ? 10u : (a0) == 0x102bcaf0u ? 11u : (a0) == 0x102bcaf6u ? 12u : 0u), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (uintptr_t)(uintptr_t)(a10), (struct x_YmKeyFrame *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16))))
