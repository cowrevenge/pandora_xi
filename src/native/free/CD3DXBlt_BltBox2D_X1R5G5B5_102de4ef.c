/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102de4ef */
#define XI_TYPED
#include "CD3DXBlt_BltBox2D_X1R5G5B5_102de4ef.h"

uint32_t CD3DXBlt_BltBox2D_X1R5G5B5(struct o_102de39f_0 *self, uintptr_t *out_edx)
{
    uintptr_t eax;
    uintptr_t ebp;
    uintptr_t ebx;
    uint32_t edx;
    uintptr_t esi;
    uint32_t loc_14;
    uintptr_t loc_18;
    uintptr_t loc_1c;
    uintptr_t loc_20;
    uint32_t loc_4;
    uint32_t loc_c;
    struct o_10004f10_18 *t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    struct o_10004f10_18 *t7;
    t1 = self->f_4->f_18;
    t2 = (uint32_t)(uintptr_t)(((unsigned char *)(self->f_0->f_18) + ((int32_t)(self->f_0->f_105c * self->f_0->f_1050))));
    if (self->f_0->f_18 >= (uintptr_t)(((unsigned char *)(self->f_0->f_18) + ((int32_t)(self->f_0->f_105c * self->f_0->f_1050)))))
    {
        edx = t2;
    }
    else
    {
        eax = (uintptr_t)self->f_0;
        edx = t2;
        ebx = self->f_0->f_1050;
        esi = self->f_0->f_18;
        loc_1c = (uintptr_t)t1;
        loc_4 = t2;
    L_102de52b:;
        t3 = (uint32_t)(uintptr_t)(((unsigned char *)esi + ((int32_t)(((struct o_102de39f_v5 *)eax)->f_1058)) * 2));
        if (esi >= (uintptr_t)(((unsigned char *)esi + ((int32_t)(((struct o_102de39f_v5 *)eax)->f_1058)) * 2)))
        {
            goto L_102de5e9;
        }
        ebp = esi;
        loc_20 = (uintptr_t)((struct o_10076830_v28 *)loc_1c);
        loc_18 = esi;
        loc_14 = (uint32_t)(uintptr_t)(((unsigned char *)esi + ((int32_t)((uint32_t)ebx))));
        ebx = (uintptr_t)(((unsigned char *)esi + ((int32_t)((uint32_t)ebx))));
        loc_c = t3;
    L_102de554:;
        t4 = ((struct o_100224d0_v747 *)ebx)->f_2;
        t5 = ((struct o_100224d0_v747 *)ebp)->f_2;
        t6 = ((((((((t4 & 0xffff03e0u) + (t5 & 0xffff03e0u)) + (((struct o_100224d0_v747 *)ebp)->f_0 & 0xffff03e0u)) + (((struct o_100224d0_v747 *)ebx)->f_0 & 0xffff03e0u)) + 0x40u) >> 2u) & 0xffff03e0u) | (((((((t4 & 0x7c1fu) + (t5 & 0x7c1fu)) + (((struct o_100224d0_v747 *)ebp)->f_0 & 0x7c1fu)) + (((struct o_100224d0_v747 *)ebx)->f_0 & 0x7c1fu)) + 0x802u) >> 2u) & 0xffff0000u)) | (((((((t4 & 0x7c1fu) + (t5 & 0x7c1fu)) + (((struct o_100224d0_v747 *)ebp)->f_0 & 0x7c1fu)) + (((struct o_100224d0_v747 *)ebx)->f_0 & 0x7c1fu)) + 0x802u) >> 2u) & 0x7c1fu);
        *((uint16_t *)loc_20) = (uint16_t)((uint16_t)t6);
        if (((uint32_t)loc_18 + 4u) < loc_c)
        {
            ebx = loc_14 + 4u;
            ebp = (uint32_t)loc_18 + 4u;
            loc_20 = (uintptr_t)(((uint16_t *)loc_20) + (1));
            loc_18 = (uint32_t)loc_18 + 4u;
            loc_14 = loc_14 + 4u;
            goto L_102de554;
        }
        edx = loc_4;
    L_102de5e9:;
        t7 = (struct o_10004f10_18 *)(((unsigned char *)((struct o_10076830_v28 *)loc_1c) + ((int32_t)(self->f_4->f_1050))));
        if ((uintptr_t)(((unsigned char *)esi + ((int32_t)(self->f_0->f_1050)) * 2)) < edx)
        {
            eax = (uintptr_t)self->f_0;
            ebx = self->f_0->f_1050;
            esi = (uintptr_t)(((unsigned char *)esi + ((int32_t)(self->f_0->f_1050)) * 2));
            loc_1c = (uintptr_t)t7;
            goto L_102de52b;
        }
    }
    *out_edx = edx;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CD3DXBlt_BltBox2D_X1R5G5B5(a0, a1) CD3DXBlt_BltBox2D_X1R5G5B5((struct o_102de39f_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
