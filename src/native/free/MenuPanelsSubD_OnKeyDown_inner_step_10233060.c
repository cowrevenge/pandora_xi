/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10233060 */
#define XI_TYPED
#include "MenuPanelsSubD_OnKeyDown_inner_step_10233060.h"

uintptr_t MenuPanelsSubD_OnKeyDown_inner_step(uintptr_t arg1)
{
    uint32_t eax;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uint32_t pf;
    uint32_t sf;
    struct o_10004dd0_v16 *t1;
    uint32_t zf;
    if (((int8_t)g_10386998.a_0[(int32_t)((uint32_t)arg1)].f_0) < 0)
    {
        eax = ((uint32_t)arg1 & 0xffffff00u) | g_10386998.a_0[(int32_t)((uint32_t)arg1)].f_0;
        goto L_1023309e;
    }
    eax = ((uint32_t)arg1 & 0xffffff00u) | g_10386998.a_0[(int32_t)((uint32_t)arg1)].f_0;
    pf = PARITY(g_10386998.a_0[(int32_t)((uint32_t)arg1)].f_0);
    zf = g_10386998.a_0[(int32_t)((uint32_t)arg1)].f_0 == 0u;
    sf = ((int8_t)g_10386998.a_0[(int32_t)((uint32_t)arg1)].f_0) < 0;
    t1 = &g_10386998.a_0[(int32_t)((uint32_t)arg1)];
    edx = (uintptr_t)t1;
    esi = ((struct o_10001240_v326 *)g_10456a28)->f_14;
    edi = g_10456a28;
L_10233083:;
    if (((1u << (eax & 0x1fu)) & (uint32_t)esi) == 0u)
    {
        eax = 1u << (eax & 0x1fu);
        goto L_10233096;
    }
    eax = 1u << (eax & 0x1fu);
    if (((uint32_t)((struct o_10001240_v326 *)edi)->f_10 & eax) != 0u)
    {
        goto L_102330a3;
    }
L_10233096:;
    if (((int8_t)((struct o_10004f10_v366 *)edx)[1].f_0) >= 0)
    {
        eax = (eax & 0xffffff00u) | ((struct o_10004f10_v366 *)edx)[1].f_0;
        pf = PARITY(((struct o_10004f10_v366 *)edx)[1].f_0);
        zf = ((struct o_10004f10_v366 *)edx)[1].f_0 == 0u;
        sf = ((int8_t)((struct o_10004f10_v366 *)edx)[1].f_0) < 0;
        edx = (uintptr_t)((((struct o_10004f10_v366 *)edx) + (1)));
        goto L_10233083;
    }
    eax = (eax & 0xffffff00u) | ((struct o_10004f10_v366 *)edx)[1].f_0;
L_1023309e:;
    return eax & 0xffffff00u;
L_102330a3:;
    return (eax & 0xffffff00u) | 1u;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define MenuPanelsSubD_OnKeyDown_inner_step(a0) ((uint32_t)(uintptr_t)MenuPanelsSubD_OnKeyDown_inner_step((uintptr_t)(uintptr_t)(a0)))
