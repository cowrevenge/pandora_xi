/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10108d80 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "NetCellFont_UnlinkBlock_10108d80.h"
#include "GNString_Compare_RC8GNString_101088c0.h"

uintptr_t NetCellFont_UnlinkBlock(struct o_10108d80_0 *self, struct o_10108d80_1 *arg1, uintptr_t in_eax, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t t1;
    struct o_10108d80_5 *t2;
    uintptr_t t3;
    uintptr_t t4;
    if (arg1->f_a == 0u)
    {
        eax = ((uint32_t)in_eax & 0xffff0000u) | arg1->f_a;
        goto L_10108d9c;
    }
    eax = ((uint32_t)in_eax & 0xffff0000u) | arg1->f_a;
    if (((uintptr_t)(((unsigned char *)self + ((uint16_t)((uint32_t)eax))))) != 0)
    {
        eax = (uintptr_t)(((unsigned char *)self + ((uint16_t)((uint32_t)eax))));
        ecx = (uintptr_t)self;
        goto L_10108dc3;
    }
    eax = (uintptr_t)(((unsigned char *)self + ((uint16_t)((uint32_t)eax))));
L_10108d9c:;
    if (arg1->f_8 == 0u)
    {
        eax = ((uint32_t)eax & 0xffff0000u) | arg1->f_8;
        goto L_10108db8;
    }
    eax = ((uint32_t)eax & 0xffff0000u) | arg1->f_8;
    if (((uintptr_t)(((unsigned char *)self + ((uint16_t)((uint32_t)eax))))) == 0)
    {
        eax = (uintptr_t)(((unsigned char *)self + ((uint16_t)((uint32_t)eax))));
        goto L_10108db8;
    }
    eax = (uintptr_t)(((unsigned char *)self + ((uint16_t)((uint32_t)eax))));
    edx = ((struct o_10108d80_v16 *)eax)->f_6;
L_10108dba:;
    self->f_8 = (uint16_t)((uint16_t)edx);
    *out_eax = eax;
    t1 = GNString_Compare_RC8GNString(0u, (struct o_101088c0_1 *)self, (*out_eax), (struct o_101088c0_1 *)self, edx, out_edx);
    t2 = ((struct o_10108d80_5 *)(*out_ecx));
    eax = t1;
    ecx = (uintptr_t)t2;
L_10108dc3:;
    if (arg1->f_8 == 0u)
    {
        eax = ((uint32_t)eax & 0xffff0000u) | arg1->f_8;
        goto L_10108dd7;
    }
    eax = ((uint32_t)eax & 0xffff0000u) | arg1->f_8;
    if (((uintptr_t)(((unsigned char *)((struct o_10108d80_v30 *)ecx) + ((uint16_t)((uint32_t)eax))))) != 0)
    {
        eax = (uintptr_t)(((unsigned char *)((struct o_10108d80_v30 *)ecx) + ((uint16_t)((uint32_t)eax))));
        goto L_10108dee;
    }
    eax = (uintptr_t)(((unsigned char *)((struct o_10108d80_v30 *)ecx) + ((uint16_t)((uint32_t)eax))));
L_10108dd7:;
    if (arg1->f_a == 0u)
    {
        eax = 0u;
    }
    else
    {
        eax = ((uint32_t)eax & 0xffff0000u) | arg1->f_a;
        eax = (uintptr_t)(((unsigned char *)((struct o_10108d80_v30 *)ecx) + ((uint16_t)((uint32_t)eax))));
    }
    ((struct o_10108d80_v30 *)ecx)->f_10 = eax;
L_10108dee:;
    if (arg1->f_a == 0u)
    {
        eax = ((uint32_t)eax & 0xffff0000u) | arg1->f_a;
        edx = 0u;
    }
    else
    {
        eax = ((uint32_t)eax & 0xffff0000u) | arg1->f_a;
        t3 = (uintptr_t)(((unsigned char *)((struct o_10108d80_v30 *)ecx) + ((uint16_t)((uint32_t)eax))));
        eax = t3;
        edx = t3;
    }
    if (arg1->f_8 == 0u)
    {
        eax = ((uint32_t)eax & 0xffff0000u) | arg1->f_8;
    }
    else
    {
        eax = ((uint32_t)eax & 0xffff0000u) | arg1->f_8;
        if (((uintptr_t)(((unsigned char *)((struct o_10108d80_v30 *)ecx) + ((uint16_t)((uint32_t)eax))))) == 0)
        {
            eax = (uintptr_t)(((unsigned char *)((struct o_10108d80_v30 *)ecx) + ((uint16_t)((uint32_t)eax))));
        }
        else
        {
            eax = (uintptr_t)(((unsigned char *)((struct o_10108d80_v30 *)ecx) + ((uint16_t)((uint32_t)eax))));
            if (edx == 0)
            {
                edx = 0u;
            }
            else
            {
                edx = (uint32_t)((edx - (uintptr_t)((struct o_10108d80_v30 *)ecx)) / XI_BY(1, 1) * XI_BY(1, 1));
            }
            ((struct o_10108d80_t3 *)eax)->f_a = (uint16_t)((uint16_t)((uint32_t)edx));
        }
    }
    if (arg1->f_8 == 0u)
    {
        eax = ((uint32_t)eax & 0xffff0000u) | arg1->f_8;
        edx = 0u;
    }
    else
    {
        eax = ((uint32_t)eax & 0xffff0000u) | arg1->f_8;
        t4 = (uintptr_t)(((unsigned char *)((struct o_10108d80_v30 *)ecx) + ((uint16_t)((uint32_t)eax))));
        eax = t4;
        edx = t4;
    }
    if (arg1->f_a == 0u)
    {
        eax = ((uint32_t)eax & 0xffff0000u) | arg1->f_a;
        goto L_10108e6d;
    }
    eax = ((uint32_t)eax & 0xffff0000u) | arg1->f_a;
    if (((uintptr_t)(((unsigned char *)((struct o_10108d80_v30 *)ecx) + ((uint16_t)((uint32_t)eax))))) == 0)
    {
        eax = (uintptr_t)(((unsigned char *)((struct o_10108d80_v30 *)ecx) + ((uint16_t)((uint32_t)eax))));
        goto L_10108e6d;
    }
    eax = (uintptr_t)(((unsigned char *)((struct o_10108d80_v30 *)ecx) + ((uint16_t)((uint32_t)eax))));
    if (edx == 0)
    {
        goto L_10108e67;
    }
    ((struct o_10108d80_t3 *)eax)->f_8 = (uint16_t)((uint16_t)((uint32_t)((edx - (uintptr_t)((struct o_10108d80_v30 *)ecx)) / XI_BY(1, 1) * XI_BY(1, 1))));
    arg1->f_8 = (uint16_t)0u;
    arg1->f_a = (uint16_t)0u;
    *out_edx = (uint32_t)((edx - (uintptr_t)((struct o_10108d80_v30 *)ecx)) / XI_BY(1, 1) * XI_BY(1, 1));
    return (uintptr_t)((struct o_10108d80_t3 *)eax);
L_10108db8:;
    edx = 0u;
    goto L_10108dba;
L_10108e67:;
    ((struct o_10108d80_t3 *)eax)->f_8 = (uint16_t)0u;
    edx = 0u;
L_10108e6d:;
    arg1->f_8 = (uint16_t)0u;
    arg1->f_a = (uint16_t)0u;
    *out_edx = edx;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define NetCellFont_UnlinkBlock(a0, a1, a2, a3, a4, a5, a6) ((uint32_t)(uintptr_t)NetCellFont_UnlinkBlock((struct o_10108d80_0 *)(uintptr_t)(a0), (struct o_10108d80_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6)))
