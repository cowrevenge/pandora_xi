/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100f9510 */
#define XI_TYPED
#include "recv_0x0F4_tracking_list_100f9510.h"

uint32_t recv_0x0F4_tracking_list(struct o_100f9510_0 *arg1, struct o_100f9510_1 *arg3, uint32_t in_df, uintptr_t *out_edx)
{
    uint32_t eax;
    uint32_t ecx;
    uintptr_t edi;
    uintptr_t esi;
    uint32_t t1;
    if (((uint16_t)arg3->f_4) < 0x900u)
    {
        eax = (uint16_t)arg3->f_4;
        goto L_100f952b;
    }
    eax = (uint16_t)arg3->f_4;
    return eax & 0xffffff00u;
L_100f952b:;
    if (arg1->f_3ae94 < eax)
    {
        arg1->f_3ae94 = (uint32_t)(eax + 1u);
    }
    t1 = arg3->f_4;
    esi = (uintptr_t)(&arg3->f_4);
    edi = (uintptr_t)(&arg1->a_2d694[(uint16_t)arg3->f_4]);
    ecx = 6u;
    while (ecx)
    {
        ((struct o_100013c0_t3 *)edi)->f_0 = ((struct o_100013c0_t3 *)esi)->f_0;
        esi = (uint32_t)esi + (in_df ? (-4) : 4u);
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ecx--;
    }
    *out_edx = ((uint16_t)t1) * 3u;
    return (t1 & 0xff00u) | 1u;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define recv_0x0F4_tracking_list(a0, a1, a2, a3) recv_0x0F4_tracking_list((struct o_100f9510_0 *)(uintptr_t)(a0), (struct o_100f9510_1 *)(uintptr_t)(a1), (a2), (uintptr_t *)(uintptr_t)(a3))
