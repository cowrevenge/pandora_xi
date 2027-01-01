/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10073c30 */
#define XI_TYPED
#include "YmResourceFile_YmResourceFile_unlink_child_10073c30.h"

void YmResourceFile_YmResourceFile_unlink_child(uint32_t arg4, struct o_10004ed0_0 *arg1, struct o_10073c30_2 *arg2, uint32_t arg3)
{
    uintptr_t eax;
    uintptr_t ecx;
    if (arg3 != 0u)
    {
        goto L_10073c64;
    }
    if (arg2->f_14 == 0)
    {
        goto L_10073c56;
    }
    ecx = (uintptr_t)arg2->f_14;
L_10073c48:;
    if ((*((struct o_10073c30_v6 **)ecx))->f_20 == arg4)
    {
        goto L_10073cbf;
    }
    eax = (uintptr_t)(*((struct o_10073c30_v6 **)ecx));
    if (((struct o_10073c30_v6 *)eax)->f_2c != 0)
    {
        ecx = (uintptr_t)((struct o_10073c30_v6 *)eax)->f_2c;
        goto L_10073c48;
    }
L_10073c56:;
    arg1->f_0 = 0u;
    return;
L_10073c64:;
    if ((arg2->f_24 & 0x7fu) == arg3)
    {
        eax = (uintptr_t)arg2;
        goto L_10073c98;
    }
    if (arg2->f_14 == 0)
    {
        goto L_10073c56;
    }
    eax = (uintptr_t)arg2->f_14;
L_10073c75:;
    if (((*((struct o_10073c30_v6 **)eax))->f_24 & 0x7fu) == arg3)
    {
        goto L_10073c96;
    }
    ecx = (uintptr_t)(*((struct o_10073c30_v6 **)eax));
    if (((struct o_10073c30_v6 *)ecx)->f_2c != 0)
    {
        eax = (uintptr_t)((struct o_10073c30_v6 *)ecx)->f_2c;
        goto L_10073c75;
    }
    arg1->f_0 = 0u;
    return;
L_10073c96:;
    eax = (uintptr_t)(*((struct o_10073c30_v6 **)eax));
L_10073c98:;
    if (((struct o_10073c30_v21 *)eax)->f_14 == 0)
    {
        goto L_10073c56;
    }
    ecx = (uintptr_t)((struct o_10073c30_v21 *)eax)->f_14;
L_10073ca3:;
    if (arg4 == 0u)
    {
        goto L_10073cbf;
    }
    if ((*((struct o_10073c30_v27 **)ecx))->f_20 == arg4)
    {
        goto L_10073cbf;
    }
    eax = (uintptr_t)(*((struct o_10073c30_v27 **)ecx));
    if (((struct o_10073c30_v27 *)eax)->f_10 != 0)
    {
        ecx = (uintptr_t)((struct o_10073c30_v27 *)eax)->f_10;
        goto L_10073ca3;
    }
    ecx = (uintptr_t)((struct o_10073c30_v27 *)eax)->f_10;
    arg1->f_0 = ecx;
    return;
L_10073cbf:;
    arg1->f_0 = ecx;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YmResourceFile_YmResourceFile_unlink_child(a0, a1, a2, a3) YmResourceFile_YmResourceFile_unlink_child((a0), (struct o_10004ed0_0 *)(uintptr_t)(a1), (struct o_10073c30_2 *)(uintptr_t)(a2), (a3))
