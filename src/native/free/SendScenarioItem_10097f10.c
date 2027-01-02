/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10097f10 */
#define XI_TYPED
#include "SendScenarioItem_10097f10.h"
#include "enQueSet_100ddd20.h"
#include "gcZoneSendQueSearch_100fc3c0.h"
#include "menu_fulllog_fn_101cc4f0_101cc4f0.h"

uint32_t SendScenarioItem(uintptr_t arg1, uintptr_t arg2, uintptr_t in_eax, uintptr_t in_edx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_ebp = 0u;
    uintptr_t reg_edi = 0u;
    uintptr_t eax;
    uint32_t ebx;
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
    uint32_t t7;
    uintptr_t t8;
    if (((int32_t)arg1) < 0)
    {
        eax = in_eax;
        goto L_10097fc4;
    }
    if (((int32_t)arg1) >= 128)
    {
        eax = in_eax;
        goto L_10097fc4;
    }
    t1 = (uint32_t)g_104800b8[(int32_t)((uint32_t)arg1)] | (uint32_t)arg2;
    g_104800b8[(int32_t)((uint32_t)arg1)] = t1;
    *out_ecx = t1;
    *out_edx = in_edx;
    t2 = menu_fulllog_fn_101cc4f0();
    t3 = (*out_ecx);
    t4 = (*out_edx);
    if (t2 != 0)
    {
        ecx = t3;
        edx = t4;
        edi = t2;
        goto L_10097f4e;
    }
    eax = t2;
    return ((uint32_t)eax & 0xffffff00u) | 1u;
L_10097f4e:;
    *out_edx = edx;
    t5 = gcZoneSendQueSearch((*out_ecx), 0u, 0u, reg_ebp, (*out_ecx), reg_edi, (*out_edx), (*out_edx), 0x64u, &pnx_callee_eax, out_ecx, out_edx);
    t6 = (*out_edx);
    if (t5 == 0)
    {
        eax = t5;
        goto L_10097fc4;
    }
    eax = t5;
    edx = t6;
    if (((int32_t)arg1) < 16)
    {
        ecx = 0u;
        ebx = 0u;
        goto L_10097f7d;
    }
    ecx = 0u;
    ebx = 0u;
L_10097f6a:;
    if (((int32_t)(((uint16_t)(((uint32_t)ecx) + 0x10u)) + 0x10u)) <= ((int32_t)arg1))
    {
        ecx = ((uint32_t)ecx) + 0x10u;
        ebx = ebx + 1u;
        goto L_10097f6a;
    }
    edx = ((uint16_t)(((uint32_t)ecx) + 0x10u)) + 0x10u;
    ecx = ((uint32_t)ecx) + 0x10u;
    ebx = ebx + 1u;
L_10097f7d:;
    ((struct o_10097f10_v28 *)eax)->f_48 = (uint16_t)((struct o_10088270_v18 *)edi)->f_74_2;
    t7 = ((struct o_10088270_v18 *)edi)->f_78;
    ((struct o_10097f10_v28 *)eax)->f_4 = t7;
    ecx = (uintptr_t)(&g_104800b8[(uint16_t)((uint32_t)ecx)]);
    edx = eax + 8u;
    esi = 0x10u;
L_10097fa0:;
    *((uint32_t *)edx) = *((uint32_t *)ecx);
    if (esi != 1u)
    {
        ecx = (uintptr_t)(((uint32_t *)ecx) + (1));
        edx = (uintptr_t)(((uint32_t *)edx) + (1));
        esi = esi - 1u;
        goto L_10097fa0;
    }
    ecx = (uintptr_t)(((uint32_t *)ecx) + (1));
    edx = (uintptr_t)(((uint32_t *)edx) + (1));
    ((struct o_10097f10_v28 *)eax)->f_4a = (uint16_t)((uint16_t)ebx);
    *out_eax = eax;
    t8 = enQueSet((struct o_100ddd20_0 *)eax, 0x4cu, 0u, out_edx);
    return ((uint32_t)t8 & 0xffffff00u) | 1u;
L_10097fc4:;
    return (uint32_t)eax & 0xffffff00u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define SendScenarioItem(a0, a1, a2, a3, a4, a5, a6, a7) SendScenarioItem((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7))
