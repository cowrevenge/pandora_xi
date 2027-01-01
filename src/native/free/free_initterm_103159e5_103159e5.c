/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_103159e5 */
#define XI_TYPED
#include "free_initterm_103159e5_103159e5.h"

uintptr_t free_initterm_103159e5(uint32_t pnx_entry, void *self, uintptr_t arg1, uintptr_t arg2, uintptr_t in_eax, uintptr_t in_edx, uintptr_t in_esi, uintptr_t machine_esi, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t reg_eax = in_eax;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t t1;
    uintptr_t t2;
    switch (pnx_entry)
    {
        case 1:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_103159ea;
        case 2:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_103159f0;
        case 3:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_103159f6;
        case 4:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_103159f8;
        case 5:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_103159fd;
        default:
            break;
    }
    ecx = (uintptr_t)self;
    edx = in_edx;
    esi = arg1;
L_103159ea:;
E_103159ea:;
    if ((uint32_t)esi >= (uint32_t)arg2)
    {
        goto L_103159fd;
    }
E_103159f0:;
    if (((struct o_100013c0_t3 *)esi)->f_0 != 0u)
    {
        eax = ((struct o_100013c0_t3 *)esi)->f_0;
    E_103159f6:;
        *out_edx = edx;
        XI_CALL_AT(-4, (uintptr_t)eax, 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 0u);
        t1 = (*out_ecx);
        t2 = (*out_edx);
        ecx = t1;
        edx = t2;
    }
E_103159f8:;
    esi = (uint32_t)esi + 4u;
    goto L_103159ea;
L_103159fd:;
E_103159fd:;
    *out_esi = in_esi;
    return reg_eax;
}

#undef l_4

/* the judge's shim includes this file and calls it with 32-bit words */
#define free_initterm_103159e5(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11) ((uint32_t)(uintptr_t)(XI_SP(a8) free_initterm_103159e5(((a0) == 0x103159eau ? 1u : (a0) == 0x103159f0u ? 2u : (a0) == 0x103159f6u ? 3u : (a0) == 0x103159f8u ? 4u : (a0) == 0x103159fdu ? 5u : 0u), (void *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11))))
