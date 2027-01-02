/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1012faa0 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "CTkDelivery_PhaseSendRequestCheck_1012faa0.h"
#include "CTkDelivery_commonTimeOutCheck_10130150.h"
#include "CTkDelivery_syncFocusPostwork_10130120.h"

void CTkDelivery_PhaseSendRequestCheck(struct o_1012fa10_0 *self, uintptr_t in_edx, uintptr_t *out_eax, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ecx = (uintptr_t)self;
    uint32_t reg_esi = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t2;
    if (((uint32_t)((struct o_10014220_v6 *)g_104dfd98)->f_2c7d0 & 0x4000000u) == 0u)
    {
        eax = ((struct o_10014220_v6 *)g_104dfd98)->f_2c7d0;
        edx = in_edx;
        goto L_1012fb20;
    }
    eax = ((struct o_10014220_v6 *)g_104dfd98)->f_2c7d0;
    ecx = g_104dfd98;
    if (((struct o_10014220_v6 *)ecx)->f_2c7c8 != 3u)
    {
        edx = in_edx;
        goto L_1012fb20;
    }
    ((struct o_10014220_v6 *)ecx)->f_2c7d0 = (uint32_t)((uint32_t)eax & 0xfbffffffu);
    if (((struct o_10014220_v6 *)g_104dfd98)->f_2c7cc == 2u)
    {
        eax = ((struct o_10014220_v6 *)g_104dfd98)->f_2c7cc;
        edx = in_edx;
        goto L_1012fb20;
    }
    eax = ((struct o_10014220_v6 *)g_104dfd98)->f_2c7cc;
    if (eax != 1u)
    {
        goto L_1012faff;
    }
    self->a_0[2].f_8c_2 = (uint16_t)0xdu;
    self->f_1c0 = 0xffffffffu;
    self->f_1bc = 0xffffffffu;
    CTkDelivery_commonTimeOutCheck((struct o_1012f410_0 *)self);
    return;
L_1012faff:;
    self->f_1c0 = 0xffffffffu;
    *out_eax = eax;
    *out_edx = in_edx;
    {
        pnx_callee_esi = reg_esi;
        t1 = CTkDelivery_syncFocusPostwork((struct o_10130120_0 *)self, (*out_eax), &reg_ecx, out_edx, &pnx_callee_esi);
    }
    t2 = (*out_edx);
    (*(struct o_1012f620_v20 **)((unsigned char *)self + XI_BY(0x8, 0x10)))->f_5d = (uint8_t)0u;
    self->a_0[2].f_8c_2 = (uint16_t)5u;
    eax = t1;
    edx = t2;
L_1012fb20:;
    *out_edx = edx;
    CTkDelivery_commonTimeOutCheck((struct o_1012f410_0 *)self);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkDelivery_PhaseSendRequestCheck(a0, a1, a2, a3, a4) CTkDelivery_PhaseSendRequestCheck((struct o_1012fa10_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4))
