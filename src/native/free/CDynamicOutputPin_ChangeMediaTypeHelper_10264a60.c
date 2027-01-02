/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10264a60 */
#define XI_TYPED
#include "CDynamicOutputPin_ChangeMediaTypeHelper_10264a60.h"

uintptr_t CDynamicOutputPin_ChangeMediaTypeHelper(struct o_10264a60_0 *self, uintptr_t arg1, uint32_t in_ebx, uint32_t in_edi, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_28 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_10111f10_t3 *)(uintptr_t)(xi_my + (-16)))
#else
    struct o_10005a40_v6732 l_28;
    struct o_10005a40_v6732 l_24;
    struct o_10005a40_v6732 l_20;
    struct o_100013c0_t3 l_1c;
    struct o_10005a40_v6732 l_18;
    struct o_100013c0_t3 l_14;
    struct o_10111f10_t3 l_10;
#endif
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    struct o_10261bd0_v27 **t13;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uintptr_t t17;
    uintptr_t t18;
    struct o_100083d0_v160 *t2;
    uintptr_t t3;
    uintptr_t t4;
    struct o_10264a60_v15 *t5;
    uintptr_t t6;
    uintptr_t t7;
    struct o_10261bd0_v27 **t8;
    uintptr_t t9;
    l_14.f_0 = in_ebx;
    l_18.f_0 = in_esi;
    l_1c.f_0 = in_edi;
    if (self == 0)
    {
        ecx = 0u;
    }
    else
    {
        ecx = (uintptr_t)(&self->p_c);
    }
    l_20.f_0 = arg1;
    l_24.f_0 = ecx;
    t1 = (uintptr_t)self->f_18;
    l_28.f_0 = t1;
    *out_eax = t1;
    *out_edx = (uintptr_t)(*self->f_18);
    t2 = *self->f_18;
    t3 = XI_CALL_AT(-28, (uintptr_t)t2->f_10, 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 3u, (uintptr_t)t1, (uintptr_t)ecx, (uintptr_t)arg1);
    t4 = (*out_edx);
    if (((int32_t)t3) < 0)
    {
        eax = t3;
    }
    else
    {
        edx = t4;
        l_20.f_0 = arg1;
        *out_eax = (uintptr_t)self->f_0;
        t5 = self->f_0;
        t6 = XI_CALL_AT(-28, (uintptr_t)t5->f_24, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 1u, (uintptr_t)arg1);
        if (((int32_t)t6) < 0)
        {
            eax = t6;
        }
        else
        {
            if (self->f_9c == 0)
            {
                goto L_10264b24;
            }
            eax = (uintptr_t)self->f_9c;
            ((struct o_100013c0_t3 *)&l_10.p_8)->f_0 = 0u;
            ((struct o_100013c0_t3 *)&l_10.f_4)->f_0 = 0u;
            ((struct o_100013c0_t3 *)&l_10.p_c)->f_0 = 0u;
            l_10.f_0 = 0u;
            l_20.f_0 = (uintptr_t)(&l_10);
            l_24.f_0 = (uintptr_t)((struct o_1003b5e0_v1 **)eax);
            *out_edx = (uintptr_t)(&l_10);
            XI_CALL_AT(-28, (uintptr_t)(*((struct o_1003b5e0_v1 **)eax))->f_14, 0x12u, (uintptr_t)0u, (uintptr_t)(*((struct o_1003b5e0_v1 **)eax)), (uintptr_t)0u, 2u, (uintptr_t)((struct o_1003b5e0_v1 **)eax), (uintptr_t)(&l_10));
            t7 = (*out_edx);
            if (0u)
            {
                edx = t7;
            }
            else
            {
                edx = t7;
                ((struct o_100013c0_t3 *)&l_10.p_8)->f_0 = 1u;
            }
            t8 = self->f_98;
            l_20.f_0 = (uintptr_t)t8;
            *out_eax = (uintptr_t)t8;
            t9 = XI_CALL_AT(-28, (uintptr_t)(*t8)->f_18, 0x12u, (uintptr_t)0u, (uintptr_t)(*t8), (uintptr_t)0u, 1u, (uintptr_t)t8);
            if (((int32_t)t9) < 0)
            {
                eax = t9;
                goto L_10264b26;
            }
            l_20.f_0 = (uintptr_t)(&l_10);
            t10 = (uintptr_t)self->f_98;
            l_24.f_0 = t10;
            *out_eax = (uintptr_t)(&l_10);
            t11 = XI_CALL_AT(-28, (uintptr_t)self->f_0->f_3c, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 2u, (uintptr_t)t10, (uintptr_t)(&l_10));
            t12 = (*out_ecx);
            if (((int32_t)t11) < 0)
            {
                eax = t11;
                goto L_10264b26;
            }
            ecx = t12;
            t13 = self->f_98;
            l_20.f_0 = (uintptr_t)t13;
            *out_eax = (uintptr_t)t13;
            t14 = XI_CALL_AT(-28, (uintptr_t)(*t13)->f_14, 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 1u, (uintptr_t)t13);
            if (((int32_t)t14) < 0)
            {
                eax = t14;
                goto L_10264b26;
            }
            t15 = self->f_d8;
            l_20.f_0 = t15;
            t16 = (uintptr_t)self->f_98;
            l_24.f_0 = t16;
            t17 = (uintptr_t)self->f_9c;
            l_28.f_0 = t17;
            *out_eax = t17;
            t18 = XI_CALL_AT(-28, (uintptr_t)(*self->f_9c)->f_10, 0x12u, (uintptr_t)0u, (uintptr_t)(*self->f_9c), (uintptr_t)0u, 3u, (uintptr_t)t17, (uintptr_t)t16, (uintptr_t)t15);
            if (((int32_t)t18) < 0)
            {
                eax = t18;
                goto L_10264b26;
            }
        L_10264b24:;
            eax = 0u;
        }
    }
L_10264b26:;
    *out_ebx = l_14.f_0;
    *out_esi = l_18.f_0;
    *out_edi = l_1c.f_0;
    return eax;
}

#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_20
#undef l_24
#undef l_28

/* the judge's shim includes this file and calls it with 32-bit words */
#define CDynamicOutputPin_ChangeMediaTypeHelper(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11) ((uint32_t)(uintptr_t)(XI_SP(a5) CDynamicOutputPin_ChangeMediaTypeHelper((struct o_10264a60_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a2), (a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11))))
