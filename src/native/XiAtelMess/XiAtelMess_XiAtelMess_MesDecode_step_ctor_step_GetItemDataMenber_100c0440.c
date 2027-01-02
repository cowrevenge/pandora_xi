/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100c0440 */
#define XI_TYPED
#include "XiAtelMess_XiAtelMess_MesDecode_step_ctor_step_GetItemDataMenber_100c0440.h"
#include "CTkItemData_GetItemDataMenber_1015b9e0.h"
#include "TargetMenu_GetObjectPtr_1015b270.h"

uintptr_t XiAtelMess_XiAtelMess_MesDecode_step_ctor_step_GetItemDataMenber(uintptr_t *arg1, uintptr_t arg2, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edx = in_edx;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    if (arg2 != 0)
    {
        ebx = ((uint32_t)in_ebx & 0xffffff00u) | 1u;
    }
    else
    {
        ebx = (uint32_t)in_ebx & 0xffffff00u;
    }
    *out_edx = in_edx;
    t1 = (XI_AT(-16) CTkItemData_GetItemDataMenber(0u, (uintptr_t)g_10621808, arg2, eax, in_ebp, ebx, in_edi, edx, in_esi, in_ebp, in_edi, in_esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t2 = (*out_edx);
    if (t1 == 0)
    {
        eax = t1;
        goto L_100c0487;
    }
    eax = t1;
    edx = t2;
    *out_edx = edx;
    t3 = (TargetMenu_GetObjectPtr((struct o_100be060_v811 *)eax, &pnx_callee_eax), pnx_callee_eax);
    t4 = (*out_ecx);
    t5 = (*out_edx);
    if (t3 != 0)
    {
        eax = t3;
        edx = t5;
        goto L_100c047a;
    }
    eax = t3;
    ecx = t4;
    *arg1 = eax;
    *out_edx = (uintptr_t)arg1;
    return (uint32_t)eax & 0xffffff00u;
L_100c047a:;
    *arg1 = eax;
    *out_edx = edx;
    return ((uint32_t)eax & 0xffffff00u) | ((uint8_t)ebx);
L_100c0487:;
    *arg1 = 0u;
    *out_edx = (uintptr_t)arg1;
    return ((uint32_t)eax & 0xffffff00u) | ((uint8_t)ebx);
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiAtelMess_XiAtelMess_MesDecode_step_ctor_step_GetItemDataMenber(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) ((uint32_t)(uintptr_t)(XI_SP(a7) XiAtelMess_XiAtelMess_MesDecode_step_ctor_step_GetItemDataMenber((uintptr_t *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9))))
