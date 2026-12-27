/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101088c0 */
#define XI_TYPED
#include "GNString_Compare_RC8GNString_101088c0.h"

void GNString_Compare_RC8GNString(uint32_t pnx_entry, struct o_101088c0_1 *self, struct o_101088c0_2 *in_eax, struct o_101088c0_1 *in_ecx, uintptr_t in_edx, uintptr_t *out_edx)
{
    uintptr_t eax;
    uintptr_t edx;
    struct o_101088c0_2 *t1;
    struct o_101088c0_2 *t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    struct o_101088c0_t3 *t6;
    struct o_101088c0_2 *t7;
    struct o_101088c0_2 *t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (uintptr_t)in_eax;
            self = in_ecx;
            in_edx = (*out_edx);
            goto E_101088ce;
        case 2:
            eax = (uintptr_t)in_eax;
            self = in_ecx;
            edx = (*out_edx);
            goto E_101088d2;
        case 3:
            eax = (uintptr_t)in_eax;
            self = in_ecx;
            edx = (*out_edx);
            goto E_101088db;
        case 4:
            eax = (uintptr_t)in_eax;
            self = in_ecx;
            edx = (*out_edx);
            goto E_101088e1;
        case 5:
            eax = (uintptr_t)in_eax;
            self = in_ecx;
            edx = (*out_edx);
            goto E_10108904;
        case 6:
            eax = (uintptr_t)in_eax;
            self = in_ecx;
            edx = (*out_edx);
            goto E_1010890d;
        case 7:
            eax = (uintptr_t)in_eax;
            self = in_ecx;
            edx = (*out_edx);
            goto E_10108913;
        case 8:
            eax = (uintptr_t)in_eax;
            self = in_ecx;
            edx = (*out_edx);
            goto E_10108918;
        case 9:
            eax = (uintptr_t)in_eax;
            self = in_ecx;
            edx = (*out_edx);
            goto E_10108921;
        case 10:
            eax = (uintptr_t)in_eax;
            self = in_ecx;
            edx = (*out_edx);
            goto E_10108927;
        case 11:
            eax = (uintptr_t)in_eax;
            self = in_ecx;
            edx = (*out_edx);
            goto E_10108934;
        case 12:
            eax = (uintptr_t)in_eax;
            self = in_ecx;
            edx = (*out_edx);
            goto E_10108938;
        case 13:
            eax = (uintptr_t)in_eax;
            edx = (*out_edx);
            goto E_10108951;
        case 14:
            eax = (uintptr_t)in_eax;
            self = in_ecx;
            in_edx = (*out_edx);
            goto E_10108952;
        case 15:
            eax = (uintptr_t)in_eax;
            self = in_ecx;
            edx = (*out_edx);
            goto E_10108956;
        case 16:
            eax = (uintptr_t)in_eax;
            self = in_ecx;
            edx = (*out_edx);
            goto E_1010895d;
        case 17:
            eax = (uintptr_t)in_eax;
            self = in_ecx;
            edx = (*out_edx);
            goto E_10108980;
        case 18:
            eax = (uintptr_t)in_eax;
            edx = (*out_edx);
            goto E_10108989;
        default:
            break;
    }
E_101088c0:;
    if (self->f_8 == 0u)
    {
        eax = (uintptr_t)self->f_4;
        goto L_10108952;
    }
    eax = (uintptr_t)self->f_4;
E_101088ce:;
    if (eax == 0)
    {
        edx = in_edx;
        goto L_1010890d;
    }
    edx = in_edx;
L_101088d2:;
E_101088d2:;
    if (((struct o_101088c0_v55 *)eax)->f_8 == 0u)
    {
        edx = ((uint32_t)edx & 0xffff0000u) | ((struct o_101088c0_v55 *)eax)->f_8;
        goto L_1010890d;
    }
    edx = ((uint32_t)edx & 0xffff0000u) | ((struct o_101088c0_v55 *)eax)->f_8;
E_101088db:;
    if (self->f_8 <= ((uint16_t)edx))
    {
        goto L_1010890d;
    }
E_101088e1:;
    ((struct o_101088c0_t3 *)self->f_0)->f_4 = ((struct o_101088c0_2 *)eax);
    self->f_4->f_0 = (struct o_101088c0_t3 *)self->f_0;
    t1 = self->f_4;
    self->f_0 = (uintptr_t)t1;
    t2 = t1->f_4;
    t3 = self->f_0;
    self->f_4 = t2;
    ((struct o_101088c0_t3 *)t3)->f_4 = (struct o_101088c0_2 *)self;
    if (self->f_4 == 0)
    {
        edx = t3;
        goto L_1010890d;
    }
    eax = (uintptr_t)self->f_4;
    edx = t3;
