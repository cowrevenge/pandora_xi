/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101951f0 */
#define XI_TYPED
#include "FsConfig_dtor_101951f0.h"
#include "FsConfig_FsConfig_reset_member_for_dtor_10196300.h"

void FsConfig_dtor(uint32_t pnx_entry, struct o_101951f0_1 *self, uint32_t in_eax, uint32_t in_edx, uintptr_t in_esi, struct o_101951f0_1 *machine_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t eax;
    uintptr_t ecx;
    uint32_t edx;
    struct o_101951f0_v8 *t1;
    struct o_100013c0_t3 *t2;
    uintptr_t t3;
    uint32_t t4;
    switch (pnx_entry)
    {
        case 1:
            eax = (uint32_t)(*out_eax);
            ecx = (uintptr_t)((struct o_101951f0_8 *)(*out_ecx));
            in_edx = (uint32_t)(*out_edx);
            self = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_10195200;
        case 2:
            eax = (uint32_t)(*out_eax);
            ecx = (uintptr_t)((struct o_101951f0_8 *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            self = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_1019520d;
        default:
            break;
    }
E_101951f0:;
    t1 = self->f_4;
    self->a_0[0].f_0 = (uintptr_t)c_10336a08;
    if (t1 == 0)
    {
        eax = in_eax;
        edx = in_edx;
    }
    else
    {
        ecx = (uintptr_t)t1;
    E_10195200:;
        *out_eax = (uintptr_t)((struct o_101951f0_8 *)ecx)->f_0;
        *out_edx = in_edx;
        t2 = ((struct o_101951f0_8 *)ecx)->f_0;
        t3 = XI_CALL_AT(-4, (uintptr_t)t2->f_0, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)((struct o_101951f0_8 *)ecx), (uintptr_t)3u);
        t4 = (uint32_t)(*out_edx);
        self->f_4 = 0;
        eax = t3;
        edx = t4;
    }
E_1019520d:;
    *out_esi = in_esi;
    *out_edx = edx;
    FsConfig_FsConfig_reset_member_for_dtor((struct o_10002780_0 *)(&self->f_c));
    return;
    return;
}

#undef l_4

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsConfig_dtor(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10) (XI_SP(a6) FsConfig_dtor(((a0) == 0x10195200u ? 1u : (a0) == 0x1019520du ? 2u : 0u), (struct o_101951f0_1 *)(uintptr_t)(a1), (a2), (a3), (uintptr_t)(uintptr_t)(a4), (struct o_101951f0_1 *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10)))
