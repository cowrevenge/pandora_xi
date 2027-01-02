/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102dea8f */
#define XI_TYPED
#include "CD3DXBlt_BltBox2D_A8R3G3B2_102dea8f.h"

uint32_t CD3DXBlt_BltBox2D_A8R3G3B2(struct o_102de39f_0 *self, uintptr_t *out_edx)
{
    uintptr_t eax;
    uintptr_t ebp;
    uintptr_t ebx;
    uint32_t edi;
    uintptr_t edx;
    uintptr_t loc_10;
    uint32_t loc_14;
    uintptr_t loc_18;
    uintptr_t loc_20;
    uintptr_t loc_24;
    uint32_t loc_4;
    uint32_t loc_c;
    struct o_10004f10_18 *t1;
    uintptr_t t10;
    uintptr_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    struct o_10004f10_18 *t9;
    t1 = self->f_4->f_18;
    t2 = self->f_0->f_18;
    t3 = (uint32_t)(uintptr_t)(((unsigned char *)(self->f_0->f_18) + ((int32_t)(self->f_0->f_105c * self->f_0->f_1050))));
    if (self->f_0->f_18 >= (uintptr_t)(((unsigned char *)(self->f_0->f_18) + ((int32_t)(self->f_0->f_105c * self->f_0->f_1050)))))
    {
        edx = (uintptr_t)self->f_0;
    }
    else
    {
        eax = t2;
        edx = (uintptr_t)self->f_0;
        ebp = self->f_0->f_1050;
        edi = t3;
        loc_20 = (uintptr_t)t1;
        loc_10 = t2;
        loc_4 = t3;
    L_102deacf:;
        t4 = (uint32_t)(uintptr_t)(((unsigned char *)eax + ((int32_t)(((struct o_102de39f_v5 *)edx)->f_1058)) * 2));
        if (eax >= (uintptr_t)(((unsigned char *)eax + ((int32_t)(((struct o_102de39f_v5 *)edx)->f_1058)) * 2)))
        {
            goto L_102debad;
        }
        ebx = eax;
        loc_24 = (uintptr_t)((struct o_10076830_v28 *)loc_20);
        loc_18 = eax;
        loc_14 = (uint32_t)(uintptr_t)(((unsigned char *)eax + ((int32_t)((uint32_t)ebp))));
        ebp = (uintptr_t)(((unsigned char *)eax + ((int32_t)((uint32_t)ebp))));
        loc_c = t4;
    L_102deaf8:;
        t5 = ((struct o_100224d0_v747 *)ebp)->f_2;
        t6 = ((struct o_100224d0_v747 *)ebx)->f_2;
        t7 = ((uint8_t)(((((((t5 & 0xffff0000u) | (t5 & 0xe3u)) + ((t6 & 0xffff0000u) | (t6 & 0xe3u))) + ((((struct o_100224d0_v747 *)ebp)->f_0 & 0xffff0000u) | (((struct o_100224d0_v747 *)ebp)->f_0 & 0xe3u))) + ((((struct o_100224d0_v747 *)ebx)->f_0 & 0xffff0000u) | (((struct o_100224d0_v747 *)ebx)->f_0 & 0xe3u))) + 0x42u) >> 2u)) ^ ((uint8_t)(((((((t5 & 0xffff0000u) | (t5 & 0xff1cu)) + ((t6 & 0xffff0000u) | (t6 & 0xff1cu))) + ((((struct o_100224d0_v747 *)ebp)->f_0 & 0xffff0000u) | (((struct o_100224d0_v747 *)ebp)->f_0 & 0xff1cu))) + ((((struct o_100224d0_v747 *)ebx)->f_0 & 0xffff0000u) | (((struct o_100224d0_v747 *)ebx)->f_0 & 0xff1cu))) + 0x208u) >> 2u));
        t8 = ((((((((((t5 & 0xffff0000u) | (t5 & 0xe3u)) + ((t6 & 0xffff0000u) | (t6 & 0xe3u))) + ((((struct o_100224d0_v747 *)ebp)->f_0 & 0xffff0000u) | (((struct o_100224d0_v747 *)ebp)->f_0 & 0xe3u))) + ((((struct o_100224d0_v747 *)ebx)->f_0 & 0xffff0000u) | (((struct o_100224d0_v747 *)ebx)->f_0 & 0xe3u))) + 0x42u) >> 2u) & 0xffffff00u) | ((uint8_t)t7)) & 0xffff00e3u) ^ ((((((t5 & 0xff1cu) + (t6 & 0xff1cu)) + (((struct o_100224d0_v747 *)ebp)->f_0 & 0xff1cu)) + (((struct o_100224d0_v747 *)ebx)->f_0 & 0xff1cu)) + 0x208u) >> 2u);
        *((uint16_t *)loc_24) = (uint16_t)((uint16_t)t8);
        if (((uint32_t)loc_18 + 4u) < loc_c)
        {
            ebx = (uint32_t)loc_18 + 4u;
            ebp = loc_14 + 4u;
            loc_24 = (uintptr_t)(((uint16_t *)loc_24) + (1));
            loc_18 = (uint32_t)loc_18 + 4u;
            loc_14 = loc_14 + 4u;
            goto L_102deaf8;
        }
        eax = loc_10;
        edi = loc_4;
    L_102debad:;
        t9 = (struct o_10004f10_18 *)(((unsigned char *)((struct o_10076830_v28 *)loc_20) + ((int32_t)(self->f_4->f_1050))));
        t10 = (uint32_t)eax + (self->f_0->f_1050 * 2u);
        if (((uint32_t)eax + (self->f_0->f_1050 * 2u)) < edi)
        {
            eax = t10;
            edx = (uintptr_t)self->f_0;
            ebp = self->f_0->f_1050;
            loc_20 = (uintptr_t)t9;
            loc_10 = t10;
            goto L_102deacf;
        }
        edx = (uintptr_t)self->f_0;
    }
    *out_edx = edx;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CD3DXBlt_BltBox2D_A8R3G3B2(a0, a1) CD3DXBlt_BltBox2D_A8R3G3B2((struct o_102de39f_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
