/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10131640 */
#define XI_TYPED
#include "YkWndItemCtrlEquip_OnActive_10131640.h"

uintptr_t YkWndItemCtrlEquip_OnActive(struct o_10131640_0 *self, uint32_t in_edx, uint32_t arg_0x4, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t eax = 0u;
    uintptr_t t1;
    uint32_t t2;
    uintptr_t t3;
    if (((uint8_t)arg_0x4) == 0u)
    {
        goto L_1013166c;
    }
    eax = (uint8_t)arg_0x4;
    if (((uint32_t)eax) != 1u)
    {
        eax = ((uint32_t)eax) - 1u;
        goto L_10131675;
    }
    t1 = g_1057876c;
    arg_0x4 = 1u;
    t2 = ((struct o_1007a600_v18 *)t1)->f_74;
    ((struct o_1007a600_v18 *)t1)->f_74 = (uint8_t)((uint8_t)(t2 | 1u));
    *out_edx = ((in_edx & 0xffffff00u) | t2) | 1u;
    (void)XI_CALL_AT(0, (uintptr_t)self->f_0->f_4c, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 3u, (uintptr_t)self->f_0, (uintptr_t)self, (uintptr_t)((uint32_t)((uint32_t)(((in_edx & 0xffffff00u) | t2) | 1u))));
    return (uint32_t)eax;
L_1013166c:;
    t3 = g_1057876c;
    ((struct o_1007a600_v18 *)t3)->f_74 = (uint8_t)(((struct o_1007a600_v18 *)t3)->f_74 & 0xfeu);
    eax = t3;
L_10131675:;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndItemCtrlEquip_OnActive(a0, a1, a2, a3, a4) ((uint32_t)(uintptr_t)(XI_SP(a2) YkWndItemCtrlEquip_OnActive((struct o_10131640_0 *)(uintptr_t)(a0), (a1), (a3), (uintptr_t *)(uintptr_t)(a4))))
