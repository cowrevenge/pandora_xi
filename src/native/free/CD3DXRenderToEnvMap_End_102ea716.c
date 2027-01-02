/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102ea716 */
#define XI_TYPED
#include "CD3DXRenderToEnvMap_End_102ea716.h"
#include "CD3DXRenderToEnvMap_EndScene_102ea642.h"

uintptr_t CD3DXRenderToEnvMap_End(void *self, uint32_t in_ebp, uint32_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uint32_t in_esi, uintptr_t arg_0x4, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_2c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#define arg_at_4 (*(struct o_10001520_v178 *)(uintptr_t)(xi_my + (4)))
#else
    struct o_10005a40_v6732 l_2c;
    struct o_10005a40_v6732 l_28;
    struct o_100013c0_t3 l_24;
    struct o_10005a40_v6732 l_20;
    struct o_10005a40_v6732 l_1c;
    struct o_10005a40_v6732 l_18;
    struct o_10005a40_v6732 l_14;
    struct o_100013c0_t3 l_10;
    struct o_100013c0_t3 l_c;
    struct o_10005a40_v6146 l_8;
    struct o_100013c0_t3 l_4;
    struct o_10001520_v178 arg_at_4;
    arg_at_4.f_0_4 = (uint32_t)arg_0x4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_ecx = (uintptr_t)self;
    uintptr_t eax;
    uintptr_t edi;
    uintptr_t edx;
    struct o_102ea716_7 *esi;
    uint32_t loc_10;
    uintptr_t loc_14;
    uint32_t loc_4;
    uintptr_t loc_8;
    uint32_t loc_c;
    struct o_102ea716_7 *t1;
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
    uintptr_t t2;
    uintptr_t t20;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    l_4.f_0 = in_ebp;
    l_8.f_0 = (uintptr_t)self;
    l_c.f_0 = in_ebx;
    l_10.f_0 = in_esi;
    t1 = ((struct o_102ea716_7 *)arg_0x4);
    t2 = (XI_AT(-20) CD3DXRenderToEnvMap_EndScene((struct o_102ea642_0 *)t1, (uint32_t)(*out_ebp), (*out_edi), in_edx, (*out_esi), 0u, 0u, 0u, 0u, &pnx_callee_eax, &reg_ecx, out_edx));
    t3 = (*out_edx);
    if (((int32_t)t2) < 0)
    {
        eax = t2;
        edx = t3;
        edi = in_edi;
        loc_4 = in_ebp;
        loc_c = in_ebx;
        loc_10 = in_esi;
    }
    else
    {
        edx = t3;
        esi = t1;
        t4 = (uintptr_t)esi->f_2c;
        l_14.f_0 = t4;
        t5 = (uintptr_t)esi->f_28;
        l_18.f_0 = t5;
        t6 = (uintptr_t)esi->f_8;
        l_1c.f_0 = t6;
        *out_edx = edx;
        XI_CALL_AT(-16, (uintptr_t)(*esi->f_8)->f_7c, 0x12u, (uintptr_t)0u, (uintptr_t)(*esi->f_8), (uintptr_t)0u, 3u, (uintptr_t)t6, (uintptr_t)t5, (uintptr_t)t4);
        t7 = (*out_edx);
        t8 = esi->f_470;
        l_14.f_0 = t8;
        t9 = (uintptr_t)esi->f_8;
        l_18.f_0 = t9;
        *out_edx = t7;
        XI_CALL_AT(-16, (uintptr_t)(*esi->f_8)->f_d8, 0x12u, (uintptr_t)0u, (uintptr_t)(*esi->f_8), (uintptr_t)0u, 2u, (uintptr_t)t9, (uintptr_t)t8);
        t10 = (*out_edx);
        if (esi->f_28 == 0)
        {
            edx = t10;
        }
        else
        {
            eax = (uintptr_t)esi->f_28;
            edx = t10;
            l_14.f_0 = (uintptr_t)((struct o_100030c0_v5 **)eax);
            *out_edx = edx;
            XI_CALL_AT(-16, (uintptr_t)(*((struct o_100030c0_v5 **)eax))->f_8, 0x12u, (uintptr_t)0u, (uintptr_t)(*((struct o_100030c0_v5 **)eax)), (uintptr_t)0u, 1u, (uintptr_t)((struct o_100030c0_v5 **)eax));
            t11 = (*out_edx);
            esi->f_28 = 0;
            edx = t11;
        }
        if (esi->f_2c != 0)
        {
            eax = (uintptr_t)esi->f_2c;
            l_14.f_0 = (uintptr_t)((struct o_100030c0_v5 **)eax);
            *out_edx = edx;
            XI_CALL_AT(-16, (uintptr_t)(*((struct o_100030c0_v5 **)eax))->f_8, 0x12u, (uintptr_t)0u, (uintptr_t)(*((struct o_100030c0_v5 **)eax)), (uintptr_t)0u, 1u, (uintptr_t)((struct o_100030c0_v5 **)eax));
            t12 = (*out_edx);
            esi->f_2c = 0;
            edx = t12;
        }
        if (esi->f_460 != 1u)
        {
            l_14.f_0 = in_edi;
            l_8.f_0 = 2u;
            edi = (uintptr_t)(&esi->a_38[0]);
            loc_14 = in_edi;
            loc_8 = 2u;
        L_102ea797:;
            if (((struct o_102e8e95_v93 *)edi)->f_0 != 0)
            {
                eax = (uintptr_t)((struct o_102e8e95_v93 *)edi)->f_0;
                if (((struct o_102e8e95_v93 *)edi)[4].f_0 == 0)
                {
                    if (((struct o_102e8e95_v93 *)edi)[2].f_0 != 0)
                    {
                        l_18.f_0 = (uintptr_t)(&arg_at_4);
                        l_1c.f_0 = 0u;
                        l_20.f_0 = (uintptr_t)((struct o_1000ca00_v140 **)eax);
                        *out_edx = (uintptr_t)(&arg_at_4);
                        XI_CALL_AT(-20, (uintptr_t)(*((struct o_1000ca00_v140 **)eax))->f_3c, 0x12u, (uintptr_t)0u, (uintptr_t)(*((struct o_1000ca00_v140 **)eax)), (uintptr_t)0u, 3u, (uintptr_t)((struct o_1000ca00_v140 **)eax), (uintptr_t)0u, (uintptr_t)(&arg_at_4));
                        t14 = (*out_edx);
                        l_18.f_0 = 0u;
                        t15 = (uintptr_t)((struct o_100030c0_v5 **)arg_0x4);
                        l_1c.f_0 = t15;
                        l_20.f_0 = 0u;
                        l_24.f_0 = 0u;
                        t16 = (uintptr_t)((struct o_102e8e95_v93 *)edi)[2].f_0;
                        l_28.f_0 = t16;
                        t17 = (uintptr_t)esi->f_8;
                        l_2c.f_0 = t17;
                        *out_edx = t14;
                        XI_CALL_AT(-20, (uintptr_t)(*esi->f_8)->f_70, 0x12u, (uintptr_t)0u, (uintptr_t)(*esi->f_8), (uintptr_t)0u, 6u, (uintptr_t)t17, (uintptr_t)t16, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)t15, (uintptr_t)0u);
                        t18 = (*out_edx);
                        if (((struct o_100030c0_v5 **)arg_0x4) == 0)
                        {
                            edx = t18;
                            loc_14 = l_14.f_0;
                            loc_8 = l_8.f_0;
                        }
                        else
                        {
                            eax = (uintptr_t)((struct o_100030c0_v5 **)arg_0x4);
                            edx = t18;
                            l_18.f_0 = (uintptr_t)((struct o_100030c0_v5 **)eax);
                            *out_edx = edx;
                            XI_CALL_AT(-20, (uintptr_t)(*((struct o_100030c0_v5 **)eax))->f_8, 0x12u, (uintptr_t)0u, (uintptr_t)(*((struct o_100030c0_v5 **)eax)), (uintptr_t)0u, 1u, (uintptr_t)((struct o_100030c0_v5 **)eax));
                            t19 = (*out_edx);
                            arg_0x4 = 0u;
                            edx = t19;
                            loc_14 = l_14.f_0;
                            loc_8 = l_8.f_0;
                        }
                    }
                }
                if (((struct o_102e8e95_v93 *)edi)->f_0 != 0)
                {
                    eax = (uintptr_t)((struct o_102e8e95_v93 *)edi)->f_0;
                    l_18.f_0 = (uintptr_t)((struct o_1000ca00_v140 **)eax);
                    *out_edx = edx;
                    XI_CALL_AT(-20, (uintptr_t)(*((struct o_1000ca00_v140 **)eax))->f_8, 0x12u, (uintptr_t)0u, (uintptr_t)(*((struct o_1000ca00_v140 **)eax)), (uintptr_t)0u, 1u, (uintptr_t)((struct o_1000ca00_v140 **)eax));
                    t20 = (*out_edx);
                    ((struct o_102e8e95_v93 *)edi)->f_0 = 0;
                    edx = t20;
                    loc_14 = l_14.f_0;
                    loc_8 = l_8.f_0;
                }
            }
            l_8.f_0 = (uint32_t)((uint32_t)loc_8 - 1u);
            if (loc_8 != 1u)
            {
                edi = (uintptr_t)((((struct o_102e8e95_v93 *)edi) + (1)));
                loc_8 = (uint32_t)loc_8 - 1u;
                goto L_102ea797;
            }
            edi = loc_14;
        }
        else
        {
            if (esi->f_34 == 0)
            {
                edi = in_edi;
            }
            else
            {
                eax = (uintptr_t)esi->f_34;
                l_14.f_0 = (uintptr_t)((struct o_1003abb0_v152 **)eax);
                *out_edx = edx;
                XI_CALL_AT(-16, (uintptr_t)(*((struct o_1003abb0_v152 **)eax))->f_8, 0x12u, (uintptr_t)0u, (uintptr_t)(*((struct o_1003abb0_v152 **)eax)), (uintptr_t)0u, 1u, (uintptr_t)((struct o_1003abb0_v152 **)eax));
                t13 = (*out_edx);
                esi->f_34 = 0;
                edx = t13;
                edi = in_edi;
            }
        }
        esi->f_460 = 0u;
        eax = 0u;
        loc_4 = l_4.f_0;
        loc_c = l_c.f_0;
        loc_10 = l_10.f_0;
    }
    *out_ebx = loc_c;
    *out_esi = loc_10;
    *out_edi = edi;
    *out_ebp = loc_4;
    *out_edx = edx;
    return eax;
}

#undef arg_at_4
#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_20
#undef l_24
#undef l_28
#undef l_2c
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define CD3DXRenderToEnvMap_End(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12) ((uint32_t)(uintptr_t)(XI_SP(a6) CD3DXRenderToEnvMap_End((void *)(uintptr_t)(a0), (a1), (a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (a5), (uintptr_t)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12))))
