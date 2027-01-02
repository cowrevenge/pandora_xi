/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1014d220 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "CTkPost_PhaseCheckPostWait_1014d220.h"
#include "CTkPost_commonTimeOutCheck_1014d910.h"

void CTkPost_PhaseCheckPostWait(struct o_1014d1d0_0 *self, uintptr_t *out_edx)
{
    uintptr_t eax;
    uintptr_t edx;
    struct o_1012f620_v20 *t1;
    if (((uint32_t)((struct o_10014220_v6 *)g_104dfd98)->f_2c7d0 & 0x2000000u) == 0u)
    {
        eax = ((struct o_10014220_v6 *)g_104dfd98)->f_2c7d0;
        edx = g_104dfd98;
        goto L_1014d26e;
    }
    eax = ((struct o_10014220_v6 *)g_104dfd98)->f_2c7d0;
    edx = g_104dfd98;
    ((struct o_10014220_v6 *)edx)->f_2c7d0 = (uint32_t)((uint32_t)eax & 0xfdffffffu);
    self->a_0[0].f_1c_4 = 0xffffffffu;
    if (((int32_t)((struct o_10014220_v6 *)g_104dfd98)->f_2ca1c) <= 0)
    {
        eax = g_104dfd98;
        goto L_1014d260;
    }
    eax = g_104dfd98;
    edx = ((struct o_10014220_v6 *)g_104dfd98)->f_2ca1c;
    self->a_0[0].f_14_4 = 3u;
    *out_edx = (uint32_t)edx;
    CTkPost_commonTimeOutCheck((struct o_1014d910_0 *)self);
    return;
L_1014d260:;
    t1 = *(struct o_1012f620_v20 **)((unsigned char *)self + XI_BY(0x8, 0x10));
    t1->f_5d = (uint8_t)0u;
    self->a_0[0].f_14_4 = 5u;
    edx = (uintptr_t)t1;
L_1014d26e:;
    *out_edx = edx;
    CTkPost_commonTimeOutCheck((struct o_1014d910_0 *)self);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkPost_PhaseCheckPostWait(a0, a1, a2) CTkPost_PhaseCheckPostWait((struct o_1014d1d0_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a2))
