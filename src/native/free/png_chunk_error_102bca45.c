/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102bca45 */
#define XI_TYPED
#include "png_chunk_error_102bca45.h"
#include "png_error_102bc97e.h"
#include "png_format_buffer_102bca6b.h"

void png_chunk_error(uint32_t pnx_entry, uintptr_t self, uintptr_t in_df, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t arg_0x4, uintptr_t arg_0x8, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_6c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-108)))
#define l_68 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-104)))
#define l_64 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-100)))
#define l_60 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-96)))
#define l_5c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-92)))
#define l_58 (*(struct o_102bc97e_9 *)(uintptr_t)(xi_my + (-88)))
#define l_4 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6732 l_6c;
    struct o_10005a40_v6732 l_68;
    struct o_10005a40_v6732 l_64;
    struct o_10005a40_v6732 l_60;
    struct o_10005a40_v6732 l_5c;
    struct o_102bc97e_9 l_58;
    struct o_10005a40_v6732 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebx = in_ebx;
    uintptr_t reg_edi = in_edi;
    uintptr_t reg_esi = in_esi;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uint32_t t6;
    switch (pnx_entry)
    {
        case 1:
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            goto E_102bca5a;
        case 2:
            ecx = (*out_ecx);
            edx = (*out_edx);
            goto E_102bca66;
        default:
            break;
    }
    l_4.f_0 = in_ebp;
    t1 = arg_0x8;
    l_5c.f_0 = t1;
    l_60.f_0 = (uintptr_t)(&l_58);
    t2 = arg_0x4;
    l_64.f_0 = t2;
    *out_ecx = self;
    *out_edx = in_edx;
    (XI_AT(-104) png_format_buffer(0u, t2, (uintptr_t)(&l_58), t1, in_df, (*out_eax), reg_ebx, (*out_ecx), reg_edi, reg_esi, reg_ebx, (struct x_YmKeyFrame *)reg_esi, &pnx_callee_ebx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t3 = (*out_ecx);
    t4 = (*out_edx);
    ecx = t3;
    edx = t4;
E_102bca5a:;
    l_68.f_0 = (uintptr_t)(&l_58);
    t5 = arg_0x4;
    l_6c.f_0 = t5;
    {
        pnx_callee_eax = (*out_eax);
        ((XI_AT(-112) png_error(0u, in_df, (*out_ebp), reg_ebx, reg_edi, edx, reg_esi, (struct o_102bc97e_7 *)reg_ebx, reg_edi, (struct o_102bc97e_9 *)reg_esi, (struct o_102bc97e_11 *)t5, &l_58, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx)), (uint32_t)pnx_callee_eax);
    }
    t6 = (uint32_t)(*out_edx);
    edx = t6;
E_102bca66:;
    *out_ebp = l_4.f_0;
    *out_edx = edx;
    return;
}

#undef l_4
#undef l_58
#undef l_5c
#undef l_60
#undef l_64
#undef l_68
#undef l_6c

/* the judge's shim includes this file and calls it with 32-bit words */
#define png_chunk_error(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14) (XI_SP(a8) png_chunk_error(((a0) == 0x102bca5au ? 1u : (a0) == 0x102bca66u ? 2u : 0u), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a9), (uintptr_t)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14)))
