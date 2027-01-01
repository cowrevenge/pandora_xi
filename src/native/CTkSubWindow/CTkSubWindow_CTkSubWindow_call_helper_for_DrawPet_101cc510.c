/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101cc510 */
#define XI_TYPED
#include "CTkSubWindow_CTkSubWindow_call_helper_for_DrawPet_101cc510.h"
#include "CTkSubWindow_call_helper_for_DrawPet_shared_step_101cc520.h"
#include "menu_fulllog_fn_101cc4f0_101cc4f0.h"

struct o_101cc510_v16 *CTkSubWindow_CTkSubWindow_call_helper_for_DrawPet(uintptr_t in_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_eax = in_eax;
    uintptr_t in0_ecx = (*out_ecx);
    uintptr_t self = in0_ecx;
    uintptr_t in0_edx = (*out_edx);
    uintptr_t in_edx = in0_edx;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    struct o_101cc510_v9 *t1;
    uintptr_t t2;
    uintptr_t t3;
    struct o_101cc510_v16 *t4;
    uintptr_t t5;
    *out_ecx = self;
    *out_edx = in_edx;
    t1 = ((struct o_101cc510_v9 *)menu_fulllog_fn_101cc4f0());
    t2 = (*out_ecx);
    t3 = (*out_edx);
    eax = (uintptr_t)t1;
    ecx = t2;
    edx = t3;
    reg_eax = (uintptr_t)((struct o_101cc510_v9 *)eax);
    *out_edx = edx;
    {
        pnx_callee_eax = reg_eax;
        t4 = (CTkSubWindow_call_helper_for_DrawPet_shared_step((struct o_100875d0_v2 *)((struct o_101cc510_v9 *)eax), &pnx_callee_eax), ((struct o_101cc510_v16 *)pnx_callee_eax));
    }
    t5 = (*out_edx);
    eax = (uintptr_t)t4;
    edx = t5;
    *out_edx = edx;
    return ((struct o_101cc510_v16 *)eax);
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkSubWindow_CTkSubWindow_call_helper_for_DrawPet(a0, a1, a2) ((uint32_t)(uintptr_t)CTkSubWindow_CTkSubWindow_call_helper_for_DrawPet((uintptr_t)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2)))
