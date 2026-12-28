/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10317843 */
#define XI_TYPED
#include "eh_vector_copy_constructor_iterator_10317843.h"
#include "free_EH_prolog_fragment_d_103178ad_103178ad.h"

uint32_t eh_vector_copy_constructor_iterator(void *self, uintptr_t arg4, uint32_t arg2, uintptr_t arg3, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t *in_fs_base, uintptr_t arg_0x4, uintptr_t *out_ebp, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_30 (*(uintptr_t *)(uintptr_t)(xi_my + (-48)))
#define l_2c (*(uintptr_t *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(uintptr_t *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(uint32_t *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(uint32_t *)(uintptr_t)(xi_my + (-32)))
#define l_14 (*(uintptr_t *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(uintptr_t *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(uintptr_t *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(uint32_t *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(uintptr_t *)(uintptr_t)(xi_my + (-4)))
#else
    uintptr_t l_30;
    uintptr_t l_2c;
    uintptr_t l_28;
    uint32_t l_24;
    uint32_t l_20;
    uintptr_t l_14;
    uintptr_t l_10;
    uintptr_t l_c;
    uint32_t l_8;
    uintptr_t l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uint32_t eax = 0u;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t loc_14;
    uint32_t loc_20;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uint32_t t5;
    uintptr_t t6;
    uintptr_t t7;
    l_4 = in_ebp;
    l_8 = 0xffffffffu;
    l_c = (uintptr_t)(&g_1034a268);
    l_10 = (uintptr_t)c_1031d0ac;
    l_14 = *in_fs_base;
    t1 = *in_fs_base;
    *in_fs_base = (uintptr_t)(&l_14);
    l_28 = in_ebx;
    l_2c = in_esi;
    l_30 = in_edi;
    l_24 = 0u;
    l_8 = 0u;
    l_20 = 0u;
    ecx = (uintptr_t)self;
    edx = in_edx;
    loc_14 = t1;
    loc_20 = 0u;
L_10317871:;
    if (((int32_t)loc_20) >= ((int32_t)arg3))
    {
        eax = loc_20;
        goto L_1031788c;
    }
    eax = loc_20;
    t2 = arg_0x4;
    *out_edx = edx;
    XI_CALL_AT(52, (uintptr_t)arg4, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 0u);
    t3 = (*out_ecx);
    t4 = (*out_edx);
    arg_0x4 = (uint32_t)(arg2 + (uint32_t)t2);
    t5 = l_20 + 1u;
    l_20 = t5;
    ecx = t3;
    edx = t4;
    loc_20 = t5;
    goto L_10317871;
L_1031788c:;
    l_24 = 1u;
    l_8 = 0xffffffffu;
    *out_ebp = (uintptr_t)(&l_4);
    (XI_AT(-52) free_EH_prolog_fragment_d_103178ad((struct o_103178ad_0 *)ecx, in_ebx, in_edi, in_esi, 0u, &pnx_callee_eax, out_ecx));
    t6 = (*out_edx);
    t7 = l_14;
    *in_fs_base = t7;
    *out_ebp = in_ebp;
    *out_edx = t6;
    return eax;
}

#undef l_10
#undef l_14
#undef l_20
#undef l_24
#undef l_28
#undef l_2c
#undef l_30
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define eh_vector_copy_constructor_iterator(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14) (XI_SP(a10) eh_vector_copy_constructor_iterator((void *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14)))
