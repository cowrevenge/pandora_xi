/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10269ac0 */
#define XI_TYPED
#include "CGenericList_dtor_10269ac0.h"
#include "CBaseList_RemoveAll_10269b20.h"
#include "operator_delete_10311bf0.h"

void CGenericList_dtor(struct o_10269ac0_0 *self, uintptr_t in_edx, uint32_t in_esi, uintptr_t *in_fs_base, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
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
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    struct o_10269ac0_v15 *t4;
    uint32_t t5;
    uintptr_t t6;
    uintptr_t t7;
    l_4 = 0xffffffffu;
    l_8 = (uintptr_t)c_103280db;
    l_c = *in_fs_base;
    t1 = *in_fs_base;
    *in_fs_base = (uintptr_t)(&l_c);
    l_10 = (uintptr_t)self;
    l_14 = in_esi;
    l_10 = (uintptr_t)self;
    l_4 = 0u;
    *out_eax = (uint32_t)((uint32_t)((XI_AT(24) CBaseList_RemoveAll((struct o_10269b20_0 *)self, in_edx, out_ecx, &pnx_callee_edi, out_edx)), 0u));
    t2 = (*out_ecx);
    t3 = (*out_edx);
    l_4 = 0xffffffffu;
    if (self->f_14 == 0)
    {
        goto L_10269b0b;
    }
    ecx = t2;
    edx = t3;
    esi = (uintptr_t)self->f_14;
L_10269af9:;
    l_18 = (uintptr_t)((struct o_10269ac0_v10 *)esi);
    t4 = ((struct o_10269ac0_v10 *)esi)->f_4;
    *out_eax = (XI_AT(-28) operator_delete((uintptr_t)((struct o_10269ac0_v10 *)esi), out_eax, out_ecx));
    t5 = (uint32_t)(*out_ecx);
    t6 = (*out_edx);
    if (t4 != 0)
    {
        ecx = t5;
        edx = t6;
        esi = (uintptr_t)t4;
        goto L_10269af9;
    }
L_10269b0b:;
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
#define CGenericList_dtor(a0, a1, a2, a3, a4, a5, a6, a7) (XI_SP(a4) CGenericList_dtor((struct o_10269ac0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7)))
