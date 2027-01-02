/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100e7ea0 */
#define XI_TYPED
#include "gcFriendPolDbTableRelease_100e7ea0.h"
#include "fn_10312eed_10312eed.h"

uintptr_t gcFriendPolDbTableRelease(uintptr_t in_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t in_fs_base)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_eax = in_eax;
    uintptr_t reg_ebp = 0u;
    uintptr_t reg_ebx = 0u;
    uintptr_t reg_edi = 0u;
    uintptr_t reg_esi = 0u;
    uintptr_t in0_edx = (*out_edx);
    uintptr_t in_edx = in0_edx;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t t1;
    if (((struct o_100e19a0_v0 *)g_104df770)->f_5dc == 0)
    {
        eax = ((struct o_100e19a0_v0 *)g_104df770)->f_5dc;
        ecx = g_104df770;
    }
    else
    {
        eax = ((struct o_100e19a0_v0 *)g_104df770)->f_5dc;
        ecx = g_104df770;
        (XI_AT(-8) fn_10312eed((void *)ecx, eax, reg_ebp, reg_ebx, reg_edi, in_edx, reg_esi, (struct o_10005a40_v6732 *)in_fs_base, &pnx_callee_eax, out_ecx, out_edx));
        t1 = g_104df770;
        ((struct o_100e19a0_v0 *)t1)->f_5dc = 0u;
        eax = t1;
        ecx = g_104df770;
    }
    ((struct o_100e7bd0_v19 *)ecx)->f_3d4 = 0u;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define gcFriendPolDbTableRelease(a0, a1, a2, a3, a4) ((uint32_t)(uintptr_t)(XI_SP(a1) gcFriendPolDbTableRelease((uintptr_t)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4))))
