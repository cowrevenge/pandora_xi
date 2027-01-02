/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102d0da0 */
#define XI_TYPED
#include "atrac3_enc_trim_bands_102d0da0.h"
#include "atrac3_enc_trim_bands_loop_102d0dc4.h"

uint32_t atrac3_enc_trim_bands(uint32_t pnx_entry, void *self, struct o_102d0da0_2 *arg1, struct o_102d0da0_3 *arg2, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uintptr_t in_esi, uint32_t arg_0x4, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = in_ebp;
    uintptr_t reg_ebx = in_ebx;
    uintptr_t reg_esi = in_esi;
    uint32_t eax;
    switch (pnx_entry)
    {
        case 1:
            eax = in_eax;
            self = ((void *)(*out_ecx));
            in_edi = l_4.f_0;
            *out_edi = l_4.f_0;
            goto E_102d0db3;
        case 2:
            eax = in_eax;
            in_edi = l_4.f_0;
            *out_edi = l_4.f_0;
            goto E_102d0dc0;
        case 3:
            eax = in_eax;
            self = ((void *)(*out_ecx));
            in_edi = l_4.f_0;
            *out_edi = l_4.f_0;
            goto E_100102d0dc4;
        default:
            break;
    }
    if (arg1->f_2d64 == 0u)
    {
        eax = arg1->f_2d64;
        goto L_100102d0dc4;
    }
E_102d0db3:;
    if ((arg2->f_b88 & 7u) == 7u)
    {
        eax = arg2->f_b88 & 7u;
        goto L_100102d0dc4;
    }
E_102d0dc0:;
    return 0u;
L_100102d0dc4:;
E_100102d0dc4:;
    l_4.f_0 = in_edi;
    *out_edi = (uintptr_t)arg2;
    *out_edx = (uintptr_t)arg1;
    {
        uint32_t result = atrac3_enc_trim_bands_loop(0u, eax, (struct o_10001520_v178 *)reg_ebp, (struct o_10001520_v178 *)reg_ebx, (uintptr_t)self, (*out_edi), (uintptr_t)arg1, reg_esi, (struct o_100dda60_5 *)(*out_edi), (uintptr_t)arg1, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
        *out_edi = in_edi;
        return result;
    }
}

#undef l_4

/* the judge's shim includes this file and calls it with 32-bit words */
#define atrac3_enc_trim_bands(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13) (XI_SP(a9) atrac3_enc_trim_bands(((a0) == 0x102d0db3u ? 1u : (a0) == 0x102d0dc0u ? 2u : (a0) == 0x100102d0dc4u ? 3u : 0u), (void *)(uintptr_t)(a1), (struct o_102d0da0_2 *)(uintptr_t)(a2), (struct o_102d0da0_3 *)(uintptr_t)(a3), (a4), (a5), (a6), (a7), (uintptr_t)(uintptr_t)(a8), (a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13)))
