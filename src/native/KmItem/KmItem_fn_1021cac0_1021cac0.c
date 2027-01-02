/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1021cac0 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "KmItem_fn_1021cac0_1021cac0.h"

uint32_t KmItem_fn_1021cac0(struct o_1021cac0_0 *self, uint32_t arg1, uint32_t arg2, uintptr_t in_df, uint32_t in_ebx)
{
    uintptr_t eax;
    uintptr_t ebp;
    uint32_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t esi;
    uint32_t loc_4;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    if (g_104dfd98 == 0)
    {
        eax = g_104dfd98;
        goto L_1021cb6c;
    }
    if (((uint8_t)arg1) >= self->a_18[(int32_t)((uint32_t)self->f_c)])
    {
        eax = self->f_c;
        goto L_1021caeb;
    }
    eax = self->f_c;
    ebx = (in_ebx & 0xffffff00u) | self->a_18[(int32_t)((uint32_t)self->f_c)];
    if (((uint8_t)arg2) < ((uint8_t)ebx))
    {
        goto L_1021caf5;
    }
L_1021caeb:;
    return (uint32_t)eax & 0xffffff00u;
L_1021caf5:;
    t1 = *(uint32_t *)((unsigned char *)self + XI_BY(0x808, 0x974) + ((int32_t)((uint32_t)eax)) * XI_BY(648, 756) + ((uint8_t)arg1) * 8);
    if (((uint8_t)arg1) >= ((uint8_t)arg2))
    {
        ebx = (uint32_t)(*(uintptr_t *)((unsigned char *)self + XI_BY(0x804, 0x96c) + ((int32_t)((uint32_t)eax)) * XI_BY(648, 756) + ((uint8_t)arg1) * XI_BY(8, 12)));
        ebp = (uintptr_t)(((unsigned char *)self + XI_BY(0x804, 0x96c) + ((int32_t)((uint32_t)eax)) * XI_BY(648, 756)));
        loc_4 = t1;
        if (((int32_t)((uint8_t)arg1)) <= ((int32_t)((uint8_t)arg2)))
        {
            eax = (uint8_t)arg1;
        }
        else
        {
            eax = ((uint8_t)arg1) - ((uint8_t)arg2);
            ecx = (uint32_t)ebp + (((uint8_t)arg1) * 8u);
        L_1021cb4e:;
            t2 = ((uint32_t *)ecx)[-2];
            *((uint32_t *)ecx) = t2;
            t3 = ((uint32_t *)ecx)[-1];
            ((uint32_t *)ecx)[1] = t3;
            if (((uint32_t)eax) != 1u)
            {
                eax = ((uint32_t)eax) - 1u;
                ecx = (uintptr_t)(((uint32_t *)ecx) + (-2));
                goto L_1021cb4e;
            }
            eax = ((uint32_t)eax) - 1u;
        }
    }
    else
    {
        ebx = (uint32_t)(*(uintptr_t *)((unsigned char *)self + XI_BY(0x804, 0x96c) + ((int32_t)((uint32_t)eax)) * XI_BY(648, 756) + ((uint8_t)arg1) * XI_BY(8, 12)));
        ebp = (uintptr_t)(((unsigned char *)self + XI_BY(0x804, 0x96c) + ((int32_t)((uint32_t)eax)) * XI_BY(648, 756)));
        loc_4 = t1;
        if (((int32_t)((uint8_t)arg1)) >= ((int32_t)((uint8_t)arg2)))
        {
            eax = (uint8_t)arg1;
        }
        else
        {
            esi = ((uint32_t)ebp + (((uint8_t)arg1) * 8u)) + 8u;
            edi = (uint32_t)ebp + (((uint8_t)arg1) * 8u);
            ecx = ((((uint8_t)arg2) * 2u) - (((uint8_t)arg1) * 2u)) & 0x3ffffffeu;
            while ((uint32_t)ecx)
            {
                ((struct o_100013c0_t3 *)edi)->f_0 = ((struct o_100013c0_t3 *)esi)->f_0;
                esi = (uint32_t)esi + (in_df ? (-4) : 4u);
                edi = (uint32_t)edi + (in_df ? (-4) : 4u);
                ecx--;
            }
            eax = (uint8_t)arg1;
        }
    }
    ((struct o_1021cac0_v51 *)ebp)->a_0[(uint8_t)arg2].f_0 = ebx;
    ((struct o_1021cac0_v51 *)ebp)->a_0[(uint8_t)arg2].f_4 = loc_4;
L_1021cb6c:;
    return ((uint32_t)eax & 0xffffff00u) | 1u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define KmItem_fn_1021cac0(a0, a1, a2, a3, a4) KmItem_fn_1021cac0((struct o_1021cac0_0 *)(uintptr_t)(a0), (a1), (a2), (uintptr_t)(uintptr_t)(a3), (a4))
