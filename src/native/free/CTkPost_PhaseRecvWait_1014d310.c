/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1014d310 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "CTkPost_PhaseRecvWait_1014d310.h"
#include "CTkPost_commonTimeOutCheck_1014d910.h"
#include "CTkPost_syncFocusPostwork_1014d8e0.h"

void CTkPost_PhaseRecvWait(struct o_1014d310_0 *self, uintptr_t in_edx, uintptr_t *out_eax, uintptr_t *out_edx)
{
    uintptr_t reg_ecx = (uintptr_t)self;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    struct o_1012f620_v20 *t1;
    uint32_t t2;
    uintptr_t t3;
    uintptr_t t4;
    struct o_1012f620_v20 *t5;
    if (((uint32_t)((struct o_10014220_v6 *)g_104dfd98)->f_2c7d0 & 0x4000000u) == 0u)
    {
        eax = ((struct o_10014220_v6 *)g_104dfd98)->f_2c7d0;
        edx = in_edx;
        goto L_1014d39c;
    }
    eax = ((struct o_10014220_v6 *)g_104dfd98)->f_2c7d0;
    ecx = g_104dfd98;
    if (((struct o_10014220_v6 *)ecx)->f_2c7c8 != 6u)
    {
        edx = in_edx;
        goto L_1014d39c;
    }
    ((struct o_10014220_v6 *)ecx)->f_2c7d0 = (uint32_t)((uint32_t)eax & 0xfbffffffu);
    if (((struct o_10014220_v6 *)g_104dfd98)->f_2c7cc == 2u)
    {
        eax = ((struct o_10014220_v6 *)g_104dfd98)->f_2c7cc;
        edx = in_edx;
        goto L_1014d39c;
    }
    eax = ((struct o_10014220_v6 *)g_104dfd98)->f_2c7cc;
    if (eax != 1u)
    {
        goto L_1014d380;
    }
    t1 = *(struct o_1012f620_v20 **)((unsigned char *)self + XI_BY(0x8, 0x10));
    self->a_0[0].f_1c_4 = 0xffffffffu;
    *(uintptr_t *)((unsigned char *)self + XI_BY(0x18, 0x30)) = 0xffffffffu;
    t1->f_5d = (uint8_t)0u;
    t2 = ((struct o_10014220_v6 *)g_104dfd98)->f_2ca1c - 1u;
    t3 = g_104dfd98;
    ((struct o_10014220_v6 *)t3)->f_2ca1c = t2;
    self->a_0[0].f_14_4 = 3u;
    CTkPost_commonTimeOutCheck((struct o_1014d910_0 *)self);
    return;
L_1014d380:;
    self->a_0[0].f_1c_4 = 0xffffffffu;
    *out_eax = eax;
    t4 = CTkPost_syncFocusPostwork((struct o_1014d8e0_0 *)self, &reg_ecx, out_edx);
    t5 = *(struct o_1012f620_v20 **)((unsigned char *)self + XI_BY(0x8, 0x10));
    t5->f_5d = (uint8_t)0u;
    self->a_0[0].f_14_4 = 1u;
    eax = t4;
    edx = (uintptr_t)t5;
L_1014d39c:;
    *out_edx = edx;
    CTkPost_commonTimeOutCheck((struct o_1014d910_0 *)self);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkPost_PhaseRecvWait(a0, a1, a2, a3, a4) CTkPost_PhaseRecvWait((struct o_1014d310_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4))
