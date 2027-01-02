/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1012f7e0 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "CTkDelivery_PhaseAddressQueryWait_1012f7e0.h"
#include "CTkDelivery_commonTimeOutCheck_10130150.h"
#include "CTkMenuMng_fn_1015db80_1015db80.h"
#include "YmSePlayBeep_10037c50.h"

void CTkDelivery_PhaseAddressQueryWait(struct o_1012f7e0_0 *self, uintptr_t in_edx, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t reg_ecx = (uintptr_t)self;
    uintptr_t reg_esi = 0u;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t2;
    struct o_1012f620_v20 *t3;
    uintptr_t t4;
    struct o_1012f620_v20 *t5;
    if (((uint32_t)((struct o_10014220_v6 *)g_104dfd98)->f_2c7d0 & 0x4000000u) == 0u)
    {
        eax = ((struct o_10014220_v6 *)g_104dfd98)->f_2c7d0;
        edx = in_edx;
        goto L_1012f870;
    }
    eax = ((struct o_10014220_v6 *)g_104dfd98)->f_2c7d0;
    ecx = g_104dfd98;
    if (((struct o_10014220_v6 *)ecx)->f_2c7c8 != 0xcu)
    {
        edx = in_edx;
        goto L_1012f870;
    }
    ((struct o_10014220_v6 *)ecx)->f_2c7d0 = (uint32_t)((uint32_t)eax & 0xfbffffffu);
    if (((struct o_10014220_v6 *)g_104dfd98)->f_2c7cc == 2u)
    {
        eax = ((struct o_10014220_v6 *)g_104dfd98)->f_2c7cc;
        edx = in_edx;
        goto L_1012f870;
    }
    eax = ((struct o_10014220_v6 *)g_104dfd98)->f_2c7cc;
    if (eax != 1u)
    {
        goto L_1012f851;
    }
    t1 = (uintptr_t)(*(struct o_1012f620_v20 **)((unsigned char *)self + XI_BY(0x8, 0x10)));
    *out_eax = eax;
    t2 = CTkMenuMng_fn_1015db80((struct o_1015db80_0 *)(&g_10621838), t1, 0u, in_edx, out_edx);
    t3 = *(struct o_1012f620_v20 **)((unsigned char *)self + XI_BY(0x8, 0x10));
    t3->f_5d = (uint8_t)0u;
    self->a_0[2].f_8c_2 = (uint16_t)9u;
    self->f_1c0 = 0xffffffffu;
    *out_edx = (uintptr_t)t3;
    CTkDelivery_commonTimeOutCheck((struct o_1012f410_0 *)self);
    return;
L_1012f851:;
    *out_edx = in_edx;
    (XI_AT(-8) YmSePlayBeep((void **)ecx, (*out_edx), reg_esi, pnx_callee_st, &pnx_callee_top, 0x27fu, &reg_ecx, out_edx));
    t4 = (*out_edx);
    t5 = *(struct o_1012f620_v20 **)((unsigned char *)self + XI_BY(0x8, 0x10));
    t5->f_5d = (uint8_t)0u;
    self->a_0[2].f_8c_2 = (uint16_t)5u;
    self->f_1c0 = 0xffffffffu;
    eax = (uintptr_t)t5;
    edx = t4;
L_1012f870:;
    *out_edx = edx;
    CTkDelivery_commonTimeOutCheck((struct o_1012f410_0 *)self);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkDelivery_PhaseAddressQueryWait(a0, a1, a2, a3, a4) (XI_SP(a2) CTkDelivery_PhaseAddressQueryWait((struct o_1012f7e0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4)))
