/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101e19a0 */
#define XI_TYPED
#include "YkWndCombineResult_YkWndCombineResult_OnKeyDown_101e19a0.h"
#include "CTkItemInfo_fn_1013bf40_1013bf40.h"
#include "CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac_1015e790.h"

uintptr_t YkWndCombineResult_YkWndCombineResult_OnKeyDown(struct o_101e19a0_0 *self, uint32_t arg1, uint32_t in_eax, uint32_t in_edx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_ecx = (uintptr_t)self;
    uintptr_t eax;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    if (((uint16_t)arg1) != 6u)
    {
        eax = in_eax;
        edx = in_edx;
        goto L_101e19f2;
    }
    if (self->f_4e == 0u)
    {
        eax = (in_eax & 0xffffff00u) | self->f_4e;
        edx = in_edx;
    }
    else
    {
        t1 = ((struct o_100b9d90_v220 *)g_10578204)->f_8;
        *out_edx = in_edx;
        t2 = g_10578204;
        t3 = (XI_AT(-20) CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac((uintptr_t)(&g_10621838), (struct o_1015e790_1 *)t1, 1u, t1, (*out_edx), &pnx_callee_eax, out_edx));
        t4 = (*out_edx);
        *out_edx = t4;
        t5 = (CTkItemInfo_fn_1013bf40((struct o_1013bf40_0 *)t2, &pnx_callee_eax, &reg_ecx, out_edx), pnx_callee_eax);
        t6 = (*out_edx);
        eax = t5;
        edx = t6;
    }
    if (((int16_t)self->f_16) >= 0)
    {
        goto L_101e19ec;
    }
    t7 = self->f_8;
    *out_edx = edx;
    t8 = (XI_AT(-16) CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac((uintptr_t)(&g_10621838), (struct o_1015e790_1 *)t7, 1u, eax, (*out_edx), &pnx_callee_eax, out_edx));
    t9 = (*out_edx);
    *out_edx = t9;
    return t8;
L_101e19ec:;
    self->f_14 = (uint16_t)0xffffu;
L_101e19f2:;
    *out_edx = edx;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndCombineResult_YkWndCombineResult_OnKeyDown(a0, a1, a2, a3, a4, a5) ((uint32_t)(uintptr_t)(XI_SP(a4) YkWndCombineResult_YkWndCombineResult_OnKeyDown((struct o_101e19a0_0 *)(uintptr_t)(a0), (a1), (a2), (a3), (uintptr_t *)(uintptr_t)(a5))))
