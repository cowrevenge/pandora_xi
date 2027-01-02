/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10073e50 */
#define XI_TYPED
#include "YmResourceFile_SubTexture_10073e50.h"
#include "YmResourceFile_YmResourceFile_AddTexture_10073ba0.h"

struct x_XiDateTime *YmResourceFile_SubTexture(uint32_t arg4, struct o_10004ed0_0 *arg1, uintptr_t arg2, uintptr_t arg3)
{
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t t1;
    if (arg4 != 0xffffffffu)
    {
        goto L_10073e76;
    }
    (YmResourceFile_YmResourceFile_AddTexture(0u, arg1, arg2, arg3, eax, ecx), 0u);
    return (struct x_XiDateTime *)arg1;
L_10073e76:;
    if (arg2 != 0)
    {
        goto L_10073eb3;
    }
    if ((*g_1047d124)->f_14 == 0u)
    {
        goto L_10073ea4;
    }
    ecx = (*g_1047d124)->f_14;
L_10073e92:;
    if (((*((struct o_10073e50_v13 **)ecx))->f_20 & arg4) == ((uint32_t)arg3 & arg4))
    {
        goto L_10073f06;
    }
    eax = (uintptr_t)(*((struct o_10073e50_v13 **)ecx));
    if (((struct o_10073e50_v13 *)eax)->f_2c != 0u)
    {
        ecx = ((struct o_10073e50_v13 *)eax)->f_2c;
        goto L_10073e92;
    }
L_10073ea4:;
    arg1->f_0 = 0u;
    return (struct x_XiDateTime *)arg1;
L_10073eb3:;
    if (g_1047cf80[(int32_t)((uint32_t)arg2)] == 0)
    {
        eax = 0u;
    }
    else
    {
        eax = g_1047cf80[(int32_t)((uint32_t)arg2)];
        eax = (uintptr_t)(*((struct o_n21965 **)eax));
    }
    if (eax == 0)
    {
        goto L_10073ea4;
    }
L_10073ec8:;
    if (((uint32_t)arg3 & arg4) == 0u)
    {
        goto L_10073f03;
    }
    if ((((struct o_10073e50_v23 *)eax)->f_20 & arg4) == ((uint32_t)arg3 & arg4))
    {
        goto L_10073ef5;
    }
    if (((struct o_10073e50_v23 *)eax)->f_10 == 0)
    {
        eax = 0u;
    }
    else
    {
        eax = (uintptr_t)((struct o_10073e50_v23 *)eax)->f_10;
        eax = ((struct o_100013c0_t3 *)eax)->f_0;
    }
    if (eax != 0)
    {
        goto L_10073ec8;
    }
    arg1->f_0 = 0u;
    return (struct x_XiDateTime *)arg1;
L_10073ef5:;
    t1 = ((struct o_10073e50_v23 *)eax)->f_14;
    arg1->f_0 = t1;
    return (struct x_XiDateTime *)arg1;
L_10073f03:;
    ecx = ((struct o_10073e50_v23 *)eax)->f_14;
L_10073f06:;
    arg1->f_0 = ecx;
    return (struct x_XiDateTime *)arg1;
    return ((struct x_XiDateTime *)eax);
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YmResourceFile_SubTexture(a0, a1, a2, a3, a4) ((uint32_t)(uintptr_t)YmResourceFile_SubTexture((a0), (struct o_10004ed0_0 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3)))
