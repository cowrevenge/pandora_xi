/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100e8df0 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "XiAtelMess_fn_100e8df0_100e8df0.h"

void XiAtelMess_fn_100e8df0(uintptr_t param_1, uintptr_t *out_eax)
{
    uintptr_t eax;
    uintptr_t ecx;
    uint32_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t t1;
    if (((uint16_t)param_1) != 0u)
    {
        edx = g_104dfd98;
        goto L_100e8e3e;
    }
    edx = g_104dfd98;
    esi = 0u;
L_100e8e04:;
    if ((*(uintptr_t *)((unsigned char *)edx + XI_BY(0x57ec, 0x57f4) + (*(uint8_t *)((unsigned char *)edx + XI_BY(0x9534, 0x9558) + ((int32_t)((uint32_t)esi)))) * XI_BY(112, 116))) == 0)
    {
        goto L_100e8e33;
    }
    eax = (uintptr_t)(((unsigned char *)edx + XI_BY(0x57d8, 0x57e0) + (*(uint8_t *)((unsigned char *)edx + XI_BY(0x9534, 0x9558) + ((int32_t)((uint32_t)esi)))) * XI_BY(112, 116)));
    ecx = *(uintptr_t *)((unsigned char *)edx + XI_BY(0x57ec, 0x57f4) + (*(uint8_t *)((unsigned char *)edx + XI_BY(0x9534, 0x9558) + ((int32_t)((uint32_t)esi)))) * XI_BY(112, 116));
    t1 = ((struct o_10014220_v6 *)edx)->f_3c390;
    if (t1 == (uint32_t)ecx)
    {
        goto L_100e8e79;
    }
L_100e8e33:;
    if (((int32_t)((uint32_t)esi + 1u)) < 20)
    {
        esi = (uint32_t)esi + 1u;
        goto L_100e8e04;
    }
    {
        *out_eax = 0u;
        return;
    }
L_100e8e3e:;
    ecx = 0u;
L_100e8e40:;
    if ((*(uintptr_t *)((unsigned char *)edx + XI_BY(0x57ec, 0x57f4) + (*(uint8_t *)((unsigned char *)edx + XI_BY(0x9534, 0x9558) + ((int32_t)((uint32_t)ecx)))) * XI_BY(112, 116))) == 0)
    {
        goto L_100e8e71;
    }
    eax = (uintptr_t)(((unsigned char *)edx + XI_BY(0x57d8, 0x57e0) + (*(uint8_t *)((unsigned char *)edx + XI_BY(0x9534, 0x9558) + ((int32_t)((uint32_t)ecx)))) * XI_BY(112, 116)));
    edi = (uint32_t)(*(uintptr_t *)((unsigned char *)edx + XI_BY(0x57ec, 0x57f4) + (*(uint8_t *)((unsigned char *)edx + XI_BY(0x9534, 0x9558) + ((int32_t)((uint32_t)ecx)))) * XI_BY(112, 116)));
    if (((uint16_t)param_1) == ((struct o_100e8df0_v25 *)eax)->f_1)
    {
        goto L_100e8e79;
    }
L_100e8e71:;
    if (((int32_t)((uint32_t)ecx + 1u)) < 20)
    {
        ecx = (uint32_t)ecx + 1u;
        goto L_100e8e40;
    }
    eax = 0u;
L_100e8e79:;
    {
        *out_eax = (uintptr_t)((struct o_1008e260_v5 *)eax);
        return;
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiAtelMess_fn_100e8df0(a0, a1) XiAtelMess_fn_100e8df0((uintptr_t)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
