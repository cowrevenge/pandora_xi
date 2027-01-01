/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1018db10 */
#define XI_TYPED
#include "TextInputFiles_AppendCompletionWord_1018db10.h"
#include "TextInputFiles_Set_101bc7b0.h"

uint32_t TextInputFiles_AppendCompletionWord(uint32_t pnx_entry, uintptr_t arg4, struct o_1018db10_2 *arg1, uint32_t in_af, uint32_t in_cf, uint32_t in_df, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uintptr_t machine_ebp, struct o_1018d7f0_2 *machine_edi, uintptr_t machine_esi, uintptr_t arg_0x8, uint32_t arg_0x9, uint32_t arg_0xa, uint32_t arg_0xb, uintptr_t arg_0xc, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_esi)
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
    uint32_t af;
    uint32_t cf;
    uintptr_t eax;
    uintptr_t ebp;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t esi;
    uint32_t of;
    uint32_t pf;
    uint32_t sf;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uint32_t zf;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (*out_ecx);
            ebp = machine_ebp;
            esi = machine_esi;
            in_edi = (uintptr_t)machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_c.f_0;
            goto E_1018db22;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            ebp = machine_ebp;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1018db3d;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1018db41;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1018db52;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1018db5a;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            ebp = machine_ebp;
            esi = machine_esi;
            in_edi = (uintptr_t)machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_c.f_0;
            goto E_1018db5f;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            ebp = machine_ebp;
            esi = machine_esi;
            in_edi = (uintptr_t)machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_c.f_0;
            goto E_1018db98;
        default:
            break;
    }
    if (((int32_t)((uint32_t)arg_0x8 + 1u)) >= ((int32_t)arg_0xc))
    {
        goto L_1018db98;
    }
    ecx = arg_0xc;
    ebp = arg_0x8;
E_1018db22:;
    edi = arg4;
    eax = 0u;
    ecx = 0xffffffffu;
    cf = 0u;
    pf = PARITY(0u);
    af = 0u;
    zf = 1u;
    sf = 0u;
    of = 0u;
    while ((uint32_t)ecx)
    {
        {
            uint8_t a = (uint8_t)((uint32_t)eax);
            uint8_t b = *((uint8_t *)edi);
            uint8_t r = (uint8_t)(a - b);
            cf = a < b;
            of = (((a ^ b) & (a ^ r)) >> 7) & 1u;
            af = (((a ^ b) ^ r) >> 4) & 1u;
            zf = r == 0;
            sf = (r >> 7) & 1u;
            pf = PARITY(r);
        }
        edi = (uint32_t)edi + (in_df ? (-1) : 1u);
        ecx--;
        if (zf)
        {
            break;
        }
    }
    t1 = (~((uint32_t)ecx)) - 1u;
    arg_0xc = t1;
    if (((int32_t)ebp) <= 0)
    {
        esi = 0u;
    }
    else
    {
    E_1018db3d:;
        esi = 0u;
        edi = (uintptr_t)arg1;
    L_1018db41:;
    E_1018db41:;
        t2 = arg_0xc;
        *out_eax = t2;
        t3 = XI_CALL_AT(-16, (uintptr_t)((struct o_1018db10_2 *)edi)->a_0[0].f_0->f_8, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_1018db10_2 *)edi), (uintptr_t)0u, 2u, (uintptr_t)arg4, (uintptr_t)t2);
        if (t3 == 0)
        {
            goto L_1018db5a;
        }
    E_1018db52:;
        if (((int32_t)((uint32_t)esi + 1u)) < ((int32_t)ebp))
        {
            esi = (uint32_t)esi + 1u;
            edi = (uint32_t)edi + 0x18u;
            goto L_1018db41;
        }
        esi = (uint32_t)esi + 1u;
    }
L_1018db5a:;
E_1018db5a:;
    if (esi != ebp)
    {
        goto L_1018db98;
    }
E_1018db5f:;
    t4 = arg_0xc;
    arg_0x8 = ((uint32_t)arg_0x8 & (~(0xffu << 0))) | (((uint32_t)((uint8_t)0u)) << 0);
    arg_0x8 = (((uint32_t)arg_0x8) & (~(0xffu << 8))) | (((uint32_t)((uint8_t)0u)) << 8);
    arg_0x8 = (((uint32_t)arg_0x8) & (~(0xffu << 16))) | (((uint32_t)((uint8_t)0u)) << 16);
    arg_0x8 = (((uint32_t)arg_0x8) & (~(0xffu << 24))) | (((uint32_t)((uint8_t)0u)) << 24);
    t5 = arg_0x8;
    TextInputFiles_Set((struct o_101bc7b0_0 *)(&arg1->a_0[(int32_t)((uint32_t)esi)]), arg4, t4, t5);
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return 1u;
L_1018db98:;
E_1018db98:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return 0u;
}

#undef l_10
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define TextInputFiles_AppendCompletionWord(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22, a23, a24, a25, a26, a27, a28) (XI_SP(a17) TextInputFiles_AppendCompletionWord(((a0) == 0x1018db22u ? 1u : (a0) == 0x1018db3du ? 2u : (a0) == 0x1018db41u ? 3u : (a0) == 0x1018db52u ? 4u : (a0) == 0x1018db5au ? 5u : (a0) == 0x1018db5fu ? 6u : (a0) == 0x1018db98u ? 7u : 0u), (uintptr_t)(uintptr_t)(a1), (struct o_1018db10_2 *)(uintptr_t)(a2), (a3), (a4), (a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (a10), (a11), (a12), (a13), (uintptr_t)(uintptr_t)(a14), (struct o_1018d7f0_2 *)(uintptr_t)(a15), (uintptr_t)(uintptr_t)(a16), (uintptr_t)(uintptr_t)(a18), (a19), (a20), (a21), (uintptr_t)(uintptr_t)(a22), (uintptr_t *)(uintptr_t)(a23), (uintptr_t *)(uintptr_t)(a24), (uintptr_t *)(uintptr_t)(a25), (uintptr_t *)(uintptr_t)(a26), (uintptr_t *)(uintptr_t)(a27), (uintptr_t *)(uintptr_t)(a28)))
