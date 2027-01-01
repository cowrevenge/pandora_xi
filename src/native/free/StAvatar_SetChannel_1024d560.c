/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1024d560 */
#define XI_TYPED
#include "StAvatar_SetChannel_1024d560.h"
#include "StChannelItem_Load_10250dd0.h"

uint32_t StAvatar_SetChannel(struct o_1024d560_0 *arg1, uintptr_t arg2, uintptr_t arg3, uintptr_t in_edx, uintptr_t in_esi, uintptr_t *out_eax)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ecx = 0u;
    uintptr_t reg_edx = in_edx;
    uintptr_t reg_esi = in_esi;
    uintptr_t t1;
    uintptr_t t2;
    uint32_t t3;
    uintptr_t t4;
    if ((arg1->f_0_1 & 0x20u) == 0u)
    {
        goto L_1024d597;
    }
    t1 = ((uint32_t)arg3 + (g_10389518[(int32_t)((uint32_t)arg2)] * 9u)) + 0x7c09u;
    {
        pnx_callee_eax = (*out_eax);
        (XI_AT(-16) StChannelItem_Load(0u, (struct o_10250dd0_1 *)(&arg1->a_f0[10]), t1, reg_edx, reg_esi, &pnx_callee_eax, &reg_ecx, &reg_edx, &pnx_callee_esi));
    }
    return 0u;
L_1024d597:;
    t2 = (((uint32_t)arg3 * 6u) + g_10389558[(int32_t)((uint32_t)arg2)]) + 0xeu;
    *out_eax = (uintptr_t)(&arg1->a_f0[8]);
    {
        pnx_callee_eax = (*out_eax);
        t3 = (XI_AT(-24) StChannelItem_Load(0u, (struct o_10250dd0_1 *)(&arg1->a_f0[8]), t2, reg_edx, reg_esi, &pnx_callee_eax, &reg_ecx, &reg_edx, &pnx_callee_esi));
    }
    t4 = (((uint32_t)arg3 * 6u) + g_10389558[(int32_t)((uint32_t)arg2)]) + 0xfu;
    {
        pnx_callee_eax = (*out_eax);
        (XI_AT(-32) StChannelItem_Load(0u, (struct o_10250dd0_1 *)(&arg1->a_f0[10]), t4, reg_edx, reg_esi, &pnx_callee_eax, &reg_ecx, &reg_edx, &pnx_callee_esi));
    }
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define StAvatar_SetChannel(a0, a1, a2, a3, a4, a5, a6) (XI_SP(a5) StAvatar_SetChannel((struct o_1024d560_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a6)))
