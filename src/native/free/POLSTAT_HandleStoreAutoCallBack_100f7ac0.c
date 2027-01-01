/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100f7ac0 */
#define XI_TYPED
#include "POLSTAT_HandleStoreAutoCallBack_100f7ac0.h"
#include "POL_HANDLE_OpenLevelSet_100f15f0.h"

uint32_t POLSTAT_HandleStoreAutoCallBack(uintptr_t arg1, uint32_t in_edx, uint32_t in_esi, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_eax = 0u;
    uint32_t reg_esi = in_esi;
    uintptr_t eax;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    if (((int32_t)arg1) < 0)
    {
        eax = arg1;
        edx = in_edx;
        goto L_100f7af4;
    }
    if (((struct o_100f7790_v63 *)g_104df90c)->f_44 != 0u)
    {
        eax = g_104df90c;
        goto L_100f7ade;
    }
    eax = g_104df90c;
    t1 = ((struct o_100f7790_v63 *)eax)->f_40;
    ((struct o_100f7a00_v0 *)t1)->f_1_1 = (uint8_t)0u;
    return ((uint32_t)t1 & 0xffffff00u) | 1u;
L_100f7ade:;
    t2 = ((struct o_100f7790_v63 *)eax)->f_3c;
    {
        pnx_callee_eax = reg_eax;
        t3 = (XI_AT(-8) POL_HANDLE_OpenLevelSet(0u, ((void *)(*out_ecx)), t2, (uint32_t)(*out_edx), reg_esi, reg_esi, &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi));
    }
    t4 = g_104df90c;
    ((struct o_100f7790_v63 *)t4)->f_44 = (uint8_t)0u;
    eax = t3;
    edx = t4;
L_100f7af4:;
    *out_edx = edx;
    return ((uint32_t)eax & 0xffffff00u) | 1u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define POLSTAT_HandleStoreAutoCallBack(a0, a1, a2, a3, a4, a5) (XI_SP(a3) POLSTAT_HandleStoreAutoCallBack((uintptr_t)(uintptr_t)(a0), (a1), (a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5)))
