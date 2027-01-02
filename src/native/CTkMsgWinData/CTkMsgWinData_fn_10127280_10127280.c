/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10127280 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "CTkMsgWinData_fn_10127280_10127280.h"

uintptr_t CTkMsgWinData_fn_10127280(struct o_10127280_0 *self, uintptr_t in_df, uintptr_t *out_edx)
{
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t esi;
    struct o_10127280_v4 *t1;
    uintptr_t t2;
    uint32_t t3;
    if (((int32_t)(((uint32_t)((int16_t)((uintptr_t)self->f_14))) + 1u)) < 100)
    {
        esi = ((uint32_t)((int16_t)((uintptr_t)self->f_14))) + 1u;
    }
    else
    {
        esi = 0u;
    }
    t1 = (struct o_10127280_v4 *)(((unsigned char *)self + XI_BY(0x20, 0x34) + ((int32_t)((uint32_t)esi)) * XI_BY(2048, 2120)));
    if ((uint32_t)((int16_t)((uintptr_t)self->f_16)) != esi)
    {
        eax = esi;
    }
    else
    {
        eax = esi;
        ecx = (uintptr_t)t1;
        edi = (uintptr_t)t1;
        if (((int16_t)((uintptr_t)self->f_1a)) > 50)
        {
            if (((struct o_10127280_v4 *)edi)->f_c != ((struct o_10127280_v4 *)ecx)->f_c)
            {
                goto L_101272d6;
            }
        L_101272b6:;
            self->f_1a = (uint16_t)((uint16_t)(self->f_1a - 1u));
            if (((int32_t)((uint32_t)eax + 1u)) < 100)
            {
                eax = (uint32_t)eax + 1u;
            }
            else
            {
                eax = 0u;
            }
            if (((struct o_10127280_v4 *)edi)->f_c == (*(void **)((unsigned char *)self + XI_BY(0x2c, 0x40) + ((int32_t)((uint32_t)eax)) * XI_BY(2048, 2120))))
            {
                goto L_101272b6;
            }
            ecx = (uintptr_t)(((unsigned char *)self + XI_BY(0x20, 0x34) + ((int32_t)((uint32_t)eax)) * XI_BY(2048, 2120)));
        L_101272d6:;
            self->f_16 = (uint16_t)((uint16_t)eax);
            t2 = ((struct o_10127280_v14 *)ecx)->f_c;
            self->f_0 = (void *)t2;
            eax = t2;
        }
    }
    t3 = self->f_1a;
    self->f_14 = (uint16_t)((uint16_t)esi);
    if (((uint16_t)t3) != 0u)
    {
        eax = ((uint32_t)eax & 0xffff0000u) | t3;
    }
    else
    {
        eax = ((uint32_t)eax & 0xffff0000u) | t3;
        self->f_16 = (uint16_t)((uint16_t)esi);
    }
    self->f_1a = (uint16_t)((uint16_t)(((uint32_t)eax) + 1u));
    edi = (uintptr_t)(((unsigned char *)self + XI_BY(0x20, 0x34) + ((int32_t)((uint32_t)((int16_t)esi))) * XI_BY(2048, 2120)));
    eax = 0u;
    ecx = 0x200u;
    while ((uint32_t)ecx)
    {
        ((struct o_100013c0_t3 *)edi)->f_0 = (uint32_t)eax;
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ecx--;
    }
    *out_edx = (uintptr_t)self;
    return (uintptr_t)(((unsigned char *)self + XI_BY(0x20, 0x34) + ((int32_t)((uint32_t)((int16_t)((uintptr_t)self->f_14)))) * XI_BY(2048, 2120)));
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkMsgWinData_fn_10127280(a0, a1, a2) ((uint32_t)(uintptr_t)CTkMsgWinData_fn_10127280((struct o_10127280_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2)))
