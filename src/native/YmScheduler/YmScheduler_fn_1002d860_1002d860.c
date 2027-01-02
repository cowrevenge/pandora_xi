/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1002d860 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "YmScheduler_fn_1002d860_1002d860.h"

uintptr_t YmScheduler_fn_1002d860(uint32_t pnx_entry, struct o_1002d860_1 *self, uint32_t in_eax, uint32_t in_edx, uint32_t in_esi, struct o_1002d860_1 *machine_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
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
    struct o_100013c0_v172 *t1;
    uintptr_t t2;
    uint32_t t3;
    switch (pnx_entry)
    {
        case 1:
            in_eax = (uint32_t)(*out_eax);
            ecx = (uintptr_t)((struct o_10029cd0_v30 *)(*out_ecx));
            in_edx = (uint32_t)(*out_edx);
            self = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_1002d869;
        case 2:
            eax = (uint32_t)(*out_eax);
            ecx = (uintptr_t)((struct o_10029cd0_v30 *)(*out_ecx));
            in_edx = (uint32_t)(*out_edx);
            self = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_1002d870;
        case 3:
            eax = (uint32_t)(*out_eax);
            ecx = (uintptr_t)((struct o_10029cd0_v30 *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_1002d87e;
        default:
            break;
    }
    if ((self->f_32_1 & 0x7fu) != 0u)
    {
        eax = in_eax;
        edx = in_edx;
    }
    else
    {
    E_1002d869:;
        if ((*(struct o_10029cd0_v30 **)((unsigned char *)self + XI_BY(0x5e, 0xba))) == 0)
        {
            eax = in_eax;
            edx = in_edx;
        }
        else
        {
            ecx = (uintptr_t)(*(struct o_10029cd0_v30 **)((unsigned char *)self + XI_BY(0x5e, 0xba)));
        E_1002d870:;
            *out_eax = (uintptr_t)((struct o_10029cd0_v30 *)ecx)->f_0;
            *out_edx = in_edx;
            t1 = ((struct o_10029cd0_v30 *)ecx)->f_0;
            t2 = XI_CALL_AT(-4, (uintptr_t)(*(uint32_t *)((unsigned char *)t1 + 24)), 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10029cd0_v30 *)ecx), (uintptr_t)0u, 1u, (uintptr_t)1u);
            t3 = (uint32_t)(*out_edx);
            *(struct o_10029cd0_v30 **)((unsigned char *)self + XI_BY(0x5e, 0xba)) = 0;
            eax = t2;
            edx = t3;
        }
    }
E_1002d87e:;
    *out_esi = in_esi;
    *out_edx = edx;
    return eax;
}

#undef l_4

/* the judge's shim includes this file and calls it with 32-bit words */
#define YmScheduler_fn_1002d860(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10) ((uint32_t)(uintptr_t)(XI_SP(a6) YmScheduler_fn_1002d860(((a0) == 0x1002d869u ? 1u : (a0) == 0x1002d870u ? 2u : (a0) == 0x1002d87eu ? 3u : 0u), (struct o_1002d860_1 *)(uintptr_t)(a1), (a2), (a3), (a4), (struct o_1002d860_1 *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10))))
