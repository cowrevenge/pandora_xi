/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100b9d30 */
#define XI_TYPED
#include "XiEvent_CodeShowItemInfo_100b9d30.h"
#include "CTkItemInfo_fn_1013bf40_1013bf40.h"
#include "CTkItemInfo_fn_1013e520_1013e520.h"
#include "CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac_1015e790.h"
#include "XiEvent_getwork_100af4b0.h"

void XiEvent_CodeShowItemInfo(struct o_100afcf0_0 *self, uintptr_t in_edx, uintptr_t in_esi, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uint32_t reg_eax = 0u;
    uintptr_t reg_ecx = (uintptr_t)self;
    uintptr_t reg_esi = in_esi;
    uintptr_t eax;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    *out_edx = in_edx;
    {
        pnx_callee_eax = reg_eax;
        reg_ecx = (uintptr_t)self;
        t1 = ((XI_AT(-12) XiEvent_getwork(1u, reg_esi, &pnx_callee_eax, &reg_ecx, out_edx)), pnx_callee_eax);
    }
    t2 = (*out_edx);
    if (((uint16_t)t1) != 0u)
    {
        eax = t1;
        edx = t2;
        goto L_100b9d68;
    }
    edx = t2;
    t3 = ((struct o_100b9d90_v220 *)g_10578204)->f_8;
    *out_edx = edx;
    t4 = g_10578204;
    t5 = (XI_AT(-20) CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac((uintptr_t)(&g_10621838), (struct o_1015e790_1 *)t3, 1u, t3, (*out_edx), &pnx_callee_eax, out_edx));
    t6 = (*out_edx);
    (CTkItemInfo_fn_1013bf40((struct o_1013bf40_0 *)t4, &pnx_callee_eax, &reg_ecx, out_edx), (uint32_t)pnx_callee_eax);
    self->f_256 = (uint16_t)((uint16_t)(self->f_256 + 3u));
    return;
L_100b9d68:;
    ((XI_AT(-20) CTkItemInfo_fn_1013e520(0u, (struct o_1013e520_1 *)g_10578204, eax, 0u, 0u, eax, edx, reg_esi, (struct o_1013e520_1 *)reg_esi, &pnx_callee_eax, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    self->f_256 = (uint16_t)((uint16_t)(self->f_256 + 3u));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiEvent_CodeShowItemInfo(a0, a1, a2, a3, a4) (XI_SP(a3) XiEvent_CodeShowItemInfo((struct o_100afcf0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4)))
