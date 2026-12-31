/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101b94b0 */
#define XI_TYPED
#include "FsSemaphore_ctor_101b94b0.h"

struct o_101a07e0_v58 *FsSemaphore_ctor(uint32_t pnx_entry, struct o_1001b4e0_0 *self, uint32_t arg1, uint32_t arg2, uintptr_t in_edx, uintptr_t in_esi, struct o_1001b4e0_0 *machine_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_4 (*(uint32_t *)(uintptr_t)(xi_my + (-4)))
#else
    uint32_t l_4;
#endif
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t t1;
    uint32_t t2;
    uintptr_t t3;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            in_esi = l_4;
            *out_esi = l_4;
            goto E_101b94d4;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            in_esi = l_4;
            *out_esi = l_4;
            goto E_101b94da;
        default:
            break;
    }
E_101b94b0:;
    self->f_0 = (uintptr_t)c_10337b14;
    *out_eax = arg1;
    *out_ecx = arg2;
    *out_edx = in_edx;
    t1 = XI_CALL_AT(-4, (uintptr_t)g_103291d0, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 4u, (uintptr_t)0u, (uintptr_t)arg2, (uintptr_t)arg1, (uintptr_t)0u);
    t2 = (uint32_t)(*out_ecx);
    t3 = (*out_edx);
    self->f_4 = t1;
    if (t1 == 0)
    {
        eax = t1;
        ecx = t2;
        edx = t3;
    E_101b94d4:;
        XI_CALL_AT(-4, (uintptr_t)g_10329168, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 0u);
    }
E_101b94da:;
    *out_esi = in_esi;
    return (struct o_101a07e0_v58 *)self;
    return ((struct o_101a07e0_v58 *)eax);
}

#undef l_4

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsSemaphore_ctor(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11) ((uint32_t)(uintptr_t)(XI_SP(a7) FsSemaphore_ctor(((a0) == 0x101b94d4u ? 1u : (a0) == 0x101b94dau ? 2u : 0u), (struct o_1001b4e0_0 *)(uintptr_t)(a1), (a2), (a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (struct o_1001b4e0_0 *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11))))