E_10108904:;
    *((uintptr_t *)eax) = (uintptr_t)self;
    if (self->f_4 != 0)
    {
        eax = (uintptr_t)self->f_4;
        goto L_101088d2;
    }
L_1010890d:;
E_1010890d:;
    if (self->f_0 == 0)
    {
        eax = self->f_0;
        goto L_10108989;
    }
    eax = self->f_0;
L_10108913:;
E_10108913:;
    if ((*((uintptr_t *)eax)) == 0)
    {
        goto L_10108989;
    }
E_10108918:;
    if (((struct o_101088c0_v55 *)eax)->f_8 == 0u)
    {
        goto L_10108927;
    }
    edx = ((uint32_t)edx & 0xffff0000u) | ((struct o_101088c0_v55 *)eax)->f_8;
E_10108921:;
    if (self->f_8 >= ((uint16_t)edx))
    {
        goto L_10108989;
    }
L_10108927:;
E_10108927:;
    t4 = (uintptr_t)self->f_4;
    ((struct o_1001b0f0_v29 *)eax)->f_4 = t4;
    if (self->f_4 != 0)
    {
        eax = (uintptr_t)self->f_4;
    E_10108934:;
        *((uintptr_t *)eax) = self->f_0;
    }
E_10108938:;
    t5 = self->f_0;
    self->f_4 = (struct o_101088c0_2 *)t5;
    t6 = ((struct o_101088c0_t3 *)t5)->f_0;
    self->f_0 = (uintptr_t)t6;
    t6->f_4 = (struct o_101088c0_2 *)self;
    self->f_4->f_0 = (struct o_101088c0_t3 *)self;
    if (self->f_0 != 0)
    {
        eax = self->f_0;
        edx = t5;
        goto L_10108913;
    }
    eax = self->f_0;
    edx = t5;
E_10108951:;
    *out_edx = edx;
    return;
L_10108952:;
E_10108952:;
    if (eax == 0)
    {
        edx = in_edx;
        goto L_10108989;
    }
    edx = in_edx;
L_10108956:;
E_10108956:;
    if (((struct o_101088c0_v55 *)eax)->f_8 == 0u)
    {
        goto L_10108989;
    }
E_1010895d:;
    ((struct o_101088c0_t3 *)self->f_0)->f_4 = ((struct o_101088c0_2 *)eax);
    self->f_4->f_0 = (struct o_101088c0_t3 *)self->f_0;
    t7 = self->f_4;
    self->f_0 = (uintptr_t)t7;
    t8 = t7->f_4;
    t9 = self->f_0;
    self->f_4 = t8;
    ((struct o_101088c0_t3 *)t9)->f_4 = (struct o_101088c0_2 *)self;
    if (self->f_4 == 0)
    {
        eax = (uintptr_t)self->f_4;
        edx = t9;
        goto L_10108989;
    }
    eax = (uintptr_t)self->f_4;
    edx = t9;
E_10108980:;
    *((uintptr_t *)eax) = (uintptr_t)self;
    if (self->f_4 != 0)
    {
        eax = (uintptr_t)self->f_4;
        goto L_10108956;
    }
    eax = (uintptr_t)self->f_4;
L_10108989:;
E_10108989:;
    *out_edx = edx;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define GNString_Compare_RC8GNString(a0, a1, a2, a3, a4, a5) GNString_Compare_RC8GNString(((a0) == 0x101088ceu ? 1u : (a0) == 0x101088d2u ? 2u : (a0) == 0x101088dbu ? 3u : (a0) == 0x101088e1u ? 4u : (a0) == 0x10108904u ? 5u : (a0) == 0x1010890du ? 6u : (a0) == 0x10108913u ? 7u : (a0) == 0x10108918u ? 8u : (a0) == 0x10108921u ? 9u : (a0) == 0x10108927u ? 10u : (a0) == 0x10108934u ? 11u : (a0) == 0x10108938u ? 12u : (a0) == 0x10108951u ? 13u : (a0) == 0x10108952u ? 14u : (a0) == 0x10108956u ? 15u : (a0) == 0x1010895du ? 16u : (a0) == 0x10108980u ? 17u : (a0) == 0x10108989u ? 18u : 0u), (struct o_101088c0_1 *)(uintptr_t)(a1), (struct o_101088c0_2 *)(uintptr_t)(a2), (struct o_101088c0_1 *)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5))
