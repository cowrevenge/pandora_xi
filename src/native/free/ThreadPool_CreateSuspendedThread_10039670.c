/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10039670 */
#define XI_TYPED
#include "ThreadPool_CreateSuspendedThread_10039670.h"

void ThreadPool_CreateSuspendedThread(uint32_t pnx_entry, struct o_10039670_1 *self, uintptr_t arg1, uint32_t arg2, uintptr_t in_esi, struct o_10039670_1 *machine_esi, uintptr_t *out_eax, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t t1;
    switch (pnx_entry)
    {
        case 1:
            self = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_10039694;
        case 2:
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_1003969c;
        default:
            break;
    }
E_10039670:;
    *out_eax = (uintptr_t)(&self->p_c);
    t1 = XI_CALL_AT(-4, (uintptr_t)g_10329100, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 6u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)arg1, (uintptr_t)arg2, (uintptr_t)4u, (uintptr_t)(&self->p_c));
    self->f_8 = t1;
    if (t1 != 0)
    {
    E_10039694:;
        self->f_4 = (uint8_t)1u;
        self->f_5 = (uint8_t)0u;
    }
E_1003969c:;
    *out_esi = in_esi;
    return;
}

#undef l_4

/* the judge's shim includes this file and calls it with 32-bit words */
#define ThreadPool_CreateSuspendedThread(a0, a1, a2, a3, a4, a5, a6, a7, a8) (XI_SP(a6) ThreadPool_CreateSuspendedThread(((a0) == 0x10039694u ? 1u : (a0) == 0x1003969cu ? 2u : 0u), (struct o_10039670_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a3), (uintptr_t)(uintptr_t)(a4), (struct o_10039670_1 *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8)))
