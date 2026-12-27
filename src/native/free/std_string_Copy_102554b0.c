/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102554b0 */
#define XI_TYPED
#include "std_string_Copy_102554b0.h"
#include "std_string_allocate_10255820.h"

void std_string_Copy(void *self, uint32_t param, uint32_t eax, uint32_t ebx, uint32_t ecx, uint32_t edi, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t *in_fs_base, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_edi, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_2c (*(struct o_102554b0_frame *)(uintptr_t)(xi_my + (-44)))
#define l_c (*(uintptr_t *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(uint32_t *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(uint32_t *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_102554b0_frame l_2c;
    uintptr_t l_c;
    uint32_t l_8;
    uint32_t l_4;
#endif
    uint32_t esi = param;
    uint32_t v = esi | 0x1Fu;
    if (v > 0xFFFFFFFDu)
    {
        v = param;
    }
    uint32_t *ebp = &l_4;
    struct o_102554b0_frame *frame = &l_2c;
    l_8 = 0u;
    *(&l_2c.f_18) = (uintptr_t)frame;
    *(&l_2c.f_14) = (uintptr_t)self;
    *((uint32_t *)&l_2c.p_10) = v;
    l_2c.f_0 = in_edi;
    *((uint32_t *)&l_2c.p_4) = in_esi;
    *((uint32_t *)&l_2c.p_8) = in_ebx;
    *((uint32_t *)&l_2c.p_c) = 0u;
    *((uint32_t *)&l_2c.p_10) = v;
    *(&l_2c.f_14) = (uintptr_t)self;
    *(&l_2c.f_18) = (uintptr_t)frame;
    frame->f_1c = *in_fs_base;
    l_c = (uintptr_t)c_10327540;
    l_8 = 0xFFFFFFFFu;
    l_4 = in_ebp;
    ((XI_AT(-56) std_string_allocate((uintptr_t)self)), 0u);
    *((uint32_t *)&l_2c.p_c) = in_eax;
    *((uint32_t *)&l_2c.p_c) = in_eax;
    *out_ebx = (uintptr_t)self;
    *out_esi = v;
    *out_ebp = (uintptr_t)ebp;
    XI_CALL_AT(44, (uintptr_t)c_1025552b, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)param);
    *out_ebx = *((uint32_t *)&l_2c.p_8);
    *out_esi = *((uint32_t *)&l_2c.p_4);
    *out_edi = l_2c.f_0;
    *out_ebp = l_4;
}

#undef l_2c
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define std_string_Copy(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16) (XI_SP(a12) std_string_Copy((void *)(uintptr_t)(a0), (a1), (a2), (a3), (a4), (a5), (a6), (a7), (a8), (a9), (a10), (uint32_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16)))
