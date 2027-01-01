/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10265de0 */
#define XI_TYPED
#include "CAMThread_CheckRequest_10265de0.h"

uint32_t CAMThread_CheckRequest(uint32_t pnx_entry, struct o_10265dc0_0 *self, struct o_100013c0_t3 *arg1, uint32_t in_edx, uint32_t in_esi, struct o_10265dc0_0 *machine_esi, uintptr_t *out_eax, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_4;
#endif
    uint32_t edx;
    uint32_t t1;
    uintptr_t t2;
    uint32_t t3;
    uint32_t t4;
    switch (pnx_entry)
    {
        case 1:
            edx = (uint32_t)(*out_edx);
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_10265df3;
        case 2:
            edx = (uint32_t)(*out_edx);
            self = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_10265df9;
        case 3:
            edx = (uint32_t)(*out_edx);
            self = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_10265e01;
        case 4:
            edx = (uint32_t)(*out_edx);
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_10265e06;
        default:
            break;
    }
    t1 = self->f_4;
    *out_eax = t1;
    *out_edx = in_edx;
    t2 = XI_CALL_AT(-4, (uintptr_t)g_103291c8, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)t1, (uintptr_t)0u);
    t3 = (uint32_t)(*out_edx);
    if (t2 == 0)
    {
        edx = t3;
        goto L_10265df9;
    }
    edx = t3;
E_10265df3:;
    *out_esi = in_esi;
    *out_edx = edx;
    return 0u;
L_10265df9:;
E_10265df9:;
    if (arg1 != 0)
    {
    E_10265e01:;
        t4 = self->f_c;
        arg1->f_0 = t4;
    }
E_10265e06:;
    *out_esi = in_esi;
    *out_edx = edx;
    return 1u;
}

#undef l_4

/* the judge's shim includes this file and calls it with 32-bit words */
#define CAMThread_CheckRequest(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) (XI_SP(a6) CAMThread_CheckRequest(((a0) == 0x10265df3u ? 1u : (a0) == 0x10265df9u ? 2u : (a0) == 0x10265e01u ? 3u : (a0) == 0x10265e06u ? 4u : 0u), (struct o_10265dc0_0 *)(uintptr_t)(a1), (struct o_100013c0_t3 *)(uintptr_t)(a2), (a3), (a4), (struct o_10265dc0_0 *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9)))
