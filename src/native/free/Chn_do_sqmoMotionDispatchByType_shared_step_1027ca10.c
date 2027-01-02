/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1027ca10 */
#define XI_TYPED
#include "Chn_do_sqmoMotionDispatchByType_shared_step_1027ca10.h"
#include "sqskBone_do_SetIdentity_a_wrapper_1027ca70.h"

uintptr_t Chn_do_sqmoMotionDispatchByType_shared_step(struct o_1027ca10_0 *param_1, void *param_2, uintptr_t in_eax, uintptr_t in_esi, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_10 (*(struct o_1027ca10_v12 **)(uintptr_t)(xi_my + (-16)))
#define l_c (*(uint32_t ***)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-4)))
#define arg_at_8 (*(uint32_t **)(uintptr_t)(xi_my + (8)))
#else
    struct o_1027ca10_v12 *l_10;
    uint32_t **l_c;
    struct o_100013c0_t3 l_8;
    struct o_10005a40_v6732 l_4;
    uint32_t *arg_at_8;
    arg_at_8 = (uint32_t *)param_2;
#endif
    uintptr_t reg_eax = in_eax;
    uint32_t reg_edi = 0u;
    uintptr_t reg_esi = in_esi;
    uint32_t in_edi = 0u;
    uintptr_t eax;
    struct o_1027ca10_v12 *edi;
    struct o_1027ca10_0 *esi;
    struct o_1027ca10_0 *t1;
    struct o_1027ca10_v12 *t2;
    uintptr_t t3;
    l_4.f_0 = in_esi;
    l_8.f_0 = in_edi;
    l_c = &arg_at_8;
    t1 = param_1;
    l_10 = (struct o_1027ca10_v12 *)t1;
    t2 = param_1->f_70;
    t1->f_70 = 0;
    reg_eax = (uintptr_t)(&arg_at_8);
    t3 = sqskBone_do_SetIdentity_a_wrapper(((void *)(*out_ecx)), l_10, l_c, reg_edi, (*out_edx), out_ecx, out_edx);
    eax = t3;
    esi = t1;
    edi = t2;
    esi->f_70 = edi;
    reg_esi = l_4.f_0;
    reg_edi = l_8.f_0;
    return eax;
}

#undef arg_at_8
#undef l_10
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define Chn_do_sqmoMotionDispatchByType_shared_step(a0, a1, a2, a3, a4, a5, a6) ((uint32_t)(uintptr_t)(XI_SP(a4) Chn_do_sqmoMotionDispatchByType_shared_step((struct o_1027ca10_0 *)(uintptr_t)(a0), (void *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6))))
