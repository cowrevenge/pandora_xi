/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10029f10 */
#define XI_TYPED
#include "KzOSM_Capture_10029f10.h"
#include "KzOSM_KzOSM_CaptureDisplayList_10029ed0.h"

uint32_t KzOSM_Capture(uint32_t pnx_entry, struct o_10029f10_1 *self, struct o_10029f10_2 *arg1, uint32_t in_edx, uint32_t in_esi, uintptr_t *out_eax, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t eax;
    uint32_t edx;
    uintptr_t t1;
    uint32_t t2;
    struct o_10029f10_t3 *t3;
    struct o_100013c0_v172 *t4;
    uintptr_t t5;
    uintptr_t t6;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            edx = (uint32_t)(*out_edx);
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_10029f1f;
        case 2:
            eax = (*out_eax);
            edx = (uint32_t)(*out_edx);
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_10029f25;
        default:
            break;
    }
E_10029f10:;
    *out_edx = in_edx;
    t1 = (KzOSM_KzOSM_CaptureDisplayList((struct o_10029ed0_0 *)self, (uintptr_t)arg1, out_eax), (*out_eax));
    t2 = (uint32_t)(*out_edx);
    if (t1 != 0)
    {
        eax = t1;
        goto L_10029f25;
    }
    eax = t1;
    edx = t2;
E_10029f1f:;
    *out_esi = in_esi;
    *out_edx = edx;
    return (uint32_t)eax & 0xffffff00u;
L_10029f25:;
E_10029f25:;
    t3 = (*((struct o_10029f10_t3 **)eax))->f_4;
    *((struct o_10029f10_t3 **)eax) = t3;
    arg1->f_4 = 0u;
    *out_eax = (uintptr_t)arg1->f_0;
    *out_edx = (uintptr_t)t3;
    t4 = arg1->f_0;
    t5 = XI_CALL_AT(-4, (uintptr_t)(*(uint32_t *)((unsigned char *)t4 + 24)), 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)arg1, (uintptr_t)1u);
    t6 = (*out_edx);
    *out_esi = in_esi;
    *out_edx = t6;
    return ((uint32_t)t5 & 0xffffff00u) | 1u;
    return (uint32_t)eax;
}

#undef l_4

/* the judge's shim includes this file and calls it with 32-bit words */
#define KzOSM_Capture(a0, a1, a2, a3, a4, a5, a6, a7, a8) (XI_SP(a5) KzOSM_Capture(((a0) == 0x10029f1fu ? 1u : (a0) == 0x10029f25u ? 2u : 0u), (struct o_10029f10_1 *)(uintptr_t)(a1), (struct o_10029f10_2 *)(uintptr_t)(a2), (a3), (a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8)))
