/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1020f6c0 */
#define XI_TYPED
#include "menu_itemctrl_fn_1020f6c0_1020f6c0.h"

uintptr_t menu_itemctrl_fn_1020f6c0(struct o_101deac0_0 *self, uint32_t *arg1, struct o_100013c0_t3 *arg2, uint32_t in_edx, uintptr_t *out_edx)
{
    uintptr_t ecx;
    uintptr_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    if (self->f_d == 1u)
    {
        goto L_1020f6d1;
    }
    edx = (in_edx & 0xffffff00u) | self->f_d;
    if (((uint8_t)((uint32_t)edx)) != 2u)
    {
        goto L_1020f6ec;
    }
L_1020f6d1:;
    t1 = (*arg1) + ((uint32_t)((int16_t)self->f_e));
    t2 = *arg1;
    t3 = self->f_e;
    *arg1 = t1;
    if ((t2 + ((uint32_t)((int16_t)t3))) != 0u)
    {
        ecx = t1;
        *arg1 = (uint32_t)(((uint32_t)ecx) + 0xfu);
    }
    arg2->f_0 = *arg1;
L_1020f6ec:;
    if (((int8_t)((struct o_10001240_v326 *)g_10456a28)->f_18_1) >= 0)
    {
        ecx = ((struct o_10001240_v326 *)g_10456a28)->f_8_4;
        edx = g_10456a28;
        goto L_1020f708;
    }
    ecx = ((struct o_10001240_v326 *)g_10456a28)->f_8_4;
    edx = g_10456a28;
    if (ecx == 2u)
    {
        goto L_1020f70c;
    }
    if (ecx == 3u)
    {
        goto L_1020f70c;
    }
L_1020f708:;
    if (ecx == 0)
    {
        goto L_1020f726;
    }
L_1020f70c:;
    t4 = g_10385b80.f_0;
    *((uint16_t *)((unsigned char *)&g_10385b80.f_0 + 2)) = (uint16_t)((uint16_t)(t4 + 0x4eu));
    t5 = (*arg1) + 0x12u;
    *arg1 = t5;
    *out_edx = t4 + 0x4eu;
    return (uintptr_t)arg1;
L_1020f726:;
    t6 = g_10385b80.f_0;
    *((uint16_t *)((unsigned char *)&g_10385b80.f_0 + 2)) = (uint16_t)((uint16_t)(t6 + 0x3cu));
    *out_edx = edx;
    return t6 + 0x3cu;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define menu_itemctrl_fn_1020f6c0(a0, a1, a2, a3, a4) ((uint32_t)(uintptr_t)menu_itemctrl_fn_1020f6c0((struct o_101deac0_0 *)(uintptr_t)(a0), (uint32_t *)(uintptr_t)(a1), (struct o_100013c0_t3 *)(uintptr_t)(a2), (a3), (uintptr_t *)(uintptr_t)(a4)))
