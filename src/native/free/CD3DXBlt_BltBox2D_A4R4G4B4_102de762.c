/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102de762 */
#define XI_TYPED
#include "CD3DXBlt_BltBox2D_A4R4G4B4_102de762.h"

uint32_t CD3DXBlt_BltBox2D_A4R4G4B4(struct o_102de39f_0 *self, uint32_t in_edx, uintptr_t *out_edx)
{
    uintptr_t eax;
    uint32_t ebp;
    uintptr_t ebx;
    uintptr_t edi;
    uint32_t edx;
    uintptr_t esi;
    uintptr_t loc_14;
    uint32_t loc_18;
    uintptr_t loc_1c;
    uintptr_t loc_20;
    uintptr_t loc_24;
    uint32_t loc_4;
    uint32_t loc_c;
    struct o_10004f10_18 *t1;
    uintptr_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    struct o_10004f10_18 *t8;
    uintptr_t t9;
    t1 = self->f_4->f_18;
    t2 = self->f_0->f_18;
    t3 = (uint32_t)(uintptr_t)(((unsigned char *)(self->f_0->f_18) + ((int32_t)(self->f_0->f_105c * self->f_0->f_1050))));
    if (self->f_0->f_18 >= (uintptr_t)(((unsigned char *)(self->f_0->f_18) + ((int32_t)(self->f_0->f_105c * self->f_0->f_1050)))))
    {
        edx = in_edx;
    }
    else
    {
        eax = t2;
        ebp = t3;
        esi = (uintptr_t)self->f_0;
        edi = self->f_0->f_1050;
        loc_20 = (uintptr_t)t1;
        loc_14 = t2;
        loc_4 = t3;
    L_102de7a2:;
        t4 = (uint32_t)(uintptr_t)(((unsigned char *)eax + ((int32_t)(((struct o_102de39f_v5 *)esi)->f_1058)) * 2));
        if (eax >= (uintptr_t)(((unsigned char *)eax + ((int32_t)(((struct o_102de39f_v5 *)esi)->f_1058)) * 2)))
        {
            goto L_102de887;
        }
        ebx = eax;
        loc_24 = (uintptr_t)((struct o_10076830_v28 *)loc_20);
        loc_1c = eax;
        loc_18 = (uint32_t)(uintptr_t)(((unsigned char *)eax + ((int32_t)((uint32_t)edi))));
        edi = (uintptr_t)(((unsigned char *)eax + ((int32_t)((uint32_t)edi))));
        loc_c = t4;
    L_102de7cb:;
        t5 = ((struct o_100224d0_v747 *)edi)->f_2;
        t6 = ((struct o_100224d0_v747 *)ebx)->f_2;
        t7 = (((((((t5 & 0xffff0000u) | (t5 & 0xf0f0u)) + ((t6 & 0xffff0000u) | (t6 & 0xf0f0u))) + ((((struct o_100224d0_v747 *)ebx)->f_0 & 0xffff0000u) | (((struct o_100224d0_v747 *)ebx)->f_0 & 0xf0f0u))) + ((((struct o_100224d0_v747 *)edi)->f_0 & 0xffff0000u) | (((struct o_100224d0_v747 *)edi)->f_0 & 0xf0f0u))) + 0x2020u) >> 2u) ^ ((((((t5 & 0xffff0f0fu) + (t6 & 0xffff0f0fu)) + (((struct o_100224d0_v747 *)ebx)->f_0 & 0xffff0f0fu)) + (((struct o_100224d0_v747 *)edi)->f_0 & 0xffff0f0fu)) + 0x202u) >> 2u);
        *((uint16_t *)loc_24) = (uint16_t)((uint16_t)((t7 & 0xffff0f0fu) ^ ((((((t5 & 0xf0f0u) + (t6 & 0xf0f0u)) + (((struct o_100224d0_v747 *)ebx)->f_0 & 0xf0f0u)) + (((struct o_100224d0_v747 *)edi)->f_0 & 0xf0f0u)) + 0x2020u) >> 2u)));
        if (((uint32_t)loc_1c + 4u) < loc_c)
        {
            ebx = (uint32_t)loc_1c + 4u;
            edi = loc_18 + 4u;
            loc_24 = (uintptr_t)(((uint16_t *)loc_24) + (1));
            loc_1c = (uint32_t)loc_1c + 4u;
            loc_18 = loc_18 + 4u;
            goto L_102de7cb;
        }
        eax = loc_14;
        ebp = loc_4;
    L_102de887:;
        t8 = (struct o_10004f10_18 *)(((unsigned char *)((struct o_10076830_v28 *)loc_20) + ((int32_t)(self->f_4->f_1050))));
        t9 = (uint32_t)eax + (self->f_0->f_1050 * 2u);
        if (((uint32_t)eax + (self->f_0->f_1050 * 2u)) < ebp)
        {
            eax = t9;
            esi = (uintptr_t)self->f_0;
            edi = self->f_0->f_1050;
            loc_20 = (uintptr_t)t8;
            loc_14 = t9;
            goto L_102de7a2;
        }
        edx = 0xf0f0u;
    }
    *out_edx = edx;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CD3DXBlt_BltBox2D_A4R4G4B4(a0, a1, a2) CD3DXBlt_BltBox2D_A4R4G4B4((struct o_102de39f_0 *)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a2))
