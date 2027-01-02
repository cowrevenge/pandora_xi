/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10305227 */
#define XI_TYPED
#include "D3DX_jinit_inverse_dct_10305227.h"

void D3DX_jinit_inverse_dct(uint32_t pnx_entry, void *self, uint32_t in_df, uintptr_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, struct o_10001520_v178 *machine_ebx, uint32_t machine_edi, struct o_10305227_9 *machine_esi, uintptr_t arg_0x4, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_14 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_14;
    struct o_100013c0_t3 l_10;
    struct o_100013c0_t3 l_c;
    struct o_100013c0_t3 l_8;
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t eax;
    uintptr_t ebx;
    uint32_t ecx;
    uintptr_t edi;
    uint32_t edx;
    uintptr_t esi;
    uint32_t loc_8;
    struct o_10305227_11 *t1;
    struct o_100013c0_t3 *t2;
    struct o_10005a40_v6732 *t3;
    uint32_t t4;
    struct o_100013c0_t3 *t5;
    struct o_10001520_v178 *t6;
    uint32_t t7;
    struct o_10305227_v47 *t8;
    switch (pnx_entry)
    {
        case 1:
            eax = (uint32_t)(*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebx = (uintptr_t)machine_ebx;
            esi = (uintptr_t)machine_esi;
            in_edi = machine_edi;
            in_esi = l_c.f_0;
            *out_ebp = l_4.f_0;
            *out_esi = l_c.f_0;
            goto E_10305258;
        case 2:
            eax = (uint32_t)(*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            in_edi = l_14.f_0;
            in_ebx = l_10.f_0;
            in_esi = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_c.f_0;
            goto E_10305263;
        case 3:
            eax = (uint32_t)(*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            in_edi = l_14.f_0;
            in_ebx = l_10.f_0;
            in_esi = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_c.f_0;
            goto E_10305296;
        case 4:
            eax = (uint32_t)(*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebx = (uintptr_t)machine_ebx;
            esi = (uintptr_t)machine_esi;
            in_edi = machine_edi;
            in_esi = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_esi = l_c.f_0;
            goto E_10305298;
        default:
            break;
    }
    t1 = ((struct o_10305227_11 *)arg_0x4);
    *out_eax = (uintptr_t)((struct o_10305227_11 *)arg_0x4)->a_0[0].f_4;
    *out_edx = in_edx;
    t2 = ((struct o_10305227_11 *)arg_0x4)->a_0[0].f_4;
    t3 = (struct o_10005a40_v6732 *)XI_CALL_AT(-12, (uintptr_t)t2->f_0, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 3u, (uintptr_t)t1, (uintptr_t)1u, (uintptr_t)0x54u);
    t4 = (uint32_t)(*out_edx);
    t1->f_198 = (uintptr_t)t3;
    t3->f_0 = (uintptr_t)c_10305070;
    if (((int32_t)t1->a_0[0].f_20) <= 0)
    {
        edx = t4;
    }
    else
    {
        eax = (uintptr_t)t3;
        ecx = t1->f_c4;
        edx = t4;
        esi = (uintptr_t)t1;
    E_10305258:;
        arg_0x4 = ecx + 0x50u;
        ecx = ecx + 0x50u;
        ebx = (uint32_t)eax + 0x2cu;
        loc_8 = 0u;
    L_10305263:;
    E_10305263:;
        *out_eax = (uintptr_t)((struct o_10305227_v40 *)esi)->a_0[0].f_4;
        *out_edx = edx;
        t5 = ((struct o_10305227_v40 *)esi)->a_0[0].f_4;
        t6 = (struct o_10001520_v178 *)XI_CALL_AT(-20, (uintptr_t)t5->f_0, 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 3u, (uintptr_t)((struct o_10305227_v40 *)esi), (uintptr_t)1u, (uintptr_t)0x100u);
        t7 = (uint32_t)(*out_edx);
        t8 = ((struct o_10305227_v47 *)arg_0x4);
        arg_0x4 = (uintptr_t)((t8 + (1)));
        t8->f_0 = (uintptr_t)t6;
        edi = (uintptr_t)t6;
        eax = 0u;
        ecx = 0x40u;
        while (ecx)
        {
            ((struct o_100013c0_t3 *)edi)->f_0 = (uint32_t)eax;
            edi = (uint32_t)edi + (in_df ? (-4) : 4u);
            ecx--;
        }
        *((uint32_t *)ebx) = 0xffffffffu;
        if (((int32_t)(loc_8 + 1u)) < ((int32_t)((struct o_10305227_v40 *)esi)->a_0[0].f_20))
        {
            edx = t7;
            ebx = (uintptr_t)(((uint32_t *)ebx) + (1));
            loc_8 = loc_8 + 1u;
            goto L_10305263;
        }
        edx = t7;
    E_10305296:;
    }
E_10305298:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = edx;
    return;
}

#undef l_10
#undef l_14
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define D3DX_jinit_inverse_dct(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18) (XI_SP(a10) D3DX_jinit_inverse_dct(((a0) == 0x10305258u ? 1u : (a0) == 0x10305263u ? 2u : (a0) == 0x10305296u ? 3u : (a0) == 0x10305298u ? 4u : 0u), (void *)(uintptr_t)(a1), (a2), (uintptr_t)(uintptr_t)(a3), (a4), (a5), (a6), (struct o_10001520_v178 *)(uintptr_t)(a7), (a8), (struct o_10305227_9 *)(uintptr_t)(a9), (uintptr_t)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18)))
