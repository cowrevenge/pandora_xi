/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102554b0 */
#define XI_TYPED
#include "std_string_Copy_102554b0.h"
#include "std_string_allocate_10255820.h"

void std_string_Copy(void *self, uint32_t param, uint32_t eax, uint32_t ebx, uint32_t ecx, uint32_t edi, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, struct o_100013c0_t3 *in_fs_base, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_edi, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_2c (*(struct o_102554b0_frame *)(uintptr_t)(xi_my + (-44)))
#define l_c (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_102554b0_frame l_2c;
    struct o_10010020_4 l_c;
    struct o_100013c0_t3 l_8;
    struct o_100013c0_t3 l_4;
#endif
    uint32_t esi = param;
    uint32_t v = esi | 0x1Fu;
    if (v > 0xFFFFFFFDu)
    {
        v = param;
    }
    struct o_100013c0_t3 *ebp = &l_4;
    struct o_102554b0_frame *frame = &l_2c;
    l_8.f_0 = 0u;
    ((struct o_10002780_0 *)&l_2c.a_14[1])->f_0 = (uintptr_t)frame;
    ((struct o_10002780_0 *)&l_2c.a_14[0])->f_0 = (uintptr_t)self;
    ((struct o_100013c0_t3 *)&l_2c.p_10)->f_0 = v;
    l_2c.f_0 = in_edi;
    ((struct o_100013c0_t3 *)&l_2c.p_4)->f_0 = in_esi;
    ((struct o_100013c0_t3 *)&l_2c.p_8)->f_0 = in_ebx;
    ((struct o_100013c0_t3 *)&l_2c.p_c)->f_0 = 0u;
    ((struct o_100013c0_t3 *)&l_2c.p_10)->f_0 = v;
    ((struct o_10002780_0 *)&l_2c.a_14[0])->f_0 = (uintptr_t)self;
    ((struct o_10002780_0 *)&l_2c.a_14[1])->f_0 = (uintptr_t)frame;
    frame->f_1c = in_fs_base->f_0;
    l_c.f_0 = (uintptr_t)c_10327540;
    l_8.f_0 = 0xFFFFFFFFu;
    l_4.f_0 = in_ebp;
    ((XI_AT(-56) std_string_allocate((uintptr_t)self)), 0u);
    ((struct o_100013c0_t3 *)&l_2c.p_c)->f_0 = in_eax;
    ((struct o_100013c0_t3 *)&l_2c.p_c)->f_0 = in_eax;
    *out_ebx = (uintptr_t)self;
    *out_esi = v;
    *out_ebp = (uintptr_t)ebp;
    XI_CALL_AT(44, (uintptr_t)c_1025552b, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)param);
    *out_ebx = ((struct o_100013c0_t3 *)&l_2c.p_8)->f_0;
    *out_esi = ((struct o_100013c0_t3 *)&l_2c.p_4)->f_0;
    *out_edi = l_2c.f_0;
    *out_ebp = l_4.f_0;
}

#undef l_2c
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define std_string_Copy(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16) (XI_SP(a12) std_string_Copy((void *)(uintptr_t)(a0), (a1), (a2), (a3), (a4), (a5), (a6), (a7), (a8), (a9), (a10), (struct o_100013c0_t3 *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16)))
