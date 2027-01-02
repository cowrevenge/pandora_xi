/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101608f0 */
#define XI_TYPED
#include "send_do_gcZoneFlg_101608f0.h"
#include "KmItem_fn_100fc160_100fc160.h"
#include "StringPageDestroyAll_10152f20.h"
#include "menu_holdtime_fn_10210e30_10210e30.h"

uint32_t send_do_gcZoneFlg(void *self, uintptr_t in_edx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edx = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t loc_4;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uint32_t t8;
    uintptr_t t9;
    *out_ecx = (uintptr_t)self;
    *out_edx = in_edx;
    KmItem_fn_100fc160();
    t1 = (*out_ecx);
    t2 = (*out_edx);
    *out_ecx = t1;
    *out_edx = t2;
    t3 = KmItem_fn_100fc160();
    t4 = (*out_ecx);
    t5 = (*out_edx);
    if (((uint32_t)t3 & 0x20000u) != 0u)
    {
        eax = t3;
        ecx = t4;
        edx = t5;
        loc_4 = 0x4cu;
    }
    else
    {
        eax = t3;
        ecx = t4;
        edx = t5;
        loc_4 = 0x4bu;
    }
    *out_eax = eax;
    *out_edx = edx;
    t6 = StringPageDestroyAll(0, loc_4, 0u, 0xeu, loc_4, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx);
    t7 = (*out_edx);
    *out_edx = t7;
    t8 = (uint32_t)(XI_AT(-32) menu_holdtime_fn_10210e30((struct o_10210e30_0 *)g_10664520, 0u, 0u, 1u, 0u, (uintptr_t)c_10160890, 0u, t6, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, out_eax, &pnx_callee_ebx, out_edx));
    t9 = (*out_edx);
    *out_edx = t9;
    return t8;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define send_do_gcZoneFlg(a0, a1, a2, a3, a4, a5) (XI_SP(a2) send_do_gcZoneFlg((void *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5)))
