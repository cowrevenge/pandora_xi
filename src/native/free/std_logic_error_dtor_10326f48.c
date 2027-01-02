/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10326f48 */
#define XI_TYPED
#include "std_logic_error_dtor_10326f48.h"
#include "exception_dtor_10327511.h"
#include "std_string_Tidy_10255380.h"

void std_logic_error_dtor(struct o_10326f48_0 *self, uintptr_t in_ebp, uintptr_t in_edx, uintptr_t in_esi, struct o_10005a40_v6732 *in_fs_base, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_1c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_1c;
    struct o_10005a40_v6732 l_18;
    struct o_10005a40_v6732 l_14;
    struct o_10005a40_v6732 l_10;
    struct o_10005a40_v6732 l_c;
    struct o_100013c0_t3 l_8;
    struct o_10005a40_v6732 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_ecx = (uintptr_t)self;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    l_8.f_0 = 0xffffffffu;
    l_c.f_0 = (uintptr_t)c_103285d4;
    l_10.f_0 = in_fs_base->f_0;
    t1 = in_fs_base->f_0;
    in_fs_base->f_0 = (uintptr_t)(&l_10);
    l_4.f_0 = in_ebp;
    l_14.f_0 = 0x10326f52u;
    l_14.f_0 = (uintptr_t)self;
    l_18.f_0 = in_esi;
    l_14.f_0 = (uintptr_t)self;
    self->f_0 = (uintptr_t)c_1034b48c;
    l_8.f_0 = 0u;
    l_1c.f_0 = 1u;
    *out_edx = in_edx;
    t2 = (XI_AT(-32) std_string_Tidy((uintptr_t)(&self->a_c[0]), 1u, 0x10326f52u, (*out_edx)));
    t3 = (*out_edx);
    l_8.f_0 = 0xffffffffu;
    (XI_AT(-28) exception_dtor((struct o_100c31f0_0 *)self, (uintptr_t)self, &pnx_callee_eax, &reg_ecx, out_edx));
    t4 = l_10.f_0;
    in_fs_base->f_0 = t4;
    return;
}

#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define std_logic_error_dtor(a0, a1, a2, a3, a4, a5, a6) (XI_SP(a5) std_logic_error_dtor((struct o_10326f48_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (struct o_10005a40_v6732 *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a6)))
