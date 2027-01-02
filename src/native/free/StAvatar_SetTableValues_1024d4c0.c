/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1024d4c0 */
#define XI_TYPED
#include "StAvatar_SetTableValues_1024d4c0.h"
#include "StChannelItem_Load_10250dd0.h"

uint32_t StAvatar_SetTableValues(void *self, struct o_1024d4c0_1 *arg1, uintptr_t arg2, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uint32_t reg_eax = 0u;
    uintptr_t reg_esi = 0u;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uint32_t esi;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    if ((arg1->f_0 & 0x20u) == 0u)
    {
        goto L_1024d4f2;
    }
    t1 = (g_10389518[(int32_t)((uint32_t)arg2)] * 9u) + 0x7c08u;
    {
        pnx_callee_eax = reg_eax;
        (XI_AT(-4) XI_AT(-16) StChannelItem_Load(0u, (struct o_10250dd0_1 *)(&arg1->a_198[0]), t1, (*out_edx), reg_esi, &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi));
    }
    return 0u;
L_1024d4f2:;
    ecx = (uintptr_t)self;
    esi = 0u;
    edi = (uintptr_t)(&arg1->a_f0[0]);
L_1024d501:;
    t2 = esi + g_10389558[(int32_t)((uint32_t)arg2)];
    *out_ecx = ecx;
    *out_edx = t2;
    {
        pnx_callee_eax = reg_eax;
        (XI_AT(-28) StChannelItem_Load(0u, (struct o_10250dd0_1 *)((struct o_1024d4c0_v17 *)edi), t2, (*out_edx), reg_esi, &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi));
    }
    t3 = (*out_ecx);
    t4 = (*out_edx);
    if (((int32_t)(esi + 1u)) < 4)
    {
        ecx = t3;
        esi = esi + 1u;
        edi = (uintptr_t)((((struct o_1024d4c0_v17 *)edi) + (1)));
        goto L_1024d501;
    }
    edx = t4;
    t5 = g_10389558[(int32_t)((uint32_t)arg2)] + 8u;
    *out_ecx = (uintptr_t)(&arg1->a_160[0]);
    {
        pnx_callee_eax = reg_eax;
        (XI_AT(-28) StChannelItem_Load(0u, (struct o_10250dd0_1 *)(&arg1->a_160[0]), t5, (*out_edx), reg_esi, &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi));
    }
    t6 = (*out_ecx);
    t7 = g_10389558[(int32_t)((uint32_t)arg2)] + 9u;
    {
        pnx_callee_eax = reg_eax;
        (XI_AT(-36) StChannelItem_Load(0u, (struct o_10250dd0_1 *)(&arg1->a_198[0]), t7, (*out_edx), reg_esi, &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi));
    }
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define StAvatar_SetTableValues(a0, a1, a2, a3, a4, a5) (XI_SP(a3) StAvatar_SetTableValues((void *)(uintptr_t)(a0), (struct o_1024d4c0_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5)))
