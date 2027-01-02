/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10072030 */
#define XI_TYPED
#include "YmResource_fn_10072030_10072030.h"
#include "CMoResource_copy_type_from_10071200.h"
#include "YmResourceFile_SetDvdPos_10074140.h"

uintptr_t YmResource_fn_10072030(struct o_10072030_0 *self, uintptr_t in_edx, uintptr_t in_esi, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_10 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_10004ed0_0 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6732 l_10;
    struct o_10005a40_v6732 l_c;
    struct o_10005a40_v6732 l_8;
    struct o_10004ed0_0 l_4;
#endif
    uintptr_t eax = 0u;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    l_4.f_0 = (uintptr_t)self;
    l_8.f_0 = in_esi;
    if (((uint32_t)self->f_24 >> 0x1bu) & 1u)
    {
        eax = (uint32_t)self->f_24 >> 0x1bu;
        edx = in_edx;
    }
    else
    {
        eax = (uint32_t)self->f_24 >> 0x1bu;
        l_c.f_0 = (uintptr_t)self;
        l_10.f_0 = (uintptr_t)(&l_4);
        YmResourceFile_SetDvdPos((struct o_10074140_0 *)g_1047d128, &l_4, (struct o_100195c0_0 *)self, out_edx);
        if (((int32_t)((uint32_t)self->f_24 & 0x7fu)) < 97)
        {
            edx = (uint32_t)self->f_24 & 0x7fu;
        }
        else
        {
            edx = 4u;
        }
        if (g_1047cf80[(int32_t)((uint32_t)edx)] != 0)
        {
            eax = g_1047cf80[(int32_t)((uint32_t)edx)];
            l_c.f_0 = (uintptr_t)self;
            *out_edx = edx;
            CMoResource_copy_type_from((struct o_10071200_0 *)(&(*((struct o_n21965 **)eax))->p_4), (struct o_10028850_v123 *)self, (uint32_t)edx, out_edx);
            t1 = (*out_edx);
            edx = t1;
        }
        t2 = g_1047cf80[(int32_t)((uint32_t)edx)];
        self->f_10 = (struct o_n21963 *)t2;
        t3 = self->f_14;
        g_1047cf80[(int32_t)((uint32_t)edx)] = t3;
        self->f_2c = (uintptr_t)g_1047d124;
        t4 = self->f_14;
        g_1047d124 = (struct o_10028cd0_v255 **)t4;
        t5 = (uint32_t)self->f_24 | 0x8000000u;
        self->f_24 = t5;
        eax = t5;
    }
    *out_edx = edx;
    return eax;
}

#undef l_10
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define YmResource_fn_10072030(a0, a1, a2, a3, a4) ((uint32_t)(uintptr_t)(XI_SP(a3) YmResource_fn_10072030((struct o_10072030_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4))))
