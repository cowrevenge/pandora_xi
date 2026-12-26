/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10073c30 */
#define XI_TYPED
#include "YmResourceFile_YmResourceFile_unlink_child_10073c30.h"

void YmResourceFile_YmResourceFile_unlink_child(uintptr_t arg4, struct o_10073c30_2 **arg1, struct o_10073c30_2 *arg2, uint32_t arg3)
{
    struct o_10073c30_2 *eax;
    struct o_10073c30_2 *ecx;
    if (arg3 != 0u)
    {
        goto L_10073c64;
    }
    if (arg2->f_14 == 0)
    {
        goto L_10073c56;
    }
    ecx = arg2->f_14;
L_10073c48:;
    if (ecx->f_0->f_20 == arg4)
    {
        goto L_10073cbf;
    }
    eax = ecx->f_0;
    if (eax->f_2c != 0)
    {
        ecx = eax->f_2c;
        goto L_10073c48;
    }
L_10073c56:;
    *arg1 = 0;
    return;
L_10073c64:;
    if ((arg2->f_24 & 0x7fu) == arg3)
    {
        eax = arg2;
        goto L_10073c98;
    }
    if (arg2->f_14 == 0)
    {
        goto L_10073c56;
    }
    eax = arg2->f_14;
L_10073c75:;
    if ((eax->f_0->f_24 & 0x7fu) == arg3)
    {
        goto L_10073c96;
    }
    ecx = eax->f_0;
    if (ecx->f_2c != 0)
    {
        eax = ecx->f_2c;
        goto L_10073c75;
    }
    *arg1 = 0;
    return;
L_10073c96:;
    eax = eax->f_0;
L_10073c98:;
    if (eax->f_14 == 0)
    {
        goto L_10073c56;
    }
    ecx = eax->f_14;
L_10073ca3:;
    if (arg4 == 0)
    {
        goto L_10073cbf;
    }
    if (ecx->f_0->f_20 == arg4)
    {
        goto L_10073cbf;
    }
    eax = ecx->f_0;
    if (eax->f_10 != 0)
    {
        ecx = eax->f_10;
        goto L_10073ca3;
    }
    ecx = eax->f_10;
    *arg1 = ecx;
    return;
L_10073cbf:;
    *arg1 = ecx;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YmResourceFile_YmResourceFile_unlink_child(a0, a1, a2, a3) YmResourceFile_YmResourceFile_unlink_child((uintptr_t)(uintptr_t)(a0), (struct o_10073c30_2 **)(uintptr_t)(a1), (struct o_10073c30_2 *)(uintptr_t)(a2), (a3))
