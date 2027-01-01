/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100f8870 */
#define XI_TYPED
#include "recv_0x064_preference_data_100f8870.h"
#include "recv_0x064_inner_step_10103e70.h"

uint32_t recv_0x064_preference_data(uint32_t pnx_entry, struct o_100f8870_1 *arg3, uint32_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_4;
#endif
    uint32_t eax;
    uintptr_t ecx;
    uint32_t t1;
    uintptr_t t2;
    uint32_t t3;
    uintptr_t t4;
    uintptr_t t5;
    switch (pnx_entry)
    {
        case 1:
            eax = (uint32_t)(*out_eax);
            ecx = (uint32_t)(*out_ecx);
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_100f888f;
        default:
            break;
    }
    t1 = arg3->f_8;
    t2 = ((struct o_10014220_v6 *)g_104dfd98)->f_1c79c;
    *out_eax = t2;
    *out_ecx = (uintptr_t)(&arg3->p_c);
    t3 = recv_0x064_inner_step(t2, (struct o_10001e70_v187 *)(&arg3->p_c), t1, out_ecx, out_edx);
    t4 = (*out_ecx);
    eax = t3;
    ecx = t4;
E_100f888f:;
    t5 = g_104dfd98;
    ((struct o_10014220_v6 *)t5)->f_1c7a0 = (uint8_t)arg3->f_3e;
    *out_esi = in_esi;
    *out_edx = t5;
    return (eax & 0xffffff00u) | 1u;
}

#undef l_4

/* the judge's shim includes this file and calls it with 32-bit words */
#define recv_0x064_preference_data(a0, a1, a2, a3, a4, a5, a6, a7) (XI_SP(a3) recv_0x064_preference_data(((a0) == 0x100f888fu ? 1u : 0u), (struct o_100f8870_1 *)(uintptr_t)(a1), (a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7)))
