/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10072c90 */
#define XI_TYPED
#include "YmResourceFile_do_Sub_10072c90.h"
#include "YmResourceFile_Sub_10073b80.h"

uintptr_t YmResourceFile_do_Sub(uintptr_t in_edx, uintptr_t in_esi, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax;
    struct o_10072c90_v27 **ecx;
    uintptr_t edx;
    struct o_10072c90_v27 *t1;
    uintptr_t t2;
    uintptr_t t3;
    if (g_1047d124 == 0)
    {
        eax = 0u;
    }
    else
    {
        eax = (uintptr_t)g_1047d124;
        eax = (uintptr_t)(*((struct o_n17938 **)eax));
    }
    if (eax == 0)
    {
        edx = in_edx;
    }
    else
    {
        edx = in_edx;
    L_10072ca4:;
        if (((struct o_10072c90_v4 *)eax)->f_20 != 0x6e6f6c63u)
        {
            if (((struct o_10072c90_v4 *)eax)->f_2c == 0)
            {
                eax = 0u;
            }
            else
            {
                eax = (uintptr_t)((struct o_10072c90_v4 *)eax)->f_2c;
                eax = (uintptr_t)(*((struct o_10072c90_v27 **)eax));
            }
        }
        else
        {
            if (((struct o_10072c90_v4 *)eax)->f_2c == 0)
            {
                *out_edx = edx;
                (XI_AT(-12) YmResourceFile_Sub(0u, (struct o_10073b80_1 *)((struct o_10072c90_v4 *)eax), edx, in_esi, &pnx_callee_eax, out_edx, &pnx_callee_esi));
                t3 = (*out_edx);
                eax = 0u;
                edx = t3;
            }
            else
            {
                ecx = ((struct o_10072c90_v4 *)eax)->f_2c;
                *out_edx = edx;
                t1 = *ecx;
                (XI_AT(-12) YmResourceFile_Sub(0u, (struct o_10073b80_1 *)((struct o_10072c90_v4 *)eax), edx, in_esi, &pnx_callee_eax, out_edx, &pnx_callee_esi));
                t2 = (*out_edx);
                eax = (uintptr_t)t1;
                edx = t2;
            }
        }
        if (eax != 0)
        {
            goto L_10072ca4;
        }
    }
    *out_edx = edx;
    return (uintptr_t)((struct o_10072c90_v4 *)eax);
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YmResourceFile_do_Sub(a0, a1, a2, a3) ((uint32_t)(uintptr_t)(XI_SP(a2) YmResourceFile_do_Sub((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3))))
