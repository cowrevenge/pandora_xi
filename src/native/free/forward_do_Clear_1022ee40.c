/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1022ee40 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "forward_do_Clear_1022ee40.h"
#include "DmsgText_Clear_10257b80.h"
#include "MenuPanels_Clear_1022ed00.h"
#include "TextInputFiles_EntriesCtorEmpty_101c5920.h"

void forward_do_Clear(struct o_1022ee40_0 *param_1, uint32_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t in0_edx = (*out_edx);
    uintptr_t in_edx = in0_edx;
    uintptr_t eax;
    uintptr_t edx;
    uint32_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    param_1->a_0[0].f_8_4 = 0u;
    *out_edx = in_edx;
    {
        pnx_callee_eax = (*out_eax);
        t1 = (MenuPanels_Clear((struct o_10038a20_0 *)(&param_1->a_0[0].f_c_4), &pnx_callee_eax, out_ecx), (uint32_t)pnx_callee_eax);
    }
    t2 = (*out_edx);
    eax = t1;
    edx = t2;
    *out_eax = (uint32_t)eax;
    *out_edx = edx;
    t3 = DmsgText_Clear((struct o_10257b40_0 *)(&param_1->a_0[0].f_68_4));
    t4 = (*out_edx);
    eax = t3;
    edx = t4;
    {
        pnx_callee_eax = (uint32_t)(*out_eax);
        ((XI_AT(-8) TextInputFiles_EntriesCtorEmpty((uintptr_t)(&param_1->a_0[0].f_78_4), (*out_esi), &pnx_callee_eax, out_edx)), pnx_callee_eax);
    }
    param_1->a_0[0].f_84_4 = 0xffffffffu;
    *(uintptr_t *)((unsigned char *)param_1 + XI_BY(0x90, 0x120)) = 0u;
    *out_esi = in_esi;
    {
        *out_eax = (uintptr_t)param_1;
        return;
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define forward_do_Clear(a0, a1, a2, a3, a4, a5, a6) (XI_SP(a2) forward_do_Clear((struct o_1022ee40_0 *)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6)))
