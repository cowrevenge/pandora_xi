/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1000ca00 */
#define XI_TYPED
#include "CDx_GetStereoSecondEyeTarget_1000ca00.h"
#include "CEnv_CEnv_IsStereoMode_1000d660.h"

uint32_t CDx_GetStereoSecondEyeTarget(uint32_t pnx_entry, struct o_1000ca00_1 *self, struct o_10004ed0_0 *arg1, struct o_10004ed0_0 *arg2, uintptr_t in_eax, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t machine_ebp, uintptr_t machine_ebx, uintptr_t machine_edi, struct o_1000ca00_1 *machine_esi, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_28 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(uintptr_t **)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(uintptr_t *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100030c0_v5 ***)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6732 l_28;
    struct o_10005a40_v6732 l_24;
    struct o_10005a40_v6732 l_20;
    struct o_10005a40_v6732 l_1c;
    struct o_10005a40_v6732 l_18;
    struct o_10005a40_v6732 l_14;
    struct o_10005a40_v6146 l_10;
    uintptr_t *l_c;
    uintptr_t l_8;
    struct o_100030c0_v5 **l_4;
#endif
    uintptr_t eax;
    uintptr_t ebp;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t loc_10;
    uintptr_t loc_14;
    uintptr_t t1;
    struct o_100030c0_v5 **t10;
    struct o_100030c0_v5 *t11;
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
    uintptr_t t21;
    uintptr_t t22;
    uintptr_t t23;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (uintptr_t)((uintptr_t *)(*out_ecx));
            in_edx = (*out_edx);
            in_ebp = machine_ebp;
            self = machine_esi;
            in_edi = machine_edi;
            in_esi = l_14.f_0;
            in_ebx = l_10.f_0;
            *out_ebx = l_10.f_0;
            *out_esi = l_14.f_0;
            goto E_1000ca17;
        case 2:
            eax = (*out_eax);
            ecx = (uintptr_t)((uintptr_t *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            goto E_1000caa3;
        case 3:
            eax = (*out_eax);
            ecx = (uintptr_t)((uintptr_t *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            goto E_1000caa9;
        case 4:
            eax = (*out_eax);
            ecx = (uintptr_t)((uintptr_t *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            goto E_1000cab3;
        case 5:
            eax = (*out_eax);
            ecx = (uintptr_t)((uintptr_t *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            goto E_1000cab8;
        case 6:
            eax = (*out_eax);
            ecx = (uintptr_t)((uintptr_t *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            goto E_1000caca;
        case 7:
            eax = (*out_eax);
            ecx = (uintptr_t)((uintptr_t *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            goto E_1000cad6;
        case 8:
            eax = (*out_eax);
            ecx = (uintptr_t)((uintptr_t *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_1000caed;
        case 9:
            eax = (*out_eax);
            ecx = (uintptr_t)((uintptr_t *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_1000caf1;
        case 10:
            eax = (*out_eax);
            ecx = (uintptr_t)((uintptr_t *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_1000caf5;
        case 11:
            eax = (*out_eax);
            ecx = (uintptr_t)((uintptr_t *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_1000caf7;
        case 12:
            eax = (*out_eax);
            ecx = (uintptr_t)((uintptr_t *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_1000cafd;
        case 13:
            eax = (*out_eax);
            ecx = (uintptr_t)((uintptr_t *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_1000cb07;
        case 14:
            eax = (*out_eax);
            ecx = (uintptr_t)((uintptr_t *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            goto E_1000cb0d;
        default:
            break;
    }
    l_10.f_0 = in_ebx;
    l_14.f_0 = in_esi;
    if (self->f_828_1 == 0u)
    {
        eax = ((uint32_t)in_eax & 0xffffff00u) | self->f_828_1;
        edx = in_edx;
        ebx = (uint32_t)in_ebx & 0xffffff00u;
        ebp = in_ebp;
        edi = in_edi;
        loc_10 = in_ebx;
        loc_14 = in_esi;
    }
    else
    {
        eax = ((uint32_t)in_eax & 0xffffff00u) | self->f_828_1;
    E_1000ca17:;
        *out_eax = eax;
        *out_edx = in_edx;
        t1 = CEnv_CEnv_IsStereoMode((struct o_1000d660_0 *)g_104566e8);
        t2 = (*out_edx);
        eax = t1;
        edx = t2;
        if (((uint8_t)eax) == 0u)
        {
            ebx = (uint32_t)in_ebx & 0xffffff00u;
            ebp = in_ebp;
            edi = in_edi;
            loc_10 = l_10.f_0;
            loc_14 = l_14.f_0;
        }
        else
        {
            l_18.f_0 = in_ebp;
            l_1c.f_0 = in_edi;
            l_20.f_0 = (uintptr_t)(&l_8);
            t3 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
            l_24.f_0 = t3;
            XI_CALL_AT(-28, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t3)->f_0)->f_80, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t3)->f_0, (uintptr_t)0u, 2u, (uintptr_t)t3, (uintptr_t)(&l_8));
            l_20.f_0 = (uintptr_t)(&l_c);
            l_24.f_0 = 0u;
            t4 = (uintptr_t)self->f_194;
            l_28.f_0 = t4;
            XI_CALL_AT(-28, (uintptr_t)(*self->f_194)->f_3c, 0x12u, (uintptr_t)0u, (uintptr_t)(*self->f_194), (uintptr_t)0u, 3u, (uintptr_t)t4, (uintptr_t)0u, (uintptr_t)(&l_c));
            l_20.f_0 = (uintptr_t)(&l_4);
            l_24.f_0 = 0u;
            t5 = (uintptr_t)self->f_198;
            l_28.f_0 = t5;
            XI_CALL_AT(-28, (uintptr_t)(*self->f_198)->f_3c, 0x12u, (uintptr_t)0u, (uintptr_t)(*self->f_198), (uintptr_t)0u, 3u, (uintptr_t)t5, (uintptr_t)0u, (uintptr_t)(&l_4));
            if (l_8 == (uintptr_t)l_c)
            {
                ecx = (uintptr_t)l_c;
                goto L_1000ca82;
            }
            eax = l_8;
            ecx = (uintptr_t)l_c;
            if (eax != (uintptr_t)l_4)
            {
                ebx = (uint32_t)in_ebx & 0xffffff00u;
                goto L_1000caa3;
            }
        L_1000ca82:;
            t6 = (uintptr_t)self->f_198;
            arg1->f_0 = t6;
            t7 = self->f_1a8;
            arg2->f_0 = t7;
            if (arg1->f_0 == 0)
            {
                eax = t7;
                goto L_1000caa1;
            }
            eax = t7;
            if (eax == 0)
            {
                goto L_1000caa1;
            }
            ebx = ((uint32_t)in_ebx & 0xffffff00u) | 1u;
        L_1000caa3:;
        E_1000caa3:;
            l_20.f_0 = (uintptr_t)((uintptr_t *)ecx);
            *out_edx = *((uintptr_t *)ecx);
            t8 = *((uintptr_t *)ecx);
            XI_CALL_AT(-28, (uintptr_t)((struct o_100030c0_v5 *)t8)->f_8, 0x12u, (uintptr_t)0u, (uintptr_t)((uintptr_t *)ecx), (uintptr_t)0u, 1u, (uintptr_t)((uintptr_t *)ecx));
            t9 = (*out_edx);
            edx = t9;
        E_1000caa9:;
            t10 = l_4;
            l_20.f_0 = (uintptr_t)t10;
            *out_edx = edx;
            t11 = *t10;
            XI_CALL_AT(-28, (uintptr_t)t11->f_8, 0x12u, (uintptr_t)0u, (uintptr_t)t11, (uintptr_t)0u, 1u, (uintptr_t)t10);
            t12 = (uintptr_t)((uintptr_t *)(*out_ecx));
            t13 = (*out_edx);
            ecx = t12;
            edx = t13;
        E_1000cab3:;
            if (((uint8_t)ebx) != 1u)
            {
            E_1000cab8:;
                l_20.f_0 = (uintptr_t)(&l_c);
                l_24.f_0 = 0u;
                l_28.f_0 = g_10456d50.f_0;
                *out_edx = *((uintptr_t *)g_10456d50.f_0);
                t14 = *((uintptr_t *)g_10456d50.f_0);
                XI_CALL_AT(-28, (uintptr_t)((struct o_1000ca00_v140 *)t14)->f_3c, 0x12u, (uintptr_t)0u, (uintptr_t)(&l_c), (uintptr_t)0u, 3u, (uintptr_t)g_10456d50.f_0, (uintptr_t)0u, (uintptr_t)(&l_c));
                t15 = (*out_edx);
                edx = t15;
            E_1000caca:;
                if (l_8 != (uintptr_t)l_c)
                {
                    eax = (uintptr_t)l_c;
                }
                else
                {
                    eax = (uintptr_t)l_c;
                E_1000cad6:;
                    t16 = g_10456d54;
                    arg1->f_0 = t16;
                    t17 = self->f_1a8;
                    arg2->f_0 = t17;
                    if (arg1->f_0 == 0)
                    {
                        edx = t16;
                        goto L_1000caf5;
                    }
                    edx = t16;
                    esi = t17;
                E_1000caed:;
                    if (esi == 0)
                    {
                        goto L_1000caf5;
                    }
                E_1000caf1:;
                    ebx = ((uint32_t)ebx & 0xffffff00u) | 1u;
                }
            L_1000caf7:;
            E_1000caf7:;
                l_20.f_0 = (uintptr_t)((uintptr_t *)eax);
                *out_edx = edx;
                t18 = *((uintptr_t *)eax);
                XI_CALL_AT(-28, (uintptr_t)((struct o_100030c0_v5 *)t18)->f_8, 0x12u, (uintptr_t)0u, (uintptr_t)t18, (uintptr_t)0u, 1u, (uintptr_t)((uintptr_t *)eax));
                t19 = (uintptr_t)((uintptr_t *)(*out_ecx));
                t20 = (*out_edx);
                ecx = t19;
                edx = t20;
            }
        E_1000cafd:;
            if (l_8 == 0)
            {
                eax = l_8;
                ebp = l_18.f_0;
                edi = l_1c.f_0;
                loc_10 = l_10.f_0;
                loc_14 = l_14.f_0;
            }
            else
            {
                eax = l_8;
                ebp = l_18.f_0;
                edi = l_1c.f_0;
            E_1000cb07:;
                l_18.f_0 = (uintptr_t)((uintptr_t *)eax);
                *out_eax = (uintptr_t)((uintptr_t *)eax);
                *out_edx = *((uintptr_t *)eax);
                t21 = *((uintptr_t *)eax);
                t22 = XI_CALL_AT(-20, (uintptr_t)((struct o_100030c0_v5 *)t21)->f_8, 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 1u, (uintptr_t)((uintptr_t *)eax));
                t23 = (*out_edx);
                eax = t22;
                edx = t23;
                loc_10 = l_10.f_0;
                loc_14 = l_14.f_0;
            }
        }
    }
E_1000cb0d:;
    *out_ebx = loc_10;
    *out_esi = loc_14;
    *out_edi = edi;
    *out_ebp = ebp;
    *out_edx = edx;
    return ((uint32_t)eax & 0xffffff00u) | ((uint8_t)ebx);
L_1000caa1:;
    ebx = (uint32_t)in_ebx & 0xffffff00u;
    goto L_1000caa3;
L_1000caf5:;
E_1000caf5:;
    ebx = (uint32_t)ebx & 0xffffff00u;
    goto L_1000caf7;
    return 0u;
}

#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_20
#undef l_24
#undef l_28
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define CDx_GetStereoSecondEyeTarget(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21) (XI_SP(a14) CDx_GetStereoSecondEyeTarget(((a0) == 0x1000ca17u ? 1u : (a0) == 0x1000caa3u ? 2u : (a0) == 0x1000caa9u ? 3u : (a0) == 0x1000cab3u ? 4u : (a0) == 0x1000cab8u ? 5u : (a0) == 0x1000cacau ? 6u : (a0) == 0x1000cad6u ? 7u : (a0) == 0x1000caedu ? 8u : (a0) == 0x1000caf1u ? 9u : (a0) == 0x1000caf5u ? 10u : (a0) == 0x1000caf7u ? 11u : (a0) == 0x1000cafdu ? 12u : (a0) == 0x1000cb07u ? 13u : (a0) == 0x1000cb0du ? 14u : 0u), (struct o_1000ca00_1 *)(uintptr_t)(a1), (struct o_10004ed0_0 *)(uintptr_t)(a2), (struct o_10004ed0_0 *)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (uintptr_t)(uintptr_t)(a10), (uintptr_t)(uintptr_t)(a11), (uintptr_t)(uintptr_t)(a12), (struct o_1000ca00_1 *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20), (uintptr_t *)(uintptr_t)(a21)))
