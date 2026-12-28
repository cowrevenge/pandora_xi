/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1015ef20 */
#define XI_TYPED
#include "CTkMenuMng_OnTargetLost_1015ef20.h"
#include "CTkMenuCtrlData_OnTargetLost_10117f30.h"
#include "CTkObList_GetHeadPosition_10126500.h"

/* not converted yet: CTkObList_GetNext */
#ifdef XI_JUDGE32
#include "CTkObList_GetNext_10126520.h"
#define CTkObList_GetNext(a0, a1, a2) ((uintptr_t)(uint32_t)(CTkObList_GetNext)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t *)(uintptr_t)(a2)))
#else
extern uintptr_t CTkObList_GetNext(uintptr_t, uintptr_t, uintptr_t *);
#endif
uintptr_t CTkMenuMng_OnTargetLost(uint32_t *self, uint32_t in_eax, uintptr_t in_edx, uint32_t in_esi, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_c (*(uintptr_t *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(uint32_t *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(uintptr_t *)(uintptr_t)(xi_my + (-4)))
#else
    uintptr_t l_c;
    uint32_t l_8;
    uintptr_t l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t eax = in_eax;
    uintptr_t edx;
    uint32_t loc_4;
    uintptr_t t1;
    uintptr_t t2;
    struct o_10117f30_0 *t3;
    uintptr_t t4;
    uintptr_t t5;
    l_4 = (uintptr_t)self;
    l_8 = in_esi;
    *out_edx = in_edx;
    t1 = (CTkObList_GetHeadPosition(self, &pnx_callee_eax), (uint32_t)pnx_callee_eax);
    t2 = (*out_edx);
    l_4 = t1;
    if (t1 == 0)
    {
        loc_4 = (uint32_t)t1;
        goto L_1015ef50;
    }
    edx = t2;
    loc_4 = (uint32_t)t1;
L_1015ef31:;
    l_c = (uintptr_t)(&l_4);
    t3 = ((struct o_10117f30_0 *)CTkObList_GetNext((uintptr_t)(&l_4), edx, out_edx));
    t4 = (*out_edx);
    if (t3 == 0)
    {
        goto L_1015ef50;
    }
    eax = (uintptr_t)t3;
    edx = t4;
    *out_edx = edx;
    (CTkMenuCtrlData_OnTargetLost(((struct o_10117f30_0 *)eax), out_ecx), 0u);
    t5 = (*out_edx);
    if (l_4 != 0)
    {
        edx = t5;
        goto L_1015ef31;
    }
L_1015ef50:;
    return eax;
}

#undef CTkObList_GetNext
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkMenuMng_OnTargetLost(a0, a1, a2, a3, a4, a5, a6) ((uint32_t)(uintptr_t)(XI_SP(a4) CTkMenuMng_OnTargetLost((uint32_t *)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2), (a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6))))
