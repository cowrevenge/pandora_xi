/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10204ee0 */
#define XI_TYPED
#include "YkWndParty_OpenConfirmYesno_10204ee0.h"
#include "StringPageDestroyAll_10152f20.h"
#include "YkWndParty_wraps_gcConfSet2_10204c50.h"
#include "menu_holdtime_fn_10210e30_10210e30.h"

void YkWndParty_OpenConfirmYesno(void *self, uintptr_t arg1, uintptr_t in_eax, uintptr_t in_ebx, uintptr_t in_edx, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_edx = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t t1;
    uintptr_t t2;
    if (((uint8_t)arg1) == 0u)
    {
        eax = in_eax;
        ecx = (uintptr_t)self;
        goto L_10204f28;
    }
    if (((int32_t)g_10662690->f_4) <= 0)
    {
        eax = (uintptr_t)g_10662690;
        ecx = g_10662690->f_4;
        goto L_10204f28;
    }
    eax = (uintptr_t)g_10662690;
    ecx = g_10662690->f_4;
    *out_eax = eax;
    *out_edx = in_edx;
    t1 = StringPageDestroyAll(0, 0x140u, 0u, 9u, 0x140u, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx);
    t2 = (*out_edx);
    *out_ebx = (uint8_t)arg1;
    (XI_AT(-36) menu_holdtime_fn_10210e30((struct o_10210e30_0 *)g_10664520, 0u, 0u, 1u, 0u, (uintptr_t)c_10204f40, (uint8_t)arg1, t1, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, out_eax, &pnx_callee_ebx, out_edx));
    *out_ebx = in_ebx;
    return;
L_10204f28:;
    (YkWndParty_wraps_gcConfSet2(arg1, out_eax, &pnx_callee_ecx, out_edx), (uint32_t)(*out_eax));
    *out_ebx = in_ebx;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndParty_OpenConfirmYesno(a0, a1, a2, a3, a4, a5, a6, a7, a8) (XI_SP(a5) YkWndParty_OpenConfirmYesno((void *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8)))
