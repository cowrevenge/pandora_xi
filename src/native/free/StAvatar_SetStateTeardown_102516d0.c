/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102516d0 */
#define XI_TYPED
#include "StAvatar_SetStateTeardown_102516d0.h"

/* not converted yet: StAvatar_Teardown */
#ifdef XI_JUDGE32
#include "StAvatar_Teardown_1024d1a0.h"
#define StAvatar_Teardown(a0, a1, a2, a3, a4, a5, a6, a7, a9, a10, a11, a12, a13, a14, a15, a16) ((uintptr_t)(uint32_t)(StAvatar_Teardown)((a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16)))
#else
extern uintptr_t StAvatar_Teardown(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t, uintptr_t *);
#endif
void StAvatar_SetStateTeardown(struct o_102516d0_0 *param_1, uintptr_t param_2, uintptr_t param_3, uintptr_t in_ebx, uintptr_t in_edi, struct o_1007e220_1 *in_esi, uintptr_t *out_eax, struct o_10251710_pnx_callee_edx **out_edx)
{
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    *out_eax = param_2;
    if (((-1) < (uint32_t)param_2) && ((uint32_t)param_2 < 8))
    {
        param_1->f_8 = param_2;
        param_1->f_10 = (uint32_t)param_3;
        if ((param_1->f_4 & 4) != 0)
        {
            StAvatar_Teardown(0x0u, 0u, (uintptr_t)(&g_10669158), param_2, param_3, in_ebx, in_edi, (uintptr_t)in_esi, (uintptr_t)(&g_10669158), param_2, out_eax, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, (uintptr_t)out_edx, &pnx_callee_esi);
        }
    }
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define StAvatar_SetStateTeardown(a0, a1, a2, a3, a4, a5, a6, a7, a8) StAvatar_SetStateTeardown((struct o_102516d0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (struct o_1007e220_1 *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a7), (struct o_10251710_pnx_callee_edx **)(uintptr_t)(a8))
