/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1018b130 */
#define XI_TYPED
#include "XiZone_GetInstance_1018b130.h"
#include "Mem_AllocDefault_1002c890.h"

/* not converted yet: XiZone_Constructor */
#ifdef XI_JUDGE32
#include "XiZone_Constructor_1018b170.h"
#define XiZone_Constructor(a0, a1, a2, a3, a4, a5) (XiZone_Constructor)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t *)(uintptr_t)(a2), (uint32_t *)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5))
#else
extern void XiZone_Constructor(uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#endif
void XiZone_GetInstance(uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_esi = 0u;
    *out_eax = g_1065cb04;
    uint32_t iVar1;
    if (g_1065cb04 == 0)
    {
        iVar1 = (uint32_t)Mem_AllocDefault(476u, (*out_edx), &pnx_callee_ecx, out_edx);
        if (iVar1 != 0)
        {
            g_1065cb04 = (uintptr_t)(XiZone_Constructor((uintptr_t)((struct o_100b5c30_v5 *)(*out_ecx)), 0u, out_eax, &pnx_callee_ecx, out_edx, &pnx_callee_esi), ((struct o_100b5c30_v5 *)(*out_eax)));
            return;
        }
        g_1065cb04 = 0;
    }
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiZone_GetInstance(a0, a1, a2, a3) XiZone_GetInstance((uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3))
