/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1014d6b0 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "CTkPost_PhaseRejectWait_1014d6b0.h"
#include "CTkPost_commonTimeOutCheck_1014d910.h"

void CTkPost_PhaseRejectWait(struct o_1014d310_0 *self, uintptr_t *out_edx)
{
    uintptr_t eax;
    uintptr_t edx;
    struct o_1012f620_v20 *t1;
    if (((uint32_t)((struct o_10014220_v6 *)g_104dfd98)->f_2c7d0 & 0x4000000u) == 0u)
    {
        eax = ((struct o_10014220_v6 *)g_104dfd98)->f_2c7d0;
        edx = g_104dfd98;
    }
    else
    {
        eax = ((struct o_10014220_v6 *)g_104dfd98)->f_2c7d0;
        edx = g_104dfd98;
        if (((struct o_10014220_v6 *)edx)->f_2c7c8 == 9u)
        {
            ((struct o_10014220_v6 *)edx)->f_2c7d0 = (uint32_t)((uint32_t)eax & 0xfbffffffu);
            if (((struct o_10014220_v6 *)g_104dfd98)->f_2c7cc == 2u)
            {
                eax = g_104dfd98;
            }
            else
            {
                eax = g_104dfd98;
                t1 = *(struct o_1012f620_v20 **)((unsigned char *)self + XI_BY(0x8, 0x10));
                self->a_0[0].f_1c_4 = 0xffffffffu;
                *(uintptr_t *)((unsigned char *)self + XI_BY(0x18, 0x30)) = 0xffffffffu;
                t1->f_5d = (uint8_t)0u;
                self->a_0[0].f_14_4 = 5u;
                eax = 0xffffffffu;
                edx = (uintptr_t)t1;
            }
        }
    }
    *out_edx = edx;
    CTkPost_commonTimeOutCheck((struct o_1014d910_0 *)self);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkPost_PhaseRejectWait(a0, a1, a2) CTkPost_PhaseRejectWait((struct o_1014d310_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a2))
