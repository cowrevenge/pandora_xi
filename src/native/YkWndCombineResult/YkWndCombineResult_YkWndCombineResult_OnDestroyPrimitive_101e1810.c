/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101e1810 */
#define XI_TYPED
#include "YkWndCombineResult_YkWndCombineResult_OnDestroyPrimitive_101e1810.h"
#include "CTkItemInfo_fn_1013bf40_1013bf40.h"
#include "CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac_1015e790.h"

uintptr_t YkWndCombineResult_YkWndCombineResult_OnDestroyPrimitive(struct o_101e1810_0 *self, uint32_t in_eax, uint32_t in_edx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_ecx = (uintptr_t)self;
    uintptr_t eax;
    uintptr_t esi;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    if (self->f_4e == 0u)
    {
        eax = (in_eax & 0xffffff00u) | self->f_4e;
        goto L_101e1841;
    }
    eax = (in_eax & 0xffffff00u) | self->f_4e;
    if (g_10578204 == 0)
    {
        goto L_101e1841;
    }
    esi = g_10578204;
    if (((struct o_100b9d90_v220 *)esi)->f_8 == 0)
    {
        eax = ((struct o_100b9d90_v220 *)esi)->f_8;
        goto L_101e1841;
    }
    t1 = ((struct o_100b9d90_v220 *)esi)->f_8;
    *out_edx = in_edx;
    t2 = (XI_AT(-16) CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac((uintptr_t)(&g_10621838), (struct o_1015e790_1 *)t1, 1u, t1, (*out_edx), &pnx_callee_eax, out_edx));
    t3 = (*out_edx);
    *out_edx = t3;
    return (CTkItemInfo_fn_1013bf40((struct o_1013bf40_0 *)esi, &pnx_callee_eax, &reg_ecx, out_edx), (uint32_t)pnx_callee_eax);
L_101e1841:;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndCombineResult_YkWndCombineResult_OnDestroyPrimitive(a0, a1, a2, a3, a4) ((uint32_t)(uintptr_t)(XI_SP(a3) YkWndCombineResult_YkWndCombineResult_OnDestroyPrimitive((struct o_101e1810_0 *)(uintptr_t)(a0), (a1), (a2), (uintptr_t *)(uintptr_t)(a4))))
