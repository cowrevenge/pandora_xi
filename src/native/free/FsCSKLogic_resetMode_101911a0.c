/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101911a0 */
#define XI_TYPED
#include "FsCSKLogic_resetMode_101911a0.h"

/* not converted yet: CTkMenuMng_IsDrawWindow */
#ifdef XI_JUDGE32
#include "CTkMenuMng_IsDrawWindow_1015ec50.h"
#define CTkMenuMng_IsDrawWindow(a0, a1, a2, a3, a4, a6, a7, a8, a9) ((uintptr_t)(uint32_t)(CTkMenuMng_IsDrawWindow)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9)))
#else
extern uintptr_t CTkMenuMng_IsDrawWindow(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#endif
void FsCSKLogic_resetMode(struct o_101911a0_0 *param_1, uint32_t in_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    *out_esi = (uint32_t)(*out_ecx);
    char cVar1;
    uint32_t uVar2;
    cVar1 = ((uint32_t)CTkMenuMng_IsDrawWindow((uintptr_t)(&g_10621838), (uintptr_t)(&g_10379908), 0u, (*out_edx), 0u, &pnx_callee_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    if (cVar1 == '\0')
    {
        uVar2 = (uint32_t)((uint32_t)((uint32_t)(((int8_t)param_1->f_1c) != '\x01')));
        param_1->f_8 = uVar2;
        param_1->f_20 = uVar2;
        return;
    }
    param_1->f_8 = 0;
    param_1->f_20 = 2;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsCSKLogic_resetMode(a0, a1, a2, a3, a4, a5) FsCSKLogic_resetMode((struct o_101911a0_0 *)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5))
