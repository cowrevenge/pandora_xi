/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102f49e8 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "CD3DXText_OnLostDevice_102f49e8.h"

uint32_t CD3DXText_OnLostDevice(struct o_102f49e8_0 *self, uint32_t in_edx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t eax;
    uint32_t ebx;
    uint32_t ecx;
    uintptr_t edx;
    uintptr_t esi;
    struct o_10009120_t3 *t1;
    uintptr_t t2;
    struct o_10009120_t3 **t3;
    struct o_10009120_t3 *t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    if (self->f_4 == 0)
    {
        edx = in_edx;
    }
    else
    {
        eax = (uintptr_t)self->f_4;
        if (self->f_64 == 0u)
        {
            edx = in_edx;
        }
        else
        {
            ecx = self->f_64;
            *out_edx = (uintptr_t)(*((struct o_10009120_t3 **)eax));
            t1 = *((struct o_10009120_t3 **)eax);
            XI_CALL_AT(-8, (uintptr_t)t1->f_e0, 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 2u, (uintptr_t)((struct o_10009120_t3 **)eax), (uintptr_t)ecx);
            t2 = (*out_edx);
            self->f_64 = 0u;
            edx = t2;
        }
        if (self->f_68 != 0u)
        {
            ecx = self->f_68;
            t3 = self->f_4;
            *out_edx = (uintptr_t)(*self->f_4);
            t4 = *self->f_4;
            XI_CALL_AT(-8, (uintptr_t)t4->f_e0, 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 2u, (uintptr_t)t3, (uintptr_t)ecx);
            t5 = (*out_edx);
            self->f_68 = 0u;
            edx = t5;
        }
    }
    if (self->f_c != 0)
    {
        eax = (uintptr_t)self->f_c;
        *out_edx = edx;
        XI_CALL_AT(-8, (uintptr_t)(*((struct o_10005a40_v6463 **)eax))->f_20, 0x12u, (uintptr_t)0u, (uintptr_t)(*((struct o_10005a40_v6463 **)eax)), (uintptr_t)0u, 1u, (uintptr_t)((struct o_10005a40_v6463 **)eax));
        t6 = (*out_edx);
        edx = t6;
    }
    if (self->f_50 != 0u)
    {
        ebx = 8u;
        esi = (uintptr_t)(&self->f_10);
    L_102f4a39:;
        if ((*(struct o_100030c0_v5 ***)((unsigned char *)((struct o_102f49e8_v21 *)esi) + XI_BY(0x20, 0x40))) != 0)
        {
            eax = (uintptr_t)(*(struct o_100030c0_v5 ***)((unsigned char *)((struct o_102f49e8_v21 *)esi) + XI_BY(0x20, 0x40)));
            *out_edx = edx;
            XI_CALL_AT(-12, (uintptr_t)(*((struct o_100030c0_v5 **)eax))->f_8, 0x12u, (uintptr_t)0u, (uintptr_t)(*((struct o_100030c0_v5 **)eax)), (uintptr_t)0u, 1u, (uintptr_t)((struct o_100030c0_v5 **)eax));
            t7 = (*out_edx);
            *(struct o_100030c0_v5 ***)((unsigned char *)((struct o_102f49e8_v21 *)esi) + XI_BY(0x20, 0x40)) = 0;
            edx = t7;
        }
        if ((*(struct o_100030c0_v5 ***)((unsigned char *)((struct o_102f49e8_v21 *)esi))) != 0)
        {
            eax = (uintptr_t)(*(struct o_100030c0_v5 ***)((unsigned char *)((struct o_102f49e8_v21 *)esi)));
            *out_edx = edx;
            XI_CALL_AT(-12, (uintptr_t)(*((struct o_100030c0_v5 **)eax))->f_8, 0x12u, (uintptr_t)0u, (uintptr_t)(*((struct o_100030c0_v5 **)eax)), (uintptr_t)0u, 1u, (uintptr_t)((struct o_100030c0_v5 **)eax));
            t8 = (*out_edx);
            *(struct o_100030c0_v5 ***)((unsigned char *)((struct o_102f49e8_v21 *)esi)) = 0;
            edx = t8;
        }
        if (ebx != 1u)
        {
            ebx = ebx - 1u;
            esi = (uintptr_t)(((unsigned char *)((struct o_102f49e8_v21 *)esi) + XI_BY(0x4, 0x8)));
            goto L_102f4a39;
        }
    }
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CD3DXText_OnLostDevice(a0, a1, a2, a3) (XI_SP(a2) CD3DXText_OnLostDevice((struct o_102f49e8_0 *)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a3)))
