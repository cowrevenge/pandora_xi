/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10060590 */
#define XI_TYPED
#include "free_dt__Q215YmSchedulerTask41ChangeFocusDriveTask_3009ymschdecript_cppFv_10060590_10060590.h"
#include "CMoTask_Destructor_100747c0.h"
#include "Mem_FreeBlockMergeNeighbours_10028aa0.h"

void free_dt__Q215YmSchedulerTask41ChangeFocusDriveTask_3009ymschdecript_cppFv_10060590(struct o_10060590_0 *param_1, uint32_t param_2, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
    uintptr_t pnx_callee_edx = 0u;
    *out_esi = (*out_ecx);
    *out_eax = 0u;
    param_1->f_0 = (struct o_10037730_v6 *)c_1032b890;
    if (g_1047bf24 == (uintptr_t)param_1)
    {
        g_1047bf24 = 0x0;
    }
    if (param_1->f_5c_1 != '\0')
    {
        g_1047bf18.f_0_4 = 0;
    }
    ((XI_AT(-8) CMoTask_Destructor((*out_ecx), 0u, out_edx)), 0u);
    if ((param_2 & 1) != 0)
    {
        Mem_FreeBlockMergeNeighbours((*out_edx), (uintptr_t)param_1, &pnx_callee_edx);
    }
    *out_eax = (uintptr_t)param_1;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define free_dt__Q215YmSchedulerTask41ChangeFocusDriveTask_3009ymschdecript_cppFv_10060590(a0, a1, a2, a3, a4, a5, a6) (XI_SP(a2) free_dt__Q215YmSchedulerTask41ChangeFocusDriveTask_3009ymschdecript_cppFv_10060590((struct o_10060590_0 *)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6)))
