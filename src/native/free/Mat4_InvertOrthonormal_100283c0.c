/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100283c0 */
#define XI_TYPED
#include "Mat4_InvertOrthonormal_100283c0.h"
#include "KzObject_fn_10028140_10028140.h"
#include "Matrix_Copy_100279f0.h"
#include "fn_10026e90_10026e90.h"

uintptr_t Mat4_InvertOrthonormal(struct o_100283c0_0 *self, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_esi, uintptr_t *out_eax)
{
    XI_ENTER
#ifdef XI_STACK
#define l_68 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-104)))
#define l_64 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-100)))
#define l_60 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-96)))
#define l_5c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-92)))
#define l_58 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-88)))
#define l_54 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-84)))
#define l_50 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-80)))
#define l_4c (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-76)))
#define l_48 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-72)))
#define l_40 (*(struct o_10001520_v178 *)(uintptr_t)(xi_my + (-64)))
#define l_10 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6732 l_68;
    struct o_10005a40_v6732 l_64;
    struct o_10005a40_v6732 l_60;
    struct o_10005a40_v6732 l_5c;
    struct o_10005a40_v6732 l_58;
    struct o_10005a40_v6732 l_54;
    struct o_10005a40_v6653 l_50;
    struct o_10005a40_v6653 l_4c;
    struct o_10005a40_v6653 l_48;
    struct o_10001520_v178 l_40;
    struct o_10005a40_v6653 l_10;
    struct o_10005a40_v6653 l_c;
    struct o_10005a40_v6653 l_8;
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_edi = in_edi;
    uintptr_t reg_edx = 0u;
    uintptr_t reg_esi = in_esi;
    double d2;
    double d3;
    double d4;
    uintptr_t eax;
    uint32_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uint32_t edx;
    uint32_t t1;
    uintptr_t t5;
    l_54.f_0 = in_ebx;
    l_58.f_0 = in_ebp;
    l_5c.f_0 = in_esi;
    l_60.f_0 = in_edi;
    l_64.f_0 = (uintptr_t)(&self->f_30);
    l_68.f_0 = (uintptr_t)(&l_50);
    fn_10026e90((struct o_10026e90_0 *)(&l_50), (struct o_10026e90_1 *)(&self->f_30), &reg_edx);
    self->f_3c = 0u;
    self->f_38 = 0u;
    self->f_34 = 0u;
    self->f_30 = 0u;
    eax = (uintptr_t)(&l_40);
    ebx = 4u;
    edi = (uintptr_t)self;
L_100283f2:;
    ecx = (uintptr_t)((struct o_100283c0_v7 *)edi);
    edx = 4u;
L_100283f9:;
    *((uint32_t *)eax) = ((struct o_100283c0_v9 *)ecx)->f_0;
    if (edx != 1u)
    {
        eax = (uintptr_t)(((uint32_t *)eax) + (1));
        ecx = (uintptr_t)((((struct o_100283c0_v9 *)ecx) + (1)));
        edx = edx - 1u;
        goto L_100283f9;
    }
    eax = (uintptr_t)(((uint32_t *)eax) + (1));
    edx = edx - 1u;
    if (ebx != 1u)
    {
        ebx = ebx - 1u;
        edi = (uintptr_t)((((struct o_100283c0_v7 *)edi) + (1)));
        goto L_100283f2;
    }
    l_64.f_0 = (uintptr_t)(&l_50);
    *out_eax = eax;
    t1 = (uint32_t)(XI_AT(-104) KzObject_fn_10028140((void *)(&l_40), (uintptr_t)(&l_50), reg_edi, reg_edx, reg_esi, &pnx_callee_eax, &reg_edx));
    d2 = (double)((float)(-((double)l_50.f_0)));
    l_10.f_0 = (float)((float)d2);
    d3 = (double)((float)(-((double)l_4c.f_0)));
    l_c.f_0 = (float)((float)d3);
    d4 = (double)((float)(-((double)l_48.f_0)));
    l_8.f_0 = (float)((float)d4);
    l_64.f_0 = (uintptr_t)(&l_40);
    l_4.f_0 = 0x3f800000u;
    t5 = Matrix_Copy((struct o_100279f0_0 *)self, (struct o_100279f0_1 *)(&l_40), &reg_edx);
    return t5;
}

#undef l_10
#undef l_4
#undef l_40
#undef l_48
#undef l_4c
#undef l_50
#undef l_54
#undef l_58
#undef l_5c
#undef l_60
#undef l_64
#undef l_68
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define Mat4_InvertOrthonormal(a0, a1, a2, a3, a4, a5, a6) ((uint32_t)(uintptr_t)(XI_SP(a5) Mat4_InvertOrthonormal((struct o_100283c0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a6))))
