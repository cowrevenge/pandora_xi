/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102e8719 */
#define XI_TYPED
#include "CD3DXRenderToSurface_EndScene_102e8719.h"

uint32_t CD3DXRenderToSurface_EndScene(struct o_102e8719_0 *arg1, uint32_t in_ebp, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_34 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-52)))
#define l_30 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-48)))
#define l_2c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_10142310_v12 *)(uintptr_t)(xi_my + (-20)))
#else
    struct o_10005a40_v6732 l_34;
    struct o_100013c0_t3 l_30;
    struct o_10005a40_v6732 l_2c;
    struct o_10005a40_v6732 l_28;
    struct o_10005a40_v6732 l_24;
    struct o_10005a40_v6732 l_20;
    struct o_100013c0_t3 l_1c;
    struct o_100013c0_t3 l_18;
    struct o_10142310_v12 l_14;
#endif
    uintptr_t eax;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uintptr_t t17;
    uintptr_t t18;
    uintptr_t t19;
    uint32_t t2;
    uintptr_t t20;
    uint32_t t3;
    uintptr_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uintptr_t t9;
    ((struct o_100013c0_t3 *)&l_14.p_10)->f_0 = in_ebp;
    l_18.f_0 = in_esi;
    l_1c.f_0 = in_edi;
    if (arg1->f_30 != 0)
    {
        t1 = (uintptr_t)arg1->f_8;
        l_20.f_0 = t1;
        *out_edx = in_edx;
        XI_CALL_AT(-28, (uintptr_t)(*arg1->f_8)->f_8c, 0x12u, (uintptr_t)0u, (uintptr_t)(*arg1->f_8), (uintptr_t)0u, 1u, (uintptr_t)t1);
        t2 = (uint32_t)(*out_edx);
        if (arg1->f_34 != 0u)
        {
            edx = t2;
        }
        else
        {
            t3 = arg1->f_3c + arg1->f_44;
            ((struct o_100013c0_t3 *)&l_14.p_8)->f_0 = t3;
            l_20.f_0 = (uintptr_t)(&l_14);
            t4 = (uintptr_t)arg1->f_30;
            l_24.f_0 = t4;
            t5 = arg1->f_3c;
            l_14.f_0 = t5;
            l_28.f_0 = 1u;
            l_2c.f_0 = (uintptr_t)(&l_14);
            t6 = arg1->f_20;
            l_30.f_0 = t6;
            t7 = arg1->f_40 + arg1->f_48;
            ((struct o_100013c0_t3 *)&l_14.p_c)->f_0 = t7;
            t8 = arg1->f_40;
            ((struct o_100013c0_t3 *)&l_14.p_4)->f_0 = t8;
            t9 = (uintptr_t)arg1->f_8;
            l_34.f_0 = t9;
            *out_edx = (uintptr_t)(&l_14);
            XI_CALL_AT(-28, (uintptr_t)(*arg1->f_8)->f_70, 0x12u, (uintptr_t)0u, (uintptr_t)(*arg1->f_8), (uintptr_t)0u, 6u, (uintptr_t)t9, (uintptr_t)t6, (uintptr_t)(&l_14), (uintptr_t)1u, (uintptr_t)t4, (uintptr_t)(&l_14));
            t10 = (*out_edx);
            edx = t10;
        }
        t11 = (uintptr_t)arg1->f_2c;
        l_20.f_0 = t11;
        t12 = (uintptr_t)arg1->f_24;
        l_24.f_0 = t12;
        t13 = (uintptr_t)arg1->f_8;
        l_28.f_0 = t13;
        *out_edx = edx;
        XI_CALL_AT(-28, (uintptr_t)(*arg1->f_8)->f_7c, 0x12u, (uintptr_t)0u, (uintptr_t)(*arg1->f_8), (uintptr_t)0u, 3u, (uintptr_t)t13, (uintptr_t)t12, (uintptr_t)t11);
        t14 = (*out_edx);
        t15 = arg1->f_38;
        l_20.f_0 = t15;
        t16 = (uintptr_t)arg1->f_8;
        l_24.f_0 = t16;
        *out_edx = t14;
        XI_CALL_AT(-28, (uintptr_t)(*arg1->f_8)->f_d8, 0x12u, (uintptr_t)0u, (uintptr_t)(*arg1->f_8), (uintptr_t)0u, 2u, (uintptr_t)t16, (uintptr_t)t15);
        t17 = (*out_edx);
        if (arg1->f_24 == 0)
        {
            edx = t17;
        }
        else
        {
            eax = (uintptr_t)arg1->f_24;
            edx = t17;
            l_20.f_0 = (uintptr_t)((struct o_100030c0_v5 **)eax);
            *out_edx = edx;
            XI_CALL_AT(-28, (uintptr_t)(*((struct o_100030c0_v5 **)eax))->f_8, 0x12u, (uintptr_t)0u, (uintptr_t)(*((struct o_100030c0_v5 **)eax)), (uintptr_t)0u, 1u, (uintptr_t)((struct o_100030c0_v5 **)eax));
            t18 = (*out_edx);
            arg1->f_24 = 0;
            edx = t18;
        }
        if (arg1->f_2c != 0)
        {
            eax = (uintptr_t)arg1->f_2c;
            l_20.f_0 = (uintptr_t)((struct o_100030c0_v5 **)eax);
            *out_edx = edx;
            XI_CALL_AT(-28, (uintptr_t)(*((struct o_100030c0_v5 **)eax))->f_8, 0x12u, (uintptr_t)0u, (uintptr_t)(*((struct o_100030c0_v5 **)eax)), (uintptr_t)0u, 1u, (uintptr_t)((struct o_100030c0_v5 **)eax));
            t19 = (*out_edx);
            arg1->f_2c = 0;
            edx = t19;
        }
        if (arg1->f_30 != 0)
        {
            eax = (uintptr_t)arg1->f_30;
            l_20.f_0 = (uintptr_t)((struct o_100030c0_v5 **)eax);
            *out_edx = edx;
            XI_CALL_AT(-28, (uintptr_t)(*((struct o_100030c0_v5 **)eax))->f_8, 0x12u, (uintptr_t)0u, (uintptr_t)(*((struct o_100030c0_v5 **)eax)), (uintptr_t)0u, 1u, (uintptr_t)((struct o_100030c0_v5 **)eax));
            t20 = (*out_edx);
            arg1->f_30 = 0;
            edx = t20;
        }
        eax = 0u;
    }
    else
    {
        eax = 0x80004005u;
        edx = in_edx;
    }
    *out_edx = edx;
    return (uint32_t)eax;
}

#undef l_14
#undef l_18
#undef l_1c
#undef l_20
#undef l_24
#undef l_28
#undef l_2c
#undef l_30
#undef l_34

/* the judge's shim includes this file and calls it with 32-bit words */
#define CD3DXRenderToSurface_EndScene(a0, a1, a2, a3, a4, a5, a6) (XI_SP(a5) CD3DXRenderToSurface_EndScene((struct o_102e8719_0 *)(uintptr_t)(a0), (a1), (a2), (a3), (a4), (uintptr_t *)(uintptr_t)(a6)))
