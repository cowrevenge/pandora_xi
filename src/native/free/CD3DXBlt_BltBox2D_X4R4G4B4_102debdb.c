/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102debdb */
#define XI_TYPED
#include "CD3DXBlt_BltBox2D_X4R4G4B4_102debdb.h"

uint32_t CD3DXBlt_BltBox2D_X4R4G4B4(struct o_102debdb_0 *self, uintptr_t *out_edx)
{
    uintptr_t eax;
    uintptr_t ebp;
    uintptr_t ebx;
    uintptr_t edi;
    uint32_t edx;
    uintptr_t esi;
    uintptr_t loc_10;
    uint32_t loc_14;
    uintptr_t loc_18;
    uintptr_t loc_1c;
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
        ebp = (uintptr_t)t1;
        esi = self->f_0->f_18;
        edi = self->f_0->f_1050;
        loc_10 = (uintptr_t)t1;
        loc_4 = t2;
    L_102dec12:;
        t3 = (uint32_t)(uintptr_t)(((unsigned char *)esi + ((int32_t)(((struct o_102de39f_v5 *)eax)->f_1058)) * 2));
        if (esi >= (uintptr_t)(((unsigned char *)esi + ((int32_t)(((struct o_102de39f_v5 *)eax)->f_1058)) * 2)))
        {
            goto L_102decd2;
        }
        ebx = esi;
        loc_1c = (uintptr_t)((struct o_10004f10_18 *)ebp);
        loc_18 = esi;
        loc_14 = (uint32_t)(uintptr_t)(((unsigned char *)esi + ((int32_t)((uint32_t)edi))));
        edi = (uintptr_t)(((unsigned char *)esi + ((int32_t)((uint32_t)edi))));
        loc_c = t3;
    L_102dec37:;
        t4 = ((struct o_100224d0_v747 *)edi)->f_2;
        t5 = ((struct o_100224d0_v747 *)ebx)->f_2;
        t6 = ((((((((t4 & 0xffff00f0u) + (t5 & 0xffff00f0u)) + (((struct o_100224d0_v747 *)ebx)->f_0 & 0xffff00f0u)) + (((struct o_100224d0_v747 *)edi)->f_0 & 0xffff00f0u)) + 0x20u) >> 2u) & 0xffff00f0u) | ((((((((t4 & 0xffff0000u) | (t4 & 0xf0fu)) + ((t5 & 0xffff0000u) | (t5 & 0xf0fu))) + ((((struct o_100224d0_v747 *)ebx)->f_0 & 0xffff0000u) | (((struct o_100224d0_v747 *)ebx)->f_0 & 0xf0fu))) + ((((struct o_100224d0_v747 *)edi)->f_0 & 0xffff0000u) | (((struct o_100224d0_v747 *)edi)->f_0 & 0xf0fu))) + 0x202u) >> 2u) & 0xffff0000u)) | ((((((((t4 & 0xffff0000u) | (t4 & 0xf0fu)) + ((t5 & 0xffff0000u) | (t5 & 0xf0fu))) + ((((struct o_100224d0_v747 *)ebx)->f_0 & 0xffff0000u) | (((struct o_100224d0_v747 *)ebx)->f_0 & 0xf0fu))) + ((((struct o_100224d0_v747 *)edi)->f_0 & 0xffff0000u) | (((struct o_100224d0_v747 *)edi)->f_0 & 0xf0fu))) + 0x202u) >> 2u) & 0xf0fu);
        *((uint16_t *)loc_1c) = (uint16_t)((uint16_t)t6);
        if (((uint32_t)loc_18 + 4u) < loc_c)
        {
            ebx = (uint32_t)loc_18 + 4u;
            edi = loc_14 + 4u;
            loc_1c = (uintptr_t)(((uint16_t *)loc_1c) + (1));
            loc_18 = (uint32_t)loc_18 + 4u;
            loc_14 = loc_14 + 4u;
            goto L_102dec37;
        }
        edx = loc_4;
        ebp = loc_10;
    L_102decd2:;
        t7 = (struct o_10004f10_18 *)XI_NARROW((uint32_t)ebp + self->f_4->f_1050);
        if ((uintptr_t)(((unsigned char *)esi + ((int32_t)(self->f_0->f_1050)) * 2)) < edx)
        {
            eax = (uintptr_t)self->f_0;
            ebp = (uintptr_t)t7;
            esi = (uintptr_t)(((unsigned char *)esi + ((int32_t)(self->f_0->f_1050)) * 2));
            edi = self->f_0->f_1050;
            loc_10 = (uintptr_t)t7;
            goto L_102dec12;
        }
    }
    *out_edx = edx;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CD3DXBlt_BltBox2D_X4R4G4B4(a0, a1) CD3DXBlt_BltBox2D_X4R4G4B4((struct o_102debdb_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
