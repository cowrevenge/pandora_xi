/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10262560 */
#define XI_TYPED
#include "CBasePin_dtor_10262560.h"
#include "CBaseObject_dtor_10265980.h"
#include "CMediaType_dtor_1026a140.h"
#include "operator_delete_10311bf0.h"

void CBasePin_dtor(struct o_10262560_0 *self, uint32_t in_edx, uint32_t in_esi, uintptr_t *in_fs_base, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_18 (*(uintptr_t *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(uint32_t *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(uintptr_t *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(uintptr_t *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(uintptr_t *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(uint32_t *)(uintptr_t)(xi_my + (-4)))
#else
    uintptr_t l_18;
    uint32_t l_14;
    uintptr_t l_10;
    uintptr_t l_c;
    uintptr_t l_8;
    uint32_t l_4;
#endif
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t t1;
    uintptr_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uintptr_t t6;
    uintptr_t t7;
    l_4 = 0xffffffffu;
    l_8 = (uintptr_t)c_10327b23;
    l_c = *in_fs_base;
    t1 = *in_fs_base;
    *in_fs_base = (uintptr_t)(&l_c);
    l_10 = (uintptr_t)self;
    l_14 = in_esi;
    l_10 = (uintptr_t)self;
    l_4 = 1u;
    t2 = self->f_14;
    l_18 = t2;
    *out_eax = t2;
    t3 = (uint32_t)(XI_AT(-28) operator_delete(t2, out_eax, &pnx_callee_ecx));
    t4 = (uint32_t)(*out_edx);
    t5 = (uint32_t)((uint32_t)((XI_AT(-24) CMediaType_dtor((struct o_10262cd0_8 *)(&self->f_34), (uint32_t)(*out_eax), out_edx)), 0u));
    t6 = (*out_edx);
    l_4 = 0xffffffffu;
    ((XI_AT(-24) CBaseObject_dtor((void *)(&self->f_4), t6, &pnx_callee_ecx, out_edx)), 0u);
    t7 = l_c;
    *in_fs_base = t7;
    return;
}

#undef l_10
#undef l_14
#undef l_18
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define CBasePin_dtor(a0, a1, a2, a3, a4, a5, a6) (XI_SP(a4) CBasePin_dtor((struct o_10262560_0 *)(uintptr_t)(a0), (a1), (a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6)))
