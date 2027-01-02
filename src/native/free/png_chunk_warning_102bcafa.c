/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102bcafa */
#define XI_TYPED
#include "png_chunk_warning_102bcafa.h"
#include "png_format_buffer_102bca6b.h"
#include "png_warning_102bca0a.h"

void png_chunk_warning(void *self, struct o_102bcafa_1 *arg1, uintptr_t arg2, uintptr_t in_eax, uint32_t in_ebp, uintptr_t in_edx, uintptr_t in_esi, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_6c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-108)))
#define l_68 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-104)))
#define l_64 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-100)))
#define l_60 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-96)))
#define l_5c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-92)))
#define l_58 (*(struct o_10253ae0_v686 *)(uintptr_t)(xi_my + (-88)))
#define l_54 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-84)))
#define l_50 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-80)))
#define l_4c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-76)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6732 l_6c;
    struct o_10005a40_v6732 l_68;
    struct o_10005a40_v6732 l_64;
    struct o_10005a40_v6732 l_60;
    struct o_10005a40_v6732 l_5c;
    struct o_10253ae0_v686 l_58;
    struct o_100013c0_t3 l_54;
    struct o_100013c0_t3 l_50;
    struct o_100013c0_t3 l_4c;
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_eax = in_eax;
    uintptr_t reg_ebx = 0u;
    uintptr_t reg_edi = 0u;
    uintptr_t reg_esi = in_esi;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    l_4.f_0 = in_ebp;
    l_5c.f_0 = arg2;
    l_60.f_0 = (uintptr_t)(&l_58);
    l_64.f_0 = (uintptr_t)arg1;
    *out_ecx = (uintptr_t)self;
    *out_edx = in_edx;
    {
        l_58.f_0 = l_58.f_0;
        l_54.f_0 = l_54.f_0;
        l_50.f_0 = l_50.f_0;
        l_4c.f_0 = l_4c.f_0;
        (XI_AT(-104) png_format_buffer(0u, (uintptr_t)arg1, (uintptr_t)(&l_58), arg2, 0u, reg_eax, reg_ebx, (*out_ecx), reg_edi, reg_esi, reg_ebx, (struct x_YmKeyFrame *)reg_esi, &pnx_callee_ebx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t1 = (*out_ecx);
    t2 = (*out_edx);
    l_68.f_0 = (uintptr_t)(&l_58);
    l_6c.f_0 = (uintptr_t)arg1;
    *out_edx = t2;
    (XI_AT(-112) png_warning(0u, (uintptr_t)arg1, (struct o_102bc97e_v108 *)(&l_58), reg_eax, reg_esi, reg_esi, out_ecx, out_edx, &pnx_callee_esi));
    t3 = (*out_edx);
    *out_edx = t3;
    return;
}

#undef l_4
#undef l_4c
#undef l_50
#undef l_54
#undef l_58
#undef l_5c
#undef l_60
#undef l_64
#undef l_68
#undef l_6c

/* the judge's shim includes this file and calls it with 32-bit words */
#define png_chunk_warning(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) (XI_SP(a7) png_chunk_warning((void *)(uintptr_t)(a0), (struct o_102bcafa_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9)))
