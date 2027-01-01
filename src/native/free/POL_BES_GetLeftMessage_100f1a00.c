/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100f1a00 */
#define XI_TYPED
#include "POL_BES_GetLeftMessage_100f1a00.h"
#include "XiErrDispose_100182e0.h"
#include "sqPolbesGetLeftMessage_10311434.h"

uintptr_t POL_BES_GetLeftMessage(uint32_t pnx_entry, uint32_t arg4, uintptr_t arg5, uint32_t arg6, uintptr_t arg7, uint32_t arg8, void *arg1, uintptr_t arg2, uintptr_t arg3, uintptr_t in_esi, uintptr_t machine_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_ebp = 0u;
    uintptr_t reg_ebx = 0u;
    uintptr_t reg_edi = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_100f1a2e;
        case 2:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_100f1a37;
        case 3:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_100f1a3d;
        case 4:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_100f1a40;
        default:
            break;
    }
    *out_eax = arg2;
    *out_ecx = (uintptr_t)arg1;
    *out_edx = arg3;
    t1 = sqPolbesGetLeftMessage(((void *)(*out_ecx)), (*out_edx));
    t2 = (uintptr_t)((void *)(*out_ecx));
    t3 = (*out_edx);
    eax = t1;
    ecx = t2;
    edx = t3;
E_100f1a2e:;
    if (((int32_t)eax) >= 0)
    {
        esi = eax;
    }
    else
    {
        esi = eax;
    E_100f1a37:;
        ((XI_AT(-12) XiErrDispose(esi, reg_ebp, reg_ebx, reg_edi, (*out_esi), &pnx_callee_eax, out_ecx, out_edx)), (uint32_t)pnx_callee_eax);
    E_100f1a3d:;
    }
E_100f1a40:;
    *out_esi = in_esi;
    return esi;
}

#undef l_4

/* the judge's shim includes this file and calls it with 32-bit words */
#define POL_BES_GetLeftMessage(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15) ((uint32_t)(uintptr_t)(XI_SP(a11) POL_BES_GetLeftMessage(((a0) == 0x100f1a2eu ? 1u : (a0) == 0x100f1a37u ? 2u : (a0) == 0x100f1a3du ? 3u : (a0) == 0x100f1a40u ? 4u : 0u), (a1), (uintptr_t)(uintptr_t)(a2), (a3), (uintptr_t)(uintptr_t)(a4), (a5), (void *)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (uintptr_t)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15))))
