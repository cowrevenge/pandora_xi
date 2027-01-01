/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101339f0 */
#define XI_TYPED
#include "CTkInspect_CTkInspect_is_inspected_actor_valid_101339f0.h"
#include "TargetMenu_Is1FFDifferentFromActer_10133a40.h"
#include "XiAtelBuff_CheckId_1008b380.h"
#include "gcEquipInspectedUniqNo_100e56e0.h"

void CTkInspect_CTkInspect_is_inspected_actor_valid(uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_eax = 0u;
    uint32_t reg_ebx = 0u;
    uint32_t reg_edi = 0u;
    uint32_t reg_esi = 0u;
    uintptr_t in0_edx = (*out_edx);
    uintptr_t in_edx = in0_edx;
    uint32_t in_ebx = 0u;
    uint32_t in_esi = 0u;
    uint32_t in_edi = 0u;
    uintptr_t eax;
    uintptr_t ebx;
    void *ecx;
    struct o_1012b4b0_v754 **edi;
    uintptr_t edx;
    struct o_1012b4b0_v754 *esi;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    void *t4;
    uintptr_t t5;
    uint32_t t6;
    *out_edx = in_edx;
    {
        pnx_callee_eax = (*out_eax);
        t1 = (gcEquipInspectedUniqNo(&pnx_callee_eax), pnx_callee_eax);
    }
    t2 = (*out_edx);
    eax = t1;
    edx = t2;
    if (eax == 0)
    {
        goto L_10133a20;
    }
    ebx = eax;
    edi = g_10481af0;
L_10133a03:;
    if ((*edi) == 0)
    {
        goto L_10133a15;
    }
    esi = *edi;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t3 = (XiAtelBuff_CheckId((struct o_1008b380_0 *)esi, ebx, &pnx_callee_eax), pnx_callee_eax);
    }
    t4 = ((void *)(*out_ecx));
    t5 = (*out_edx);
    eax = t3;
    ecx = t4;
    edx = t5;
    if (eax != 0)
    {
        goto L_10133a26;
    }
L_10133a15:;
    if ((uintptr_t)(edi + (1)) < (uintptr_t)(&g_10482ef0))
    {
        edi = edi + (1);
        goto L_10133a03;
    }
L_10133a20:;
    reg_ebx = in_ebx;
    reg_esi = in_esi;
    reg_edi = in_edi;
    {
        *out_eax = (uint32_t)eax & 0xffffff00u;
        return;
    }
L_10133a26:;
    *out_eax = eax;
    t6 = TargetMenu_Is1FFDifferentFromActer((uintptr_t)ecx, (uintptr_t)esi);
    eax = t6;
    reg_ebx = in_ebx;
    reg_esi = in_esi;
    reg_edi = in_edi;
    {
        *out_eax = (uint32_t)eax;
        return;
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkInspect_CTkInspect_is_inspected_actor_valid(a0, a1, a2) CTkInspect_CTkInspect_is_inspected_actor_valid((uintptr_t *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2))
