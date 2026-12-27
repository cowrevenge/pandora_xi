/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10269640 */
#define XI_TYPED
#include "CCmdQueue_Run_10269640.h"
#include "CCmdQueue_SetTimeAdvise_10269570.h"

uint32_t CCmdQueue_Run(struct o_10269640_0 *self, uint32_t arg1, uint32_t arg2, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uintptr_t *in_fs_base, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_1c (*(uintptr_t *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(uint32_t *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(uint32_t *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(uintptr_t *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(uintptr_t *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(uintptr_t *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(uint32_t *)(uintptr_t)(xi_my + (-4)))
#else
    uintptr_t l_1c;
    uint32_t l_18;
    uint32_t l_14;
    uintptr_t l_10;
    uintptr_t l_c;
    uintptr_t l_8;
    uint32_t l_4;
#endif
    uintptr_t t1;
    uintptr_t t2;
    uint32_t t3;
    uint32_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    l_4 = 0xffffffffu;
    l_8 = (uintptr_t)c_10328058;
    l_c = *in_fs_base;
    t1 = *in_fs_base;
    *in_fs_base = (uintptr_t)(&l_c);
    l_10 = (uintptr_t)self;
    l_14 = in_esi;
    l_18 = in_edi;
    l_1c = (uintptr_t)(&self->p_8);
    l_10 = (uintptr_t)(&self->p_8);
    *out_edx = in_edx;
    XI_CALL_AT(32, (uintptr_t)g_1032918c, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)self, (uintptr_t)(&self->p_8));
    t2 = (*out_edx);
    self->f_6c = arg2;
    self->f_68 = arg1;
    l_4 = 0u;
    self->f_64 = 1u;
    *out_eax = arg1;
    t3 = (uint32_t)((uint32_t)((XI_AT(28) CCmdQueue_SetTimeAdvise((struct o_10269570_0 *)self, t2, out_ecx, out_edx)), 0u));
    t4 = (uint32_t)(*out_ecx);
    t5 = (*out_edx);
    l_1c = (uintptr_t)(&self->p_8);
    *out_edx = t5;
    XI_CALL_AT(32, (uintptr_t)g_10329188, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)t4, (uintptr_t)(&self->p_8));
    t6 = (*out_edx);
    t7 = l_c;
    *in_fs_base = t7;
    *out_edx = t6;
    return 0u;
    return 0u;
}

#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define CCmdQueue_Run(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10) (XI_SP(a7) CCmdQueue_Run((struct o_10269640_0 *)(uintptr_t)(a0), (a1), (a2), (a3), (a4), (a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10)))
