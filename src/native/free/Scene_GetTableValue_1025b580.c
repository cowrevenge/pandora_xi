/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1025b580 */
#define XI_TYPED
#include "Scene_GetTableValue_1025b580.h"
#include "DmsgText_SelectTableByLanguage_1025b510.h"

uintptr_t Scene_GetTableValue(uintptr_t arg1, uintptr_t in_edx, uintptr_t *out_edx)
{
    uintptr_t eax;
    uintptr_t ecx;
    uint32_t edx;
    uint32_t t1;
    if (((int8_t)((struct o_10001240_v326 *)g_10456a28)->f_18_1) >= 0)
    {
        eax = ((struct o_10001240_v326 *)g_10456a28)->f_8_4;
        ecx = g_10456a28;
        edx = ((uint32_t)in_edx & 0xffffff00u) | ((struct o_10001240_v326 *)g_10456a28)->f_18_1;
    }
    else
    {
        eax = ((struct o_10001240_v326 *)g_10456a28)->f_8_4;
        ecx = g_10456a28;
        edx = ((uint32_t)in_edx & 0xffffff00u) | ((struct o_10001240_v326 *)g_10456a28)->f_18_1;
        if (eax == 2u)
        {
            goto L_1025b59a;
        }
        if (eax != 3u)
        {
            goto L_1025b59f;
        }
    L_1025b59a:;
        eax = 1u;
    }
L_1025b59f:;
    *out_edx = edx;
    DmsgText_SelectTableByLanguage(eax);
    t1 = (uint32_t)(*out_edx);
    *out_edx = t1;
    return (uintptr_t)(*((struct x_XiDateTime ***)&g_10668c78.a_0[0].p_7ec))[(int32_t)((uint32_t)arg1)];
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define Scene_GetTableValue(a0, a1, a2, a3) ((uint32_t)(uintptr_t)Scene_GetTableValue((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3)))
