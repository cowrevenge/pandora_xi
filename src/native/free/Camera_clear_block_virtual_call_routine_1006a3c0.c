/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1006a3c0 */
#define XI_TYPED
#include "Camera_clear_block_virtual_call_routine_1006a3c0.h"

uintptr_t Camera_clear_block_virtual_call_routine(struct o_1006a3c0_0 *self, uint32_t arg4, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_df, uint32_t in_edi, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_24 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_n21788 *)(uintptr_t)(xi_my + (-24)))
#else
    struct o_10005a40_v6732 l_24;
    struct o_10005a40_v6732 l_20;
    struct o_100013c0_t3 l_1c;
    struct o_n21788 l_18;
#endif
    uint32_t eax;
    uint32_t ecx;
    uintptr_t edi;
    uintptr_t t1;
    struct o_1004e8d0_v14810 *t2;
    uintptr_t t3;
    uintptr_t t4;
    l_1c.f_0 = in_edi;
    edi = (uintptr_t)(&l_18);
    eax = 0u;
    ecx = 6u;
    while (ecx)
    {
        ((struct o_100013c0_t3 *)edi)->f_0 = eax;
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ecx--;
    }
    ((struct o_100013c0_t3 *)&l_18.p_4)->f_0 = eax;
    l_18.f_0 = eax;
    ((struct o_100013c0_t3 *)&l_18.p_8)->f_0 = arg1;
    ((struct o_100013c0_t3 *)&l_18.p_c)->f_0 = arg2;
    ((struct o_100013c0_t3 *)&l_18.p_10)->f_0 = arg3;
    ((struct o_100013c0_t3 *)&l_18.p_14)->f_0 = arg4;
    l_20.f_0 = (uintptr_t)(&l_18);
    t1 = (uintptr_t)self->f_ebc;
    l_24.f_0 = t1;
    *out_eax = t1;
    *out_edx = (uintptr_t)(*self->f_ebc);
    t2 = *self->f_ebc;
    t3 = XI_CALL_AT(-28, (uintptr_t)t2->f_a0, 0x12u, (uintptr_t)0u, (uintptr_t)(&l_18), (uintptr_t)0u, 2u, (uintptr_t)t1, (uintptr_t)(&l_18));
    t4 = (*out_edx);
    *out_edx = t4;
    return t3;
}

#undef l_18
#undef l_1c
#undef l_20
#undef l_24

/* the judge's shim includes this file and calls it with 32-bit words */
#define Camera_clear_block_virtual_call_routine(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) ((uint32_t)(uintptr_t)(XI_SP(a7) Camera_clear_block_virtual_call_routine((struct o_1006a3c0_0 *)(uintptr_t)(a0), (a1), (a2), (a3), (a4), (a5), (a6), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9))))
