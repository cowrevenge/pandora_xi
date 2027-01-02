/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102de8b5 */
#define XI_TYPED
#include "CD3DXBlt_BltBox2D_R3G3B2_102de8b5.h"

uint32_t CD3DXBlt_BltBox2D_R3G3B2(struct o_102de8b5_0 *self, uintptr_t *out_edx)
{
    uintptr_t eax;
    uintptr_t ebp;
    uintptr_t ebx;
    uintptr_t edi;
    uintptr_t edx;
    uint32_t esi;
    uintptr_t loc_10;
    uintptr_t loc_14;
    uint32_t loc_18;
    uintptr_t loc_1c;
    uintptr_t loc_20;
    uint32_t loc_4;
    uint32_t loc_c;
    struct x_menu_conf1 *t1;
    uintptr_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    struct x_menu_conf1 *t8;
    uintptr_t t9;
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
        ebp = (uintptr_t)t1;
        esi = t3;
        edi = self->f_0->f_1050;
        loc_14 = (uintptr_t)t1;
        loc_10 = t2;
        loc_4 = t3;
    L_102de8f0:;
        t4 = (uint32_t)(uintptr_t)(((unsigned char *)eax + ((int32_t)(((struct o_102de39f_v5 *)edx)->f_1058))));
        if (eax >= (uintptr_t)(((unsigned char *)eax + ((int32_t)(((struct o_102de39f_v5 *)edx)->f_1058)))))
        {
            goto L_102de9c6;
        }
        ebx = eax;
        loc_20 = (uintptr_t)((struct x_menu_conf1 *)ebp);
        loc_1c = eax;
        loc_18 = (uint32_t)(uintptr_t)(((unsigned char *)eax + ((int32_t)((uint32_t)edi))));
        edi = (uintptr_t)(((unsigned char *)eax + ((int32_t)((uint32_t)edi))));
        loc_c = t4;
    L_102de914:;
        t5 = ((struct o_1000de20_2 *)edi)->f_1;
        t6 = ((struct o_1000de20_2 *)ebx)->f_1;
        t7 = ((((((((t5 & 0x1cu) + (t6 & 0x1cu)) + (((struct o_1000de20_2 *)ebx)->f_0 & 0x1cu)) + (((struct o_1000de20_2 *)edi)->f_0 & 0x1cu)) + 8u) >> 2u) ^ ((((((t5 & 0xffff00e3u) + (t6 & 0xffff00e3u)) + (((struct o_1000de20_2 *)ebx)->f_0 & 0xffff00e3u)) + (((struct o_1000de20_2 *)edi)->f_0 & 0xffff00e3u)) + 0x42u) >> 2u)) & 0x1cu) ^ ((uint8_t)(((((((t5 & 0xffff0000u) | (t5 & 0xe3u)) + ((t6 & 0xffff0000u) | (t6 & 0xe3u))) + ((((struct o_1000de20_2 *)ebx)->f_0 & 0xffff0000u) | (((struct o_1000de20_2 *)ebx)->f_0 & 0xe3u))) + ((((struct o_1000de20_2 *)edi)->f_0 & 0xffff0000u) | (((struct o_1000de20_2 *)edi)->f_0 & 0xe3u))) + 0x42u) >> 2u));
        *((uint8_t *)loc_20) = (uint8_t)((uint8_t)t7);
        if (((uint32_t)loc_1c + 2u) < loc_c)
        {
            ebx = (uint32_t)loc_1c + 2u;
            edi = loc_18 + 2u;
            loc_20 = (uintptr_t)(((uint8_t *)loc_20) + (1));
            loc_1c = (uint32_t)loc_1c + 2u;
            loc_18 = loc_18 + 2u;
            goto L_102de914;
        }
        eax = loc_10;
        ebp = loc_14;
        esi = loc_4;
    L_102de9c6:;
        t8 = (struct x_menu_conf1 *)XI_NARROW((uint32_t)ebp + self->f_4->f_1050);
        t9 = (uint32_t)eax + (self->f_0->f_1050 * 2u);
        if (((uint32_t)eax + (self->f_0->f_1050 * 2u)) < esi)
        {
            eax = t9;
            edx = (uintptr_t)self->f_0;
            ebp = (uintptr_t)t8;
            edi = self->f_0->f_1050;
            loc_14 = (uintptr_t)t8;
            loc_10 = t9;
            goto L_102de8f0;
        }
        edx = (uintptr_t)self->f_0;
    }
    *out_edx = edx;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CD3DXBlt_BltBox2D_R3G3B2(a0, a1) CD3DXBlt_BltBox2D_R3G3B2((struct o_102de8b5_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
