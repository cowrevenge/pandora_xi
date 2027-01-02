/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102001a0 */
#define XI_TYPED
#include "YkWndMessageReply_OpenYesno_102001a0.h"
#include "StringPageDestroyAll_10152f20.h"
#include "menu_holdtime_fn_10210e30_10210e30.h"

uint32_t YkWndMessageReply_OpenYesno(void *self, uintptr_t in_edx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edx = 0u;
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t t1;
    uintptr_t t2;
    *out_edx = in_edx;
    t1 = StringPageDestroyAll(0, 0x1au, 0u, 9u, 0x1au, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx);
    t2 = (*out_edx);
    return (uint32_t)(XI_AT(-36) menu_holdtime_fn_10210e30((struct o_10210e30_0 *)g_10664520, 0u, 0u, 1u, 0u, (uintptr_t)c_102001d0, (uintptr_t)self, t1, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, &pnx_callee_eax, &pnx_callee_ebx, out_edx));
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndMessageReply_OpenYesno(a0, a1, a2, a3) (XI_SP(a2) YkWndMessageReply_OpenYesno((void *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3)))
