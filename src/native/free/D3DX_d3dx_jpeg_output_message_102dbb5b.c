/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102dbb5b */
#define XI_TYPED
#include "D3DX_d3dx_jpeg_output_message_102dbb5b.h"

uintptr_t D3DX_d3dx_jpeg_output_message(struct o_100057d0_t3 *arg1, uint32_t in_ebp, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_d4 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-212)))
#define l_d0 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-208)))
#define l_cc (*(struct o_101003c0_1 *)(uintptr_t)(xi_my + (-204)))
#else
    struct o_10005a40_v6732 l_d4;
    struct o_10005a40_v6732 l_d0;
    struct o_101003c0_1 l_cc;
#endif
    uintptr_t t1;
    uintptr_t t2;
    ((struct o_100013c0_t3 *)&l_cc.p_c8)->f_0 = in_ebp;
    l_d0.f_0 = (uintptr_t)(&l_cc);
    l_d4.f_0 = (uintptr_t)arg1;
    *out_eax = (uintptr_t)arg1;
    *out_edx = (uintptr_t)(&l_cc);
    t1 = XI_CALL_AT(-204, (uintptr_t)arg1->f_0->f_c, 0x12u, (uintptr_t)0u, (uintptr_t)arg1->f_0, (uintptr_t)0u, 2u, (uintptr_t)arg1, (uintptr_t)(&l_cc));
    t2 = (*out_edx);
    *out_edx = t2;
    return (uintptr_t)arg1;
}

#undef l_cc
#undef l_d0
#undef l_d4

/* the judge's shim includes this file and calls it with 32-bit words */
#define D3DX_d3dx_jpeg_output_message(a0, a1, a2, a3, a4) ((uint32_t)(uintptr_t)(XI_SP(a2) D3DX_d3dx_jpeg_output_message((struct o_100057d0_t3 *)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4))))
