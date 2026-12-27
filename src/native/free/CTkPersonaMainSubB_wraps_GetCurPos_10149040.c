/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10149040 */
#define XI_TYPED
#include "CTkPersonaMainSubB_wraps_GetCurPos_10149040.h"

/* not converted yet: YkWndList_GetCurPos */
#ifdef XI_JUDGE32
#include "YkWndList_GetCurPos_101f7100.h"
#define YkWndList_GetCurPos(a0, a1, a2, a3, a4) ((uintptr_t)(uint32_t)(YkWndList_GetCurPos)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4)))
#else
extern uintptr_t YkWndList_GetCurPos(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *);
#endif
void CTkPersonaMainSubB_wraps_GetCurPos(struct o_10149040_0 *param_1, uintptr_t param_2, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_ecx = 0u;
    uint8_t uVar1;
    char cVar2;
    param_1->f_50 = (uint8_t)((char)param_2);
    uVar1 = 1;
    if (param_2 == 0)
    {
        uVar1 = (uint32_t)((uintptr_t)param_1->f_54);
    }
    param_1->f_53 = (uint8_t)uVar1;
    cVar2 = ((uint32_t)YkWndList_GetCurPos((*out_ecx), param_2, (*out_ecx), (*out_edx), &pnx_callee_ecx));
    param_1->f_54 = (uint8_t)(cVar2 + '\x01');
    return;
}

#undef YkWndList_GetCurPos

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkPersonaMainSubB_wraps_GetCurPos(a0, a1, a2, a3) CTkPersonaMainSubB_wraps_GetCurPos((struct o_10149040_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3))
