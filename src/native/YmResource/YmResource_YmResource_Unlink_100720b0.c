/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100720b0 */
#define XI_TYPED
#include "YmResource_YmResource_Unlink_100720b0.h"
#include "GeneratorClone_SetDwordAndCopyOut_10052870.h"
#include "YmResource_GetPrev_10071fd0.h"

uintptr_t YmResource_YmResource_Unlink(struct o_100720b0_0 *self, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t *out_edi, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_14 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6732 l_14;
    struct o_10005a40_v6732 l_10;
    struct o_10005a40_v6732 l_c;
    struct o_10005a40_v6732 l_8;
    struct o_10005a40_v6732 l_4;
#endif
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t loc_10;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    l_4.f_0 = (uintptr_t)self;
    l_8.f_0 = in_esi;
    if (!(((uint32_t)self->f_24 >> 0x1bu) & 1u))
    {
        eax = (uint32_t)self->f_24 >> 0x1bu;
        edx = in_edx;
        edi = in_edi;
    }
    else
    {
        l_c.f_0 = in_edi;
        *out_edx = in_edx;
        t1 = YmResource_GetPrev((void *)self, out_edx);
        t2 = (*out_edx);
        if (t1 == 0)
        {
            t4 = self->f_2c;
            l_10.f_0 = t4;
            l_14.f_0 = (uintptr_t)(&l_4);
            eax = t4;
            ecx = (uintptr_t)(&g_1047d124);
            edx = (uintptr_t)(&l_4);
            loc_10 = t4;
        }
        else
        {
            eax = t1;
            edx = t2;
            t3 = self->f_2c;
            l_10.f_0 = t3;
            l_14.f_0 = (uintptr_t)(&l_4);
            ecx = (uint32_t)eax + 0x2cu;
            loc_10 = t3;
        }
        *out_edx = edx;
        GeneratorClone_SetDwordAndCopyOut((struct o_10005a40_v6732 *)((struct o_10004ed0_0 *)ecx), &l_4, loc_10);
        t5 = (*out_edx);
        l_10.f_0 = 0u;
        l_14.f_0 = (uintptr_t)(&l_4);
        *out_edx = t5;
        GeneratorClone_SetDwordAndCopyOut((struct o_10005a40_v6732 *)(&self->f_2c), &l_4, 0u);
        t6 = (*out_edx);
        if (self->f_c == 0)
        {
            edi = l_c.f_0;
        }
        else
        {
            eax = (uintptr_t)self->f_c;
            edx = t6;
            edi = l_c.f_0;
            t7 = (uintptr_t)self->f_10;
            l_c.f_0 = t7;
            l_10.f_0 = (uintptr_t)(&l_4);
            GeneratorClone_SetDwordAndCopyOut((struct o_10005a40_v6732 *)XI_NARROW((intptr_t)(int32_t)((struct o_100013c0_t3 *)eax)->f_0 + 16), &l_4, t7);
        }
        if (self->f_10 != 0)
        {
            eax = (uintptr_t)self->f_10;
            t8 = (uintptr_t)self->f_c;
            ((struct o_100720b0_v24 *)eax)->f_0->a_0[0].f_c_4 = t8;
        }
        if (((int32_t)((uint32_t)self->f_24 & 0x7fu)) < 97)
        {
            eax = (uint32_t)self->f_24 & 0x7fu;
        }
        else
        {
            eax = 4u;
        }
        if (g_1047cf80[(int32_t)((uint32_t)eax)] != self->f_14)
        {
            edx = g_1047cf80[(int32_t)((uint32_t)eax)];
        }
        else
        {
            edx = g_1047cf80[(int32_t)((uint32_t)eax)];
            t9 = (uintptr_t)self->f_10;
            g_1047cf80[(int32_t)((uint32_t)eax)] = t9;
        }
        if (self->f_4 != 0)
        {
            eax = (uintptr_t)self->f_4;
            t10 = (uintptr_t)self->f_8;
            (*((struct o_10028cd0_v279 **)eax))->f_8 = t10;
        }
        if (self->f_8 == 0)
        {
            eax = (uintptr_t)self->f_8;
        }
        else
        {
            eax = (uintptr_t)self->f_8;
            t11 = (uintptr_t)self->f_4;
            t12 = *((uintptr_t *)eax);
            ((struct o_10005a40_v7412 *)t12)->f_4 = t11;
            edx = t12;
        }
        self->f_24 = (uint32_t)((uint32_t)self->f_24 & 0xf7ffffffu);
    }
    *out_edi = edi;
    *out_edx = edx;
    return eax;
}

#undef l_10
#undef l_14
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define YmResource_YmResource_Unlink(a0, a1, a2, a3, a4, a5, a6) ((uint32_t)(uintptr_t)(XI_SP(a4) YmResource_YmResource_Unlink((struct o_100720b0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6))))
