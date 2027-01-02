/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10272650 */
#define XI_TYPED
#include "StAvatar_SetEntryFlag_10272650.h"
#include "StAvatarScene_InitScene_shared_step_1028ece0.h"

void StAvatar_SetEntryFlag(uintptr_t param_1, uintptr_t param_2, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t in0_edx = (*out_edx);
    uintptr_t in_edx = in0_edx;
    uintptr_t eax;
    uintptr_t ecx;
    uint32_t t1;
    if (param_2 != 0xffffffffu)
    {
        eax = g_1099bb74[(int32_t)((uint32_t)param_1)];
        goto L_10272681;
    }
    eax = g_1099bb74[(int32_t)((uint32_t)param_1)];
    t1 = *(uint8_t *)(eax + *((uintptr_t *)&g_1099b13c.f_28));
    if (((uint8_t)t1) == 1u)
    {
        ecx = *((uintptr_t *)&g_1099b13c.f_28);
        goto L_10272696;
    }
    ecx = *((uintptr_t *)&g_1099b13c.f_28);
    (StAvatarScene_InitScene_shared_step_1028ece0((struct o_1028ece0_0 *)(&g_1099b13c), eax, 1u, &pnx_callee_eax, out_ecx, out_edx), (uint32_t)pnx_callee_eax);
    return;
L_10272681:;
    if (param_2 == 0)
    {
        ecx = param_2;
        goto L_10272696;
    }
    (StAvatarScene_InitScene_shared_step_1028ece0((struct o_1028ece0_0 *)(&g_1099b13c), eax, 1u, &pnx_callee_eax, out_ecx, out_edx), (uint32_t)pnx_callee_eax);
    return;
L_10272696:;
    (StAvatarScene_InitScene_shared_step_1028ece0((struct o_1028ece0_0 *)(&g_1099b13c), eax, 0u, &pnx_callee_eax, out_ecx, out_edx), (uint32_t)pnx_callee_eax);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define StAvatar_SetEntryFlag(a0, a1, a2, a3, a4) StAvatar_SetEntryFlag((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4))
