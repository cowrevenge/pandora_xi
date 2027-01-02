/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10204e50 */
#define XI_TYPED
#include "YkWndPartyLeader_ConfirmChange_10204e50.h"
#include "Allocator_Generic_10311bfb.h"
#include "gcGroupChangeSet2_10203190.h"
#include "gcGroupCheckID_100e9800.h"
#include "menu_holdtime_fn_10210e30_10210e30.h"

void YkWndPartyLeader_ConfirmChange(uintptr_t in_edx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uint32_t t6;
    uintptr_t t7;
    uintptr_t t8;
    *out_edx = in_edx;
    t1 = g_106643a8;
    t2 = ((XI_AT(-64) gcGroupChangeSet2(out_eax, out_ecx, out_edx)), (*out_eax));
    t3 = (*out_ecx);
    t4 = (*out_edx);
    if (t2 == 0)
    {
        eax = t2;
        ecx = t3;
        edx = t4;
        goto L_10204eb7;
    }
    ecx = t3;
    edx = t4;
    esi = t2;
    if (g_10664400 != 0)
    {
        eax = g_10664400;
    }
    else
    {
        eax = g_10664400;
        *out_eax = eax;
        t5 = (XI_AT(-12) Allocator_Generic(XI_ROOM(0x100u), out_eax, out_ecx, out_edx));
        t6 = (uint32_t)(*out_ecx);
        t7 = (*out_edx);
        g_10664400 = t5;
        eax = t5;
        ecx = t6;
        edx = t7;
    }
    *out_edx = edx;
    *out_eax = XI_CALL_AT(-4, (uintptr_t)c_10153180, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 6u, (uintptr_t)eax, (uintptr_t)0x100u, (uintptr_t)0xau, (uintptr_t)0x72u, (uintptr_t)1u, (uintptr_t)((uint32_t)((uint32_t)((uint32_t)esi + 2u))));
    t8 = (*out_edx);
    *out_eax = (XI_AT(-36) menu_holdtime_fn_10210e30((struct o_10210e30_0 *)g_10664520, 0u, 0u, 1u, 0u, (uintptr_t)c_10204e00, 0u, g_10664400, 0u, 0u, 0u, 0u, 0u, 0u, esi, 0u, 0u, 0u, 0u, out_eax, &pnx_callee_ebx, out_edx));
    return;
L_10204eb7:;
    *out_eax = gcGroupCheckID(0u, (void *)c_10204da0, edx, out_eax, out_ecx, out_edx);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndPartyLeader_ConfirmChange(a0, a1, a2, a3, a4) (XI_SP(a1) YkWndPartyLeader_ConfirmChange((uintptr_t)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4)))
