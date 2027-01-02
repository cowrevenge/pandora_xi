/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1018b130 */
#define XI_TYPED
#include "XiZone_GetInstance_1018b130.h"
#include "Mem_AllocDefault_1002c890.h"
#include "XiZone_Constructor_1018b170.h"

void XiZone_GetInstance(uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uint32_t reg_esi = 0u;
    uintptr_t in0_edx = (*out_edx);
    uintptr_t in_edx = in0_edx;
    uintptr_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uintptr_t t3;
    if (g_1065cb04 != 0)
    {
        goto L_1018b161;
    }
    eax = g_1065cb04;
    *out_eax = eax;
    *out_edx = in_edx;
    t1 = (uint32_t)(XI_AT(-8) Mem_AllocDefault(0x1dcu, (*out_edx), out_ecx, out_edx));
    t2 = (uint32_t)(*out_edx);
    eax = t1;
    edx = t2;
    if (eax == 0)
    {
        goto L_1018b157;
    }
    *out_eax = eax;
    {
        pnx_callee_eax = (*out_eax);
        t3 = (XiZone_Constructor((struct o_1018b170_0 *)eax, reg_esi, &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi), pnx_callee_eax);
    }
    eax = t3;
    g_1065cb04 = eax;
    return;
L_1018b157:;
    g_1065cb04 = 0u;
L_1018b161:;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiZone_GetInstance(a0, a1, a2, a3) (XI_SP(a0) XiZone_GetInstance((uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3)))
