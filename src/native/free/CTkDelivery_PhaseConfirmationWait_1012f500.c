/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1012f500 */
#define XI_TYPED
#include "CTkDelivery_PhaseConfirmationWait_1012f500.h"
#include "CTkDelivery_commonTimeOutCheck_10130150.h"

void CTkDelivery_PhaseConfirmationWait(struct o_1012f410_0 *self, uintptr_t *out_edx)
{
    uintptr_t eax;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t2;
    if (((uint32_t)((struct o_10014220_v6 *)g_104dfd98)->f_2c7d0 & 0x4000000u) == 0u)
    {
        eax = ((struct o_10014220_v6 *)g_104dfd98)->f_2c7d0;
        edx = g_104dfd98;
    }
    else
    {
        eax = ((struct o_10014220_v6 *)g_104dfd98)->f_2c7d0;
        edx = g_104dfd98;
        ((struct o_10014220_v6 *)edx)->f_2c7d0 = (uint32_t)((uint32_t)eax & 0xfbffffffu);
        if (((struct o_10014220_v6 *)g_104dfd98)->f_2c7c8 == 7u)
        {
            eax = ((struct o_10014220_v6 *)g_104dfd98)->f_2c7c8;
            edx = g_104dfd98;
            goto L_1012f534;
        }
        eax = ((struct o_10014220_v6 *)g_104dfd98)->f_2c7c8;
        edx = g_104dfd98;
        if (((uint32_t)eax) != 1u)
        {
            goto L_1012f562;
        }
    L_1012f534:;
        if (((struct o_1012f500_v3 *)edx)->f_2c7cc != 2u)
        {
            self->f_1c0 = 0xffffffffu;
            t1 = (uint32_t)((struct o_10014220_v6 *)g_104dfd98)->f_2ca18 - 1u;
            t2 = g_104dfd98;
            ((struct o_10014220_v6 *)t2)->f_2ca18 = t1;
            self->a_0[2].f_8c_2 = (uint16_t)3u;
            eax = t2;
            edx = t1;
        }
    }
L_1012f562:;
    *out_edx = edx;
    CTkDelivery_commonTimeOutCheck(self);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkDelivery_PhaseConfirmationWait(a0, a1, a2) CTkDelivery_PhaseConfirmationWait((struct o_1012f410_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a2))
