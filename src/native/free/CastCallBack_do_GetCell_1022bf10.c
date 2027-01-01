/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1022bf10 */
#define XI_TYPED
#include "CastCallBack_do_GetCell_1022bf10.h"
#include "DmsgText_GetCell_102578d0.h"

uintptr_t CastCallBack_do_GetCell(struct o_10076ff0_v2238 *self, uintptr_t arg1, uintptr_t in_esi)
{
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edx = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uint32_t cf;
    uintptr_t eax;
    uintptr_t edx;
    uint32_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uint32_t zf;
    if (((int8_t)((struct o_10001240_v326 *)g_10456a28)->f_18_1) >= 0)
    {
        eax = ((struct o_10001240_v326 *)g_10456a28)->f_8_4;
        edx = g_10456a28;
        goto L_1022bf33;
    }
    eax = ((struct o_10001240_v326 *)g_10456a28)->f_8_4;
    edx = g_10456a28;
    if (eax == 2u)
    {
        goto L_1022bf2c;
    }
    if (eax != 3u)
    {
        cf = (uint32_t)eax < 3u;
        zf = eax == 3u;
        goto L_1022bf36;
    }
L_1022bf2c:;
    eax = 1u;
L_1022bf38:;
    switch ((uint32_t)eax)
    {
        case 0:
            ;
        case 1:
            goto L_1022bf3f;
        case 2:
            ;
        case 3:
            goto L_1022bf4e;
        default:
            XI_TRAP(0x22bf38u, "switch");
    }
    return 0;
L_1022bf33:;
    cf = (uint32_t)eax < 3u;
    zf = eax == 3u;
L_1022bf36:;
    if (!cf && !zf)
    {
        goto L_1022bf5d;
    }
    goto L_1022bf38;
L_1022bf3f:;
    t3 = DmsgText_GetCell(0u, self, arg1, 0u, in_esi, in_esi, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx, &pnx_callee_esi);
    return t3;
L_1022bf4e:;
    t2 = DmsgText_GetCell(0u, self, arg1, 1u, in_esi, in_esi, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx, &pnx_callee_esi);
    return t2;
L_1022bf5d:;
    return 0u;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CastCallBack_do_GetCell(a0, a1, a2, a3) ((uint32_t)(uintptr_t)CastCallBack_do_GetCell((struct o_10076ff0_v2238 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2)))
