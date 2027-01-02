/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100e7ca0 */
#define XI_TYPED
#include "gcFriendPolDbTableUseEnd_100e7ca0.h"
#include "fn_10312eed_10312eed.h"
#include "gcFriendPolDbTableRelease_100e7ea0.h"

uint32_t gcFriendPolDbTableUseEnd(uint32_t in_edx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t in_fs_base)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_ebp = 0u;
    uintptr_t reg_ebx = 0u;
    uintptr_t reg_edi = 0u;
    uintptr_t reg_esi = 0u;
    uint32_t eax;
    uintptr_t ecx;
    uint32_t edx;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uint32_t t4;
    uint32_t t5;
    ((struct o_100e19a0_v0 *)g_104df770)->f_5ec = (void *)(intptr_t)1u;
    if (((struct o_100e19a0_v0 *)g_104df770)->f_3d4 == 0u)
    {
        eax = ((struct o_100e19a0_v0 *)g_104df770)->f_3d4;
        edx = in_edx;
    }
    else
    {
        eax = ((struct o_100e19a0_v0 *)g_104df770)->f_3d4;
        ecx = g_104df770;
        if (eax != 2u)
        {
            edx = in_edx;
        }
        else
        {
            *out_ecx = ecx;
            {
                *out_edx = in_edx;
                (XI_AT(-4) gcFriendPolDbTableRelease((*out_eax), out_ecx, out_edx, in_fs_base));
            }
            t1 = (*out_ecx);
            t2 = ((struct o_100e19a0_v0 *)g_104df770)->f_80c;
            *out_eax = t2;
            t3 = g_104df770;
            t4 = (uint32_t)(XI_AT(-8) fn_10312eed((void *)t1, t2, reg_ebp, reg_ebx, reg_edi, t3, reg_esi, (struct o_10005a40_v6732 *)in_fs_base, &pnx_callee_eax, out_ecx, out_edx));
            t5 = (uint32_t)(*out_edx);
            ((struct o_100e19a0_v0 *)g_104df770)->f_80c = 0u;
            eax = t4;
            edx = t5;
        }
    }
    *out_edx = edx;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define gcFriendPolDbTableUseEnd(a0, a1, a2, a3, a4, a5) (XI_SP(a1) gcFriendPolDbTableUseEnd((a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5)))
