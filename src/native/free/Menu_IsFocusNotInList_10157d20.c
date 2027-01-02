/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10157d20 */
#define XI_TYPED
#include "Menu_IsFocusNotInList_10157d20.h"
#include "Menu_GetFocusedItem_10160c90.h"

uint32_t Menu_IsFocusNotInList(void)
{
    uintptr_t pnx_callee_eax = 0u;
    uint32_t reg_eax = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t t1;
    {
        pnx_callee_eax = reg_eax;
        t1 = (Menu_GetFocusedItem((struct o_10160c90_0 *)(&g_10621838), &pnx_callee_eax), pnx_callee_eax);
    }
    if (t1 != 0)
    {
        eax = t1;
        goto L_10157d31;
    }
    eax = t1;
L_10157d2e:;
    return (uint32_t)eax & 0xffffff00u;
L_10157d31:;
    if (g_10371ecc.a_0[0].f_0 == 0)
    {
        goto L_10157d57;
    }
    ecx = (uintptr_t)g_10371ecc.a_0[0].f_0;
    edx = (uintptr_t)(&g_10371ecc);
L_10157d40:;
    if ((*((struct o_100030c0_v5 **)ecx))->f_8 == 0u)
    {
        goto L_10157d4d;
    }
    ecx = (*((struct o_100030c0_v5 **)ecx))->f_8;
    if ((uint32_t)ecx == eax)
    {
        goto L_10157d2e;
    }
L_10157d4d:;
    if (((struct o_10157d20_v11 *)edx)[1].f_0 != 0)
    {
        ecx = (uintptr_t)((struct o_10157d20_v11 *)edx)[1].f_0;
        edx = (uintptr_t)((((struct o_10157d20_v11 *)edx) + (1)));
        goto L_10157d40;
    }
L_10157d57:;
    return ((uint32_t)eax & 0xffffff00u) | 1u;
}
