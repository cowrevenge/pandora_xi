/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10108e80 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "NetCellFont_LinkAfter_10108e80.h"
#include "GNString_Compare_RC8GNString_101088c0.h"

uintptr_t NetCellFont_LinkAfter(struct o_10108e80_0 *self, struct o_10108700_2 *arg1, uintptr_t arg2, uintptr_t in_eax, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uint32_t t1;
    uintptr_t t2;
    struct o_10108e80_6 *t3;
    uintptr_t t4;
    if (arg1 == 0)
    {
        eax = in_eax;
    }
    else
    {
        if (arg2 == 0)
        {
            eax = 0u;
        }
        else
        {
            eax = (uint32_t)((arg2 - (uintptr_t)self) / XI_BY(1, 8) * XI_BY(1, 4));
        }
        arg1->f_8 = (uint16_t)((uint16_t)eax);
    }
    if (arg2 == 0)
    {
        goto L_10108eb3;
    }
    if (((struct o_10108990_v103 *)arg2)->f_a == 0u)
    {
        goto L_10108eb3;
    }
    eax = ((uint32_t)eax & 0xffff0000u) | ((struct o_10108990_v103 *)arg2)->f_a;
    eax = (uintptr_t)(((unsigned char *)self + ((uint16_t)((uint32_t)eax)) * XI_BY(1, 5)));
L_10108eb5:;
    if (arg1 != 0)
    {
        if (eax == 0)
        {
            eax = 0u;
        }
        else
        {
            eax = (uint32_t)((eax - (uintptr_t)self) / XI_BY(1, 5) * XI_BY(1, 1));
        }
        arg1->f_a = (uint16_t)((uint16_t)eax);
    }
    if (arg1->f_8 == 0u)
    {
        eax = ((uint32_t)eax & 0xffff0000u) | arg1->f_8;
        edx = arg2;
    }
    else
    {
        eax = ((uint32_t)eax & 0xffff0000u) | arg1->f_8;
        if (((uintptr_t)(((unsigned char *)self + ((uint16_t)((uint32_t)eax)) * XI_BY(1, 5)))) == 0)
        {
            eax = (uintptr_t)(((unsigned char *)self + ((uint16_t)((uint32_t)eax)) * XI_BY(1, 5)));
            edx = arg2;
        }
        else
        {
            eax = (uintptr_t)(((unsigned char *)self + ((uint16_t)((uint32_t)eax)) * XI_BY(1, 5)));
            ((struct o_10108e80_v26 *)eax)->f_a = (uint16_t)((uint16_t)((uint32_t)(((uintptr_t)arg1 - (uintptr_t)self) / XI_BY(1, 8) * XI_BY(1, 4))));
            edx = (uint32_t)(((uintptr_t)arg1 - (uintptr_t)self) / XI_BY(1, 8) * XI_BY(1, 4));
        }
    }
    if (arg1->f_a == 0u)
    {
        eax = ((uint32_t)eax & 0xffff0000u) | arg1->f_a;
    }
    else
    {
        eax = ((uint32_t)eax & 0xffff0000u) | arg1->f_a;
        if (((uintptr_t)(((unsigned char *)self + ((uint16_t)((uint32_t)eax)) * XI_BY(1, 5)))) == 0)
        {
            eax = (uintptr_t)(((unsigned char *)self + ((uint16_t)((uint32_t)eax)) * XI_BY(1, 5)));
        }
        else
        {
            eax = (uintptr_t)(((unsigned char *)self + ((uint16_t)((uint32_t)eax)) * XI_BY(1, 5)));
            ((struct o_10108e80_v26 *)eax)->f_8 = (uint16_t)((uint16_t)((uint32_t)(((uintptr_t)arg1 - (uintptr_t)self) / XI_BY(1, 8) * XI_BY(1, 4))));
            edx = (uint32_t)(((uintptr_t)arg1 - (uintptr_t)self) / XI_BY(1, 8) * XI_BY(1, 4));
        }
    }
    if (arg1->f_a == 0u)
    {
        eax = ((uint32_t)eax & 0xffff0000u) | arg1->f_a;
        goto L_10108f13;
    }
    eax = ((uint32_t)eax & 0xffff0000u) | arg1->f_a;
    if (((uintptr_t)(((unsigned char *)self + ((uint16_t)((uint32_t)eax)) * XI_BY(1, 5)))) != 0)
    {
        eax = (uintptr_t)(((unsigned char *)self + ((uint16_t)((uint32_t)eax)) * XI_BY(1, 5)));
        ecx = (uintptr_t)self;
        goto L_10108f20;
    }
    eax = (uintptr_t)(((unsigned char *)self + ((uint16_t)((uint32_t)eax)) * XI_BY(1, 5)));
L_10108f13:;
    t1 = arg1->f_6;
    self->f_8 = (uint16_t)((uint16_t)t1);
    *out_eax = ((uint32_t)eax & 0xffff0000u) | t1;
    t2 = GNString_Compare_RC8GNString(0u, (struct o_101088c0_1 *)self, (*out_eax), (struct o_101088c0_1 *)self, edx, out_edx);
    t3 = ((struct o_10108e80_6 *)(*out_ecx));
    t4 = (*out_edx);
    eax = t2;
    ecx = (uintptr_t)t3;
    edx = t4;
L_10108f20:;
    if (arg1->f_8 == 0u)
    {
        eax = ((uint32_t)eax & 0xffff0000u) | arg1->f_8;
        goto L_10108f34;
    }
    eax = ((uint32_t)eax & 0xffff0000u) | arg1->f_8;
    if (((uintptr_t)(((unsigned char *)((struct o_10108e80_v64 *)ecx) + ((uint16_t)((uint32_t)eax)) * XI_BY(1, 5)))) != 0)
    {
        eax = (uintptr_t)(((unsigned char *)((struct o_10108e80_v64 *)ecx) + ((uint16_t)((uint32_t)eax)) * XI_BY(1, 5)));
        goto L_10108f37;
    }
    eax = (uintptr_t)(((unsigned char *)((struct o_10108e80_v64 *)ecx) + ((uint16_t)((uint32_t)eax)) * XI_BY(1, 5)));
L_10108f34:;
    ((struct o_10108e80_v64 *)ecx)->f_10 = (uintptr_t)arg1;
L_10108f37:;
    *out_edx = edx;
    return eax;
L_10108eb3:;
    eax = 0u;
    goto L_10108eb5;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define NetCellFont_LinkAfter(a0, a1, a2, a3, a4, a5, a6, a7) ((uint32_t)(uintptr_t)NetCellFont_LinkAfter((struct o_10108e80_0 *)(uintptr_t)(a0), (struct o_10108700_2 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7)))
