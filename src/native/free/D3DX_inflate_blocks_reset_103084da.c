/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_103084da */
#define XI_TYPED
#include "D3DX_inflate_blocks_reset_103084da.h"
#include "D3DX_inflate_codes_free_1030ba19.h"

void D3DX_inflate_blocks_reset(uint32_t pnx_entry, void *self, struct o_103084da_2 *arg1, struct o_103084da_3 *arg2, uintptr_t *arg3, uint32_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uint32_t in_esi, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_c (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6146 l_c;
    struct o_100013c0_t3 l_8;
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uint32_t t2;
    uint32_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_103084eb;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_103084f0;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_103084fb;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10308500;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_1030850b;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10308510;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_1030851b;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10308533;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10308541;
        default:
            break;
    }
    if (arg3 == 0)
    {
        ecx = (uintptr_t)self;
    }
    else
    {
    E_103084eb:;
        t1 = arg1->f_3c;
        *arg3 = t1;
        ecx = t1;
    }
E_103084f0:;
    if (arg1->f_0 == 4u)
    {
        eax = arg1->f_0;
        goto L_10308500;
    }
    eax = arg1->f_0;
E_103084fb:;
    if (eax != 5u)
    {
        edx = in_edx;
        goto L_1030850b;
    }
L_10308500:;
E_10308500:;
    t2 = arg1->f_c;
    t3 = arg2->f_28;
    *out_eax = eax;
    *out_edx = in_edx;
    t4 = XI_CALL_AT(-12, (uintptr_t)arg2->f_24, 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 2u, (uintptr_t)t3, (uintptr_t)t2);
    t5 = (*out_edx);
    eax = t4;
    ecx = t2;
    edx = t5;
L_1030850b:;
E_1030850b:;
    if (arg1->f_0 == 6u)
    {
    E_10308510:;
        t6 = arg1->f_4;
        {
            l_c.f_0 = in_edi;
            l_8.f_0 = in_esi;
            (XI_AT(-24) D3DX_inflate_codes_free(0u, (void *)ecx, t6, (struct o_1006c8b0_v104 *)arg2, edx, out_edx));
        }
        t7 = (*out_edx);
        ecx = (uintptr_t)arg2;
        edx = t7;
    }
E_1030851b:;
    t8 = arg1->f_28;
    arg1->f_34 = t8;
    arg1->f_30 = t8;
    t9 = arg1->f_38;
    arg1->f_0 = 0u;
    arg1->f_1c = 0u;
    arg1->f_20 = 0u;
    if (t9 != 0)
    {
        eax = t9;
    E_10308533:;
        *out_eax = eax;
        *out_edx = edx;
        t10 = XI_CALL_AT(-12, (uintptr_t)eax, 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 3u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u);
        t11 = (*out_edx);
        arg1->f_3c = t10;
        arg2->f_30 = t10;
        edx = t11;
    }
E_10308541:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = edx;
    return;
}

#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define D3DX_inflate_blocks_reset(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15) (XI_SP(a9) D3DX_inflate_blocks_reset(((a0) == 0x103084ebu ? 1u : (a0) == 0x103084f0u ? 2u : (a0) == 0x103084fbu ? 3u : (a0) == 0x10308500u ? 4u : (a0) == 0x1030850bu ? 5u : (a0) == 0x10308510u ? 6u : (a0) == 0x1030851bu ? 7u : (a0) == 0x10308533u ? 8u : (a0) == 0x10308541u ? 9u : 0u), (void *)(uintptr_t)(a1), (struct o_103084da_2 *)(uintptr_t)(a2), (struct o_103084da_3 *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (a8), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15)))
