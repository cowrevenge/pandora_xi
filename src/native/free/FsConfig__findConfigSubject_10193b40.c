/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10193b40 */
#define XI_TYPED
#include "FsConfig__findConfigSubject_10193b40.h"

void FsConfig__findConfigSubject(uint32_t pnx_entry, struct o_10193b40_1 *self, uintptr_t in_esi, struct o_10193b40_1 *machine_esi, uintptr_t *out_ecx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t ecx;
    struct o_100108b0_v278 *t1;
    switch (pnx_entry)
    {
        case 1:
            ecx = (uintptr_t)((struct o_100108b0_v278 *)(*out_ecx));
            self = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_10193b50;
        case 2:
            ecx = (uintptr_t)((struct o_100108b0_v278 *)(*out_ecx));
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_10193b5d;
        default:
            break;
    }
E_10193b40:;
    t1 = self->f_4;
    self->f_0 = (uintptr_t)c_10336a00;
    if (t1 != 0)
    {
        ecx = (uintptr_t)t1;
    E_10193b50:;
        XI_CALL_AT(-4, (uintptr_t)((struct o_100108b0_v278 *)ecx)->f_0->f_0, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)((struct o_100108b0_v278 *)ecx), (uintptr_t)1u);
        self->f_4 = 0;
    }
E_10193b5d:;
    *out_esi = in_esi;
    return;
}

#undef l_4

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsConfig__findConfigSubject(a0, a1, a2, a3, a4, a5, a6) (XI_SP(a4) FsConfig__findConfigSubject(((a0) == 0x10193b50u ? 1u : (a0) == 0x10193b5du ? 2u : 0u), (struct o_10193b40_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (struct o_10193b40_1 *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6)))
