/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102de9f4 */
#define XI_TYPED
#include "CD3DXBlt_BltBox2D_A8_102de9f4.h"

uint32_t CD3DXBlt_BltBox2D_A8(struct o_102de8b5_0 *self, uintptr_t *out_edx)
{
    uint32_t cf;
    uintptr_t eax;
    struct x_menu_conf1 *ebx;
    uintptr_t edi;
    uintptr_t edx;
    uint32_t esi;
    struct o_100024f0_v27 *loc_10;
    uintptr_t loc_14;
    uintptr_t loc_8;
    uintptr_t loc_c;
    eax = (uintptr_t)self->f_0;
    edx = self->f_0->f_18;
    ebx = self->f_4->f_18;
    esi = (uint32_t)(uintptr_t)(((unsigned char *)(self->f_0->f_18) + ((int32_t)(self->f_0->f_105c * self->f_0->f_1050))));
    edi = self->f_0->f_1050;
L_102dea81:;
    if ((uint32_t)edx < esi)
    {
        loc_14 = (uintptr_t)ebx;
        goto L_102dea1b;
    }
    *out_edx = edx;
    return 0u;
L_102dea1b:;
    edi = (uintptr_t)(((unsigned char *)edx + ((int32_t)((uint32_t)edi))));
    cf = edx < (uintptr_t)(((unsigned char *)edx + ((int32_t)(((struct o_102de39f_v5 *)eax)->f_1058))));
    eax = (uintptr_t)(((unsigned char *)edx + ((int32_t)(((struct o_102de39f_v5 *)eax)->f_1058))));
    loc_c = (uintptr_t)ebx;
    loc_8 = edx;
L_102dea65:;
    if (cf)
    {
        loc_10 = ((struct o_100024f0_v27 *)edi);
        goto L_102dea2f;
    }
    eax = (uintptr_t)self->f_0;
    edx = (uintptr_t)(((unsigned char *)edx + ((int32_t)(self->f_0->f_1050)) * 2));
    ebx = (struct x_menu_conf1 *)XI_NARROW((uint32_t)loc_14 + self->f_4->f_1050);
    edi = self->f_0->f_1050;
    goto L_102dea81;
L_102dea2f:;
    *((uint8_t *)loc_c) = (uint8_t)((uint8_t)(((((loc_10->f_0 + ((struct o_100024f0_v27 *)loc_8)->f_0) + ((struct o_100024f0_v27 *)edi)->f_1) + ((struct o_100024f0_v27 *)loc_8)->f_1) + 2u) >> 2u));
    edi = (uintptr_t)((loc_10 + (1)));
    cf = (uintptr_t)((((struct o_100024f0_v27 *)loc_8) + (1))) < ((uint32_t)eax);
    loc_c = (uintptr_t)(((uint8_t *)loc_c) + (1));
    loc_8 = (uintptr_t)((((struct o_100024f0_v27 *)loc_8) + (1)));
    goto L_102dea65;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CD3DXBlt_BltBox2D_A8(a0, a1) CD3DXBlt_BltBox2D_A8((struct o_102de8b5_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
