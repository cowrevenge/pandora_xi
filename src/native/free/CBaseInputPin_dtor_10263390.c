/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10263390 */
#define XI_TYPED
#include "CBaseInputPin_dtor_10263390.h"
#include "CBasePin_dtor_10262560.h"

void CBaseInputPin_dtor(struct o_10263390_0 *self, uint32_t in_edx, uint32_t in_esi, uintptr_t *in_fs_base, uintptr_t *out_eax, uintptr_t *out_edx)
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
    uintptr_t eax;
    uint32_t edx;
    uintptr_t loc_c;
    uintptr_t t1;
    uintptr_t t2;
    uint32_t t3;
    uintptr_t t4;
    l_4 = 0xffffffffu;
    l_8 = (uintptr_t)c_10327bd8;
    l_c = *in_fs_base;
    t1 = *in_fs_base;
    *in_fs_base = (uintptr_t)(&l_c);
    l_10 = (uintptr_t)self;
    l_14 = in_esi;
    l_10 = (uintptr_t)self;
    l_4 = 0u;
    if (self->f_9c == 0)
    {
        eax = (uintptr_t)self->f_9c;
        edx = in_edx;
        loc_c = t1;
    }
    else
    {
        eax = (uintptr_t)self->f_9c;
        loc_c = t1;
        l_18 = (uintptr_t)((struct o_100030c0_v14 **)eax);
        *out_eax = (uintptr_t)((struct o_100030c0_v14 **)eax);
        *out_edx = in_edx;
        t2 = XI_CALL_AT(28, (uintptr_t)(*((struct o_100030c0_v14 **)eax))->f_8, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)(*((struct o_100030c0_v14 **)eax)), (uintptr_t)((struct o_100030c0_v14 **)eax));
        t3 = (uint32_t)(*out_edx);
        self->f_9c = 0;
        eax = t2;
        edx = t3;
    }
    l_4 = 0xffffffffu;
    ((XI_AT(-24) CBasePin_dtor((struct o_10262560_0 *)self, edx, in_esi, 0, out_eax, out_edx)), (uint32_t)(*out_eax));
    t4 = l_c;
    *in_fs_base = t4;
    return;
}

#undef l_10
#undef l_14
#undef l_18
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define CBaseInputPin_dtor(a0, a1, a2, a3, a4, a5, a6) (XI_SP(a4) CBaseInputPin_dtor((struct o_10263390_0 *)(uintptr_t)(a0), (a1), (a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6)))
