/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10265f30 */
#define XI_TYPED
#include "CMsgThread_CreateThread_10265f30.h"

uintptr_t CMsgThread_CreateThread(uint32_t pnx_entry, struct o_10265f30_1 *self, uint32_t in_edx, uint32_t in_esi, struct o_10265f30_1 *machine_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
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
    uintptr_t t1;
    uintptr_t t2;
    uint32_t t3;
    uintptr_t t4;
    uint32_t t5;
    switch (pnx_entry)
    {
        case 1:
            eax = (uint32_t)(*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_10265f4b;
        case 2:
            eax = (uint32_t)(*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            self = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_10265f4d;
        default:
            break;
    }
    *out_ecx = (uintptr_t)self;
    *out_edx = in_edx;
    t1 = XI_CALL_AT(-4, (uintptr_t)g_103291d0, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 4u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0x7fffffffu, (uintptr_t)0u);
    t2 = (*out_ecx);
    t3 = (uint32_t)(*out_edx);
    self->f_3c = t1;
    if (t1 != 0)
    {
        ecx = t2;
        edx = t3;
        goto L_10265f4d;
    }
    eax = t1;
    edx = t3;
E_10265f4b:;
    *out_esi = in_esi;
    *out_edx = edx;
    return eax;
L_10265f4d:;
E_10265f4d:;
    *out_eax = (uintptr_t)(&self->p_4);
    *out_edx = edx;
    t4 = XI_CALL_AT(-4, (uintptr_t)g_10329100, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 6u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)c_10265f80, (uintptr_t)self, (uintptr_t)0u, (uintptr_t)(&self->p_4));
    t5 = (uint32_t)(*out_edx);
    self->f_8 = t4;
    *out_esi = in_esi;
    *out_edx = t5;
    return t4 != 0;
}

#undef l_4

/* the judge's shim includes this file and calls it with 32-bit words */
#define CMsgThread_CreateThread(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) ((uint32_t)(uintptr_t)(XI_SP(a5) CMsgThread_CreateThread(((a0) == 0x10265f4bu ? 1u : (a0) == 0x10265f4du ? 2u : 0u), (struct o_10265f30_1 *)(uintptr_t)(a1), (a2), (a3), (struct o_10265f30_1 *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9))))
