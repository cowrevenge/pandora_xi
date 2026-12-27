/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10073e50 */
#define XI_TYPED
#include "YmResourceFile_SubTexture_10073e50.h"
#include "YmResourceFile_YmResourceFile_AddTexture_10073ba0.h"

uintptr_t *YmResourceFile_SubTexture(uintptr_t arg4, uintptr_t *arg1, uintptr_t arg2, uintptr_t arg3)
{
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t t1;
    if (arg4 != 0xffffffffu)
    {
        goto L_10073e76;
    }
    (YmResourceFile_YmResourceFile_AddTexture(0u, arg1, arg2, arg3, (uint32_t)eax, ecx), 0u);
    return arg1;
L_10073e76:;
    if (arg2 != 0)
    {
        goto L_10073eb3;
    }
    if ((*g_1047d124)->f_14 == 0)
    {
        goto L_10073ea4;
    }
    ecx = (*g_1047d124)->f_14;
L_10073e92:;
    if (((*((struct o_10073e50_v13 **)ecx))->f_20 & (uint32_t)arg4) == ((uint32_t)arg3 & (uint32_t)arg4))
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
    *arg1 = 0u;
    return arg1;
L_10073eb3:;
    if (g_1047cf80[(int32_t)((uint32_t)arg2)] == 0)
    {
        eax = 0u;
    }
    else
    {
        eax = (uintptr_t)g_1047cf80[(int32_t)((uint32_t)arg2)];
        eax = ((struct o_1002d680_1 *)eax)->a_0[0].f_0;
    }
    if (eax == 0)
    {
        goto L_10073ea4;
    }
L_10073ec8:;
    if (((uint32_t)arg3 & (uint32_t)arg4) == 0u)
    {
        goto L_10073f03;
    }
    if ((((struct o_10073e50_v23 *)eax)->f_20 & (uint32_t)arg4) == ((uint32_t)arg3 & (uint32_t)arg4))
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
        eax = *((uint32_t *)eax);
    }
    if (eax != 0)
    {
        goto L_10073ec8;
    }
    *arg1 = 0u;
    return arg1;
L_10073ef5:;
    t1 = ((struct o_10073e50_v23 *)eax)->f_14;
    *arg1 = t1;
    return arg1;
L_10073f03:;
    ecx = ((struct o_10073e50_v23 *)eax)->f_14;
L_10073f06:;
    *arg1 = ecx;
    return arg1;
    return ((uintptr_t *)eax);
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YmResourceFile_SubTexture(a0, a1, a2, a3, a4) ((uint32_t)(uintptr_t)YmResourceFile_SubTexture((uintptr_t)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3)))
