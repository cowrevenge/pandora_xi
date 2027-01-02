/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102c886d */
#define XI_TYPED
#include "png_set_tIME_102c886d.h"
#include "fn_103169e0_103169e0.h"

void png_set_tIME(uint32_t pnx_entry, struct o_102c6037_v126 *arg1, struct o_102c886d_2 *arg2, uintptr_t arg3, uintptr_t in_df, uintptr_t in_eax, uintptr_t in_ecx, uintptr_t in_edi, uintptr_t in_esi, uintptr_t *out_edi, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_8;
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t pnx_callee_df = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_edx = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t t1;
    uintptr_t t2;
    switch (pnx_entry)
    {
        case 1:
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_102c8877;
        case 2:
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_102c887f;
        case 3:
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_102c8889;
        case 4:
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_102c8898;
        case 5:
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_102c889e;
        default:
            break;
    }
E_102c886d:;
    if (arg1 != 0)
    {
    E_102c8877:;
        if (arg2 != 0)
        {
        E_102c887f:;
            t1 = arg1->f_68;
            if (((uint32_t)t1 & 0x200u) == 0u)
            {
            E_102c8889:;
                fn_103169e0(0u, (uintptr_t)(&arg2->p_3c), arg3, 8u, in_df, in_eax, in_ecx, (struct o_10023290_v4 *)in_edi, (struct o_10023290_v4 *)in_esi, &pnx_callee_df, &pnx_callee_ebp, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi);
            E_102c8898:;
                t2 = arg2->f_8;
                arg2->f_8 = (uint32_t)((uint32_t)t2 | 0x200u);
            }
        }
    }
E_102c889e:;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return;
}

#undef l_4
#undef l_8

/* the judge's shim includes this file and calls it with 32-bit words */
#define png_set_tIME(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11) (XI_SP(a9) png_set_tIME(((a0) == 0x102c8877u ? 1u : (a0) == 0x102c887fu ? 2u : (a0) == 0x102c8889u ? 3u : (a0) == 0x102c8898u ? 4u : (a0) == 0x102c889eu ? 5u : 0u), (struct o_102c6037_v126 *)(uintptr_t)(a1), (struct o_102c886d_2 *)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11)))
