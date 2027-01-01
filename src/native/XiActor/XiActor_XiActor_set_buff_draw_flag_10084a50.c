/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10084a50 */
#define XI_TYPED
#include "XiActor_XiActor_set_buff_draw_flag_10084a50.h"

uint32_t XiActor_XiActor_set_buff_draw_flag(struct o_10084a30_0 *self, uint32_t arg1, uint32_t in_eax, uint32_t in_edx, uintptr_t *out_edx)
{
    uint32_t eax;
    struct o_10083260_v3 *ecx;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t2;
    if (self->f_70 == 0)
    {
        eax = in_eax;
        edx = in_edx;
    }
    else
    {
        ecx = self->f_70;
        t1 = ((arg1 & 1u) << 0x14u) ^ ((uint32_t)ecx->f_13c & 0xffefffffu);
        t2 = ecx->f_13c;
        ecx->f_13c = t1;
        eax = (uint32_t)t2 & 0xffefffffu;
        edx = t1;
    }
    *out_edx = edx;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiActor_XiActor_set_buff_draw_flag(a0, a1, a2, a3, a4) XiActor_XiActor_set_buff_draw_flag((struct o_10084a30_0 *)(uintptr_t)(a0), (a1), (a2), (a3), (uintptr_t *)(uintptr_t)(a4))
