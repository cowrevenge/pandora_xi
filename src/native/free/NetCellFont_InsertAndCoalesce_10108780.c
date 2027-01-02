/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10108780 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "NetCellFont_InsertAndCoalesce_10108780.h"
#include "NetCellFont_LinkAfter_10108e80.h"
#include "NetCellFont_LinkBefore_10108f40.h"
#include "NetCellFont_UnlinkBlock_10108d80.h"

uintptr_t NetCellFont_InsertAndCoalesce(struct o_10108780_0 *self, struct o_10108700_2 *arg1, uintptr_t in_eax, uint32_t in_ebp, uintptr_t in_ebx, uintptr_t in_edx, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t eax;
    uintptr_t ebp;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t2;
    uint32_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uint32_t t9;
    if (arg1->f_8 == 0u)
    {
        ebp = 0u;
    }
    else
    {
        ebp = (in_ebp & 0xffff0000u) | arg1->f_8;
        ebp = (uintptr_t)(((unsigned char *)self + ((uint16_t)((uint32_t)ebp)) * XI_BY(1, 5)));
    }
    if (arg1->f_a == 0u)
    {
        eax = in_eax;
        goto L_101087ef;
    }
    ebx = ((uint32_t)in_ebx & 0xffff0000u) | arg1->f_a;
    if (((uintptr_t)(((unsigned char *)self + ((uint16_t)((uint32_t)ebx)) * XI_BY(1, 5)))) == 0)
    {
        eax = in_eax;
        goto L_101087ef;
    }
    ebx = (uintptr_t)(((unsigned char *)self + ((uint16_t)((uint32_t)ebx)) * XI_BY(1, 5)));
    if (((struct o_10108780_v11 *)ebx)->f_6 >= arg1->f_6)
    {
        eax = ((uint32_t)in_eax & 0xffff0000u) | ((struct o_10108780_v11 *)ebx)->f_6;
        goto L_101087ef;
    }
    eax = ((uint32_t)in_eax & 0xffff0000u) | ((struct o_10108780_v11 *)ebx)->f_6;
    edx = in_edx;
L_101087be:;
    *out_edx = edx;
    t1 = NetCellFont_UnlinkBlock((struct o_10108d80_0 *)self, (struct o_10108d80_1 *)arg1, eax, &pnx_callee_eax, out_ecx, out_edx);
    t2 = (*out_edx);
    *out_edx = t2;
    t3 = (uint32_t)NetCellFont_LinkAfter((struct o_10108e80_0 *)self, arg1, (uintptr_t)((struct o_10017520_4 *)ebx), t1, &pnx_callee_eax, out_ecx, out_edx);
    t4 = (*out_ecx);
    t5 = (*out_edx);
    if (arg1->f_a == 0u)
    {
        eax = (t3 & 0xffff0000u) | arg1->f_a;
        ecx = t4;
        edx = t5;
        goto L_10108843;
    }
    eax = (t3 & 0xffff0000u) | arg1->f_a;
    ecx = t4;
    edx = t5;
    t6 = (uintptr_t)(((unsigned char *)self + ((uint16_t)((uint32_t)eax)) * XI_BY(1, 5)));
    if (((uintptr_t)(((unsigned char *)self + ((uint16_t)((uint32_t)eax)) * XI_BY(1, 5)))) == 0)
    {
        eax = t6;
        goto L_10108843;
    }
    eax = t6;
    ebx = t6;
    if (((struct o_10108780_v11 *)ebx)->f_6 < arg1->f_6)
    {
        goto L_101087be;
    }
    ecx = ((uint32_t)ecx & 0xffff0000u) | ((struct o_10108780_v11 *)ebx)->f_6;
L_10108843:;
    if (arg1->f_a == 0u)
    {
        eax = ((uint32_t)eax & 0xffff0000u) | arg1->f_a;
        goto L_10108857;
    }
    eax = ((uint32_t)eax & 0xffff0000u) | arg1->f_a;
    if (((uintptr_t)(((unsigned char *)self + ((uint16_t)((uint32_t)eax)) * XI_BY(1, 5)))) != 0)
    {
        eax = (uintptr_t)(((unsigned char *)self + ((uint16_t)((uint32_t)eax)) * XI_BY(1, 5)));
        goto L_1010885f;
    }
    eax = (uintptr_t)(((unsigned char *)self + ((uint16_t)((uint32_t)eax)) * XI_BY(1, 5)));
L_10108857:;
    self->f_8 = (uint16_t)arg1->f_6;
L_1010885f:;
    *out_edx = edx;
    return eax;
L_101087ef:;
    if (((struct o_10103fa0_0 *)ebp) == 0)
    {
        ecx = (uintptr_t)self;
        edx = in_edx;
    }
    else
    {
        if (((struct o_10103fa0_0 *)ebp)->f_6 <= arg1->f_6)
        {
            ecx = (uintptr_t)self;
            edx = ((uint32_t)in_edx & 0xffff0000u) | ((struct o_10103fa0_0 *)ebp)->f_6;
            goto L_10108843;
        }
        edx = ((uint32_t)in_edx & 0xffff0000u) | ((struct o_10103fa0_0 *)ebp)->f_6;
    L_101087fd:;
        if (((struct o_10108780_v69 *)ebp)->f_8 == 0u)
        {
            eax = ((uint32_t)eax & 0xffff0000u) | ((struct o_10108780_v69 *)ebp)->f_8;
            goto L_10108811;
        }
        eax = ((uint32_t)eax & 0xffff0000u) | ((struct o_10108780_v69 *)ebp)->f_8;
        if (((uintptr_t)(((unsigned char *)self + ((uint16_t)((uint32_t)eax)) * XI_BY(1, 5)))) != 0)
        {
            eax = (uintptr_t)(((unsigned char *)self + ((uint16_t)((uint32_t)eax)) * XI_BY(1, 5)));
            goto L_10108814;
        }
        eax = (uintptr_t)(((unsigned char *)self + ((uint16_t)((uint32_t)eax)) * XI_BY(1, 5)));
    L_10108811:;
        self->f_10 = (uintptr_t)arg1;
    L_10108814:;
        *out_edx = edx;
        t7 = NetCellFont_UnlinkBlock((struct o_10108d80_0 *)self, (struct o_10108d80_1 *)arg1, eax, &pnx_callee_eax, out_ecx, out_edx);
        t8 = (*out_edx);
        *out_edx = t8;
        t9 = (uint32_t)NetCellFont_LinkBefore((struct o_10108e80_0 *)self, arg1, (uintptr_t)((struct o_10108780_v69 *)ebp), t7, &pnx_callee_eax, out_ecx, out_edx);
        t10 = (*out_ecx);
        t11 = (*out_edx);
        if (arg1->f_8 == 0u)
        {
            eax = (t9 & 0xffff0000u) | arg1->f_8;
            ecx = t10;
            edx = t11;
            goto L_10108843;
        }
        eax = (t9 & 0xffff0000u) | arg1->f_8;
        ecx = t10;
        edx = t11;
        t12 = (uintptr_t)(((unsigned char *)self + ((uint16_t)((uint32_t)eax)) * XI_BY(1, 5)));
        if (((uintptr_t)(((unsigned char *)self + ((uint16_t)((uint32_t)eax)) * XI_BY(1, 5)))) == 0)
        {
            eax = t12;
            goto L_10108843;
        }
        eax = t12;
        ebp = t12;
        if (((struct o_10108780_v11 *)ebp)->f_6 > arg1->f_6)
        {
            eax = ((uint32_t)eax & 0xffff0000u) | ((struct o_10108780_v11 *)ebp)->f_6;
            goto L_101087fd;
        }
        eax = ((uint32_t)eax & 0xffff0000u) | ((struct o_10108780_v11 *)ebp)->f_6;
    }
    goto L_10108843;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define NetCellFont_InsertAndCoalesce(a0, a1, a2, a3, a4, a5, a6, a7, a8) ((uint32_t)(uintptr_t)NetCellFont_InsertAndCoalesce((struct o_10108780_0 *)(uintptr_t)(a0), (struct o_10108700_2 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8)))
