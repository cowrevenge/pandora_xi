/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10201640 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "YkWndNetStat_YkWndNetStat_OnInitialUpdatePrimitive_10201640.h"
#include "gcPolMessageRestart_100f7760.h"
#include "gcUserMessageReady_100e57c0.h"

void YkWndNetStat_YkWndNetStat_OnInitialUpdatePrimitive(struct o_101ebb60_0 *param_1, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_ebp = 0u;
    uintptr_t reg_ebx = 0u;
    uintptr_t reg_edi = 0u;
    uint32_t reg_esi = 0u;
    uint32_t in0_edx = (uint32_t)(*out_edx);
    uint32_t in_edx = in0_edx;
    uint32_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uint32_t t1;
    uintptr_t t2;
    uint32_t t3;
    *(uintptr_t *)((unsigned char *)param_1 + XI_BY(0x18, 0x30)) = 0u;
    *out_ecx = (uintptr_t)param_1;
    *out_edx = in_edx;
    t1 = (XI_AT(-4) gcPolMessageRestart((uint32_t)(*out_eax), reg_ebp, reg_ebx, reg_edi, (uint32_t)(*out_edx), reg_esi));
    t2 = (*out_ecx);
    t3 = (uint32_t)(*out_edx);
    eax = t1;
    ecx = t2;
    edx = t3;
    *out_edx = edx;
    {
        *out_ecx = ecx;
        {
            *out_eax = (XI_AT(0) gcUserMessageReady(0u, edx, &pnx_callee_eax, out_ecx, out_edx));
            return;
        }
    }
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndNetStat_YkWndNetStat_OnInitialUpdatePrimitive(a0, a1, a2, a3, a4) (XI_SP(a1) YkWndNetStat_YkWndNetStat_OnInitialUpdatePrimitive((struct o_101ebb60_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4)))
