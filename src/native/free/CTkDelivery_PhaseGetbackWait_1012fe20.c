/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1012fe20 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "CTkDelivery_PhaseGetbackWait_1012fe20.h"
#include "CTkDelivery_commonTimeOutCheck_10130150.h"

void CTkDelivery_PhaseGetbackWait(struct o_1012fe20_0 *self, uintptr_t *out_edx)
{
    uintptr_t eax;
    uintptr_t edx;
    struct o_1012f620_v20 *t1;
    uint32_t t2;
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
        if (((struct o_10014220_v6 *)g_104dfd98)->f_2c7c8 != 0xau)
        {
            eax = g_104dfd98;
        }
        else
        {
            eax = g_104dfd98;
            t1 = *(struct o_1012f620_v20 **)((unsigned char *)self + XI_BY(0x8, 0x10));
            self->f_1c0 = 0xffffffffu;
            self->f_1bc = 0xffffffffu;
            t1->f_5d = (uint8_t)0u;
            t2 = self->a_0[2].f_90_2;
            self->a_0[2].f_8c_2 = (uint16_t)((uint16_t)t2);
            self->a_0[2].f_90_2 = (uint16_t)0x18u;
            eax = t2 | 0xffff0000u;
            edx = (uintptr_t)t1;
        }
    }
    *out_edx = edx;
    CTkDelivery_commonTimeOutCheck((struct o_1012f410_0 *)self);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkDelivery_PhaseGetbackWait(a0, a1, a2) CTkDelivery_PhaseGetbackWait((struct o_1012fe20_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a2))
