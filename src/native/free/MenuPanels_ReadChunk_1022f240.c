/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1022f240 */
#define XI_TYPED
#include "MenuPanels_ReadChunk_1022f240.h"
#include "Scene_GetTableValue_1025b580.h"
#include "TextInputFiles_ForwardOrExit_101c4740.h"

uintptr_t MenuPanels_ReadChunk(uintptr_t arg1, uintptr_t in_edx, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    if (g_10662dcc == 0)
    {
        eax = g_10662dcc;
        goto L_1022f275;
    }
    eax = g_10662dcc;
    *out_eax = eax;
    t1 = Scene_GetTableValue(0x5au, in_edx, out_edx);
    t2 = (*out_edx);
    t3 = (XI_AT(-20) TextInputFiles_ForwardOrExit(0u, (struct o_1015bc40_v133 *)g_10662dcc, arg1, t1, (uintptr_t)(((struct o_10668cc8 *)&g_10668c78.a_0[0].p_50)), 0x200u, in_esi, out_eax, out_ecx, out_edx, &pnx_callee_esi));
    if (((int32_t)t3) >= 0)
    {
        eax = t3;
        goto L_1022f275;
    }
    eax = t3;
    return (uint32_t)eax & 0xffffff00u;
L_1022f275:;
    return ((uint32_t)eax & 0xffffff00u) | 1u;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define MenuPanels_ReadChunk(a0, a1, a2, a3, a4, a5, a6) ((uint32_t)(uintptr_t)(XI_SP(a3) MenuPanels_ReadChunk((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6))))
