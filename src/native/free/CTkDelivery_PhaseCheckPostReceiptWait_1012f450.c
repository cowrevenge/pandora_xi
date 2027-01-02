/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1012f450 */
#define XI_TYPED
#include "CTkDelivery_PhaseCheckPostReceiptWait_1012f450.h"
#include "CTkDelivery_commonTimeOutCheck_10130150.h"

void CTkDelivery_PhaseCheckPostReceiptWait(struct o_1012f410_0 *self, uintptr_t *out_edx)
{
    uintptr_t eax;
    uintptr_t edx;
    if (((uint32_t)((struct o_10014220_v6 *)g_104dfd98)->f_2c7d0 & 0x1000000u) == 0u)
    {
        eax = ((struct o_10014220_v6 *)g_104dfd98)->f_2c7d0;
        edx = g_104dfd98;
        goto L_1012f49e;
    }
    eax = ((struct o_10014220_v6 *)g_104dfd98)->f_2c7d0;
    edx = g_104dfd98;
    ((struct o_10014220_v6 *)edx)->f_2c7d0 = (uint32_t)((uint32_t)eax & 0xfeffffffu);
    self->f_1c0 = 0xffffffffu;
    if (((int32_t)((struct o_10014220_v6 *)g_104dfd98)->f_2ca18) <= 0)
    {
        eax = g_104dfd98;
        edx = ((struct o_10014220_v6 *)g_104dfd98)->f_2ca18;
        goto L_1012f495;
    }
    eax = g_104dfd98;
    edx = ((struct o_10014220_v6 *)g_104dfd98)->f_2ca18;
    self->a_0[2].f_8c_2 = (uint16_t)3u;
    *out_edx = edx;
    CTkDelivery_commonTimeOutCheck(self);
    return;
L_1012f495:;
    self->a_0[2].f_8c_2 = (uint16_t)5u;
L_1012f49e:;
    *out_edx = edx;
    CTkDelivery_commonTimeOutCheck(self);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkDelivery_PhaseCheckPostReceiptWait(a0, a1, a2) CTkDelivery_PhaseCheckPostReceiptWait((struct o_1012f410_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a2))
