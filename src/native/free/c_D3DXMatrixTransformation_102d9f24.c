/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102d9f24 */
#define XI_TYPED
#include "c_D3DXMatrixTransformation_102d9f24.h"

uintptr_t c_D3DXMatrixTransformation(uint32_t pnx_entry, void *self, struct o_10003890_v392 *arg4, struct o_10003890_v392 *arg5, uintptr_t arg6, struct o_10003890_v392 *arg7, struct o_10027e90_1 *arg1, struct o_10003890_v392 *arg2, uintptr_t arg3, uint32_t in_ebp, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_ebp, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_ec (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-236)))
#define l_e8 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-232)))
#define l_e4 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-228)))
#define l_e0 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-224)))
#define l_dc (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-220)))
#define l_d0 (*(struct o_10174ec0_v158 *)(uintptr_t)(xi_my + (-208)))
#define l_90 (*(struct x_YmKeyFrame *)(uintptr_t)(xi_my + (-144)))
#define l_50 (*(struct o_1001e410_v3 *)(uintptr_t)(xi_my + (-80)))
#else
    struct o_10005a40_v6732 l_ec;
    struct o_10005a40_v6732 l_e8;
    struct o_10005a40_v6732 l_e4;
    struct o_100013c0_t3 l_e0;
    struct o_100013c0_t3 l_dc;
    struct o_10174ec0_v158 l_d0;
    struct x_YmKeyFrame l_90;
    struct o_1001e410_v3 l_50;
#endif
    double d16;
    double d17;
    double d18;
    double d29;
    double d30;
    double d31;
    double d33;
    double d34;
    double d35;
    double d37;
    double d38;
    double d39;
    double d7;
    double d8;
    double d9;
    uintptr_t ecx;
    uint32_t edx;
    uint32_t t1;
    uintptr_t t10;
    uint32_t t11;
    uintptr_t t12;
    uint32_t t13;
    uintptr_t t14;
    uint32_t t15;
    uintptr_t t19;
    uint32_t t2;
    uint32_t t20;
    uintptr_t t21;
    uint32_t t22;
    uintptr_t t23;
    uint32_t t24;
    uint32_t t25;
    uint32_t t26;
    uintptr_t t27;
    uint32_t t28;
    uint32_t t3;
    uint32_t t32;
    uint32_t t36;
    uint32_t t4;
    uintptr_t t5;
    uint32_t t6;
    void *sp1 = ((void *)&l_50.p_40);
    switch (pnx_entry)
    {
        case 1:
            ecx = (uintptr_t)((void *)(*out_ecx));
            in_edx = (uint32_t)(*out_edx);
            in_edi = l_e0.f_0;
            in_esi = l_dc.f_0;
            in_ebp = ((struct o_100013c0_t3 *)&l_50.p_4c)->f_0;
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            *out_ebp = ((struct o_100013c0_t3 *)&l_50.p_4c)->f_0;
            *out_edi = l_e0.f_0;
            *out_esi = l_dc.f_0;
            goto E_102d9f3f;
        case 2:
            ecx = (uintptr_t)((void *)(*out_ecx));
            in_edx = (uint32_t)(*out_edx);
            in_edi = l_e0.f_0;
            in_esi = l_dc.f_0;
            in_ebp = ((struct o_100013c0_t3 *)&l_50.p_4c)->f_0;
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            *out_ebp = ((struct o_100013c0_t3 *)&l_50.p_4c)->f_0;
            *out_edi = l_e0.f_0;
            *out_esi = l_dc.f_0;
            goto E_102d9f49;
        case 3:
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            goto E_102d9fb6;
        case 4:
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            goto E_102d9fc6;
        case 5:
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            goto E_102d9fd3;
        case 6:
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            goto E_102da04b;
        case 7:
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            goto E_102da057;
        case 8:
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            goto E_102da063;
        case 9:
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            goto E_102da082;
        case 10:
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            goto E_102da08b;
        case 11:
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            goto E_102da097;
        case 12:
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            goto E_102da0a3;
        case 13:
            ecx = (uintptr_t)((void *)(*out_ecx));
            in_edx = (uint32_t)(*out_edx);
            in_edi = l_e0.f_0;
            in_esi = l_dc.f_0;
            in_ebp = ((struct o_100013c0_t3 *)&l_50.p_4c)->f_0;
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            *out_ebp = ((struct o_100013c0_t3 *)&l_50.p_4c)->f_0;
            *out_edi = l_e0.f_0;
            *out_esi = l_dc.f_0;
            goto E_102da0a8;
        case 14:
            self = ((void *)(*out_ecx));
            in_edx = (uint32_t)(*out_edx);
            in_edi = l_e0.f_0;
            in_esi = l_dc.f_0;
            in_ebp = ((struct o_100013c0_t3 *)&l_50.p_4c)->f_0;
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            *out_ebp = ((struct o_100013c0_t3 *)&l_50.p_4c)->f_0;
            *out_edi = l_e0.f_0;
            *out_esi = l_dc.f_0;
            goto E_102da0fc;
        case 15:
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            goto E_102da14c;
        case 16:
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            goto E_102da152;
        case 17:
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            goto E_102da15f;
        case 18:
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            goto E_102da16d;
        case 19:
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            goto E_102da18c;
        case 20:
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            goto E_102da1a8;
        case 21:
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            goto E_102da1ad;
        case 22:
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            goto E_102da1b4;
        case 23:
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            goto E_102da1ce;
        default:
            break;
    }
E_102d9f24:;
    ((struct o_100013c0_t3 *)&l_50.p_4c)->f_0 = in_ebp;
    l_dc.f_0 = in_esi;
    l_e0.f_0 = in_edi;
    if (arg4 == 0)
    {
    E_102da0fc:;
        arg1->f_38 = (float)((float)0.0);
        arg1->f_34 = (float)((float)0.0);
        arg1->f_30 = (float)((float)0.0);
        arg1->f_2c = (float)((float)0.0);
        arg1->f_24 = (float)((float)0.0);
        arg1->f_20 = (float)((float)0.0);
        arg1->f_1c = (float)((float)0.0);
        arg1->f_18 = (float)((float)0.0);
        arg1->f_10 = (float)((float)0.0);
        arg1->f_c = (float)((float)0.0);
        arg1->f_8 = (float)((float)0.0);
        arg1->f_4 = (float)((float)0.0);
        arg1->f_3c = (float)((float)1.0);
        arg1->f_28 = (float)((float)1.0);
        arg1->f_14 = (float)((float)1.0);
        arg1->f_0 = (float)((float)1.0);
        ecx = (uintptr_t)self;
        edx = in_edx;
    }
    else
    {
    E_102d9f3f:;
        if (arg3 == 0)
        {
        E_102da0a8:;
            arg1->f_38 = (float)((float)0.0);
            arg1->f_34 = (float)((float)0.0);
            arg1->f_30 = (float)((float)0.0);
            arg1->f_2c = (float)((float)0.0);
            arg1->f_24 = (float)((float)0.0);
            arg1->f_20 = (float)((float)0.0);
            arg1->f_1c = (float)((float)0.0);
            arg1->f_18 = (float)((float)0.0);
            arg1->f_10 = (float)((float)0.0);
            arg1->f_c = (float)((float)0.0);
            arg1->f_8 = (float)((float)0.0);
            arg1->f_4 = (float)((float)0.0);
            *(uint32_t *)&arg1->f_0 = *(uint32_t *)&arg4->f_0;
            t25 = *(uint32_t *)&arg4->f_4;
            *(uint32_t *)&arg1->f_14 = t25;
            t26 = *(uint32_t *)&arg4->f_8;
            arg1->f_3c = (float)((float)1.0);
            *(uint32_t *)&arg1->f_28 = t26;
            ecx = t25;
            edx = in_edx;
        }
        else
        {
        E_102d9f49:;
            ((struct o_10005a40_v6653 *)&l_d0.p_38)->f_0 = (float)((float)((double)((float)0.0)));
            l_e4.f_0 = arg3;
            ((struct o_10005a40_v6653 *)&l_d0.p_34)->f_0 = (float)((float)((double)((float)0.0)));
            l_d0.f_0 = *(uint32_t *)&arg4->f_0;
            ((struct o_10005a40_v6653 *)&l_d0.p_30)->f_0 = (float)((float)((double)((float)0.0)));
            t1 = *(uint32_t *)&arg4->f_8;
            ((struct o_100013c0_t3 *)&l_d0.p_28)->f_0 = t1;
            ((struct o_10005a40_v6653 *)&l_d0.p_2c)->f_0 = (float)((float)((double)((float)0.0)));
            l_e8.f_0 = (uintptr_t)(&l_90);
            t2 = *(uint32_t *)&arg4->f_4;
            ((struct o_100013c0_t3 *)&l_d0.p_14)->f_0 = t2;
            ((struct o_10005a40_v6653 *)&l_d0.p_24)->f_0 = (float)((float)((double)((float)0.0)));
            ((struct o_10005a40_v6653 *)&l_d0.p_20)->f_0 = (float)((float)((double)((float)0.0)));
            ((struct o_10005a40_v6653 *)&l_d0.p_1c)->f_0 = (float)((float)((double)((float)0.0)));
            ((struct o_10005a40_v6653 *)&l_d0.p_18)->f_0 = (float)((float)((double)((float)0.0)));
            ((struct o_10005a40_v6653 *)&l_d0.p_10)->f_0 = (float)((float)((double)((float)0.0)));
            ((struct o_10005a40_v6653 *)&l_d0.p_c)->f_0 = (float)((float)((double)((float)0.0)));
            ((struct o_10005a40_v6653 *)&l_d0.p_8)->f_0 = (float)((float)((double)((float)0.0)));
            ((struct o_10005a40_v6653 *)&l_d0.p_4)->f_0 = (float)((float)((double)((float)0.0)));
            ((struct o_10005a40_v6653 *)&l_d0.p_3c)->f_0 = (float)((float)((double)((float)1.0)));
            *out_ecx = t2;
            *out_edx = in_edx;
            XI_CALL_AT(-224, (uintptr_t)c_102d7d56, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)(&l_90), (uintptr_t)arg3);
            t3 = (uint32_t)(*out_ecx);
            t4 = (uint32_t)(*out_edx);
            ecx = t3;
            edx = t4;
        E_102d9fb6:;
            l_e4.f_0 = (uintptr_t)(&l_90);
            if (arg2 == 0)
            {
            E_102da082:;
                l_e8.f_0 = (uintptr_t)arg1;
                *out_ecx = ecx;
                *out_edx = edx;
                XI_CALL_AT(-224, (uintptr_t)c_102d716c, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)arg1, (uintptr_t)(&l_90));
                t19 = (*out_ecx);
                t20 = (uint32_t)(*out_edx);
                ecx = t19;
                edx = t20;
            E_102da08b:;
                l_e4.f_0 = (uintptr_t)(&l_d0);
                l_e8.f_0 = (uintptr_t)arg1;
                l_ec.f_0 = (uintptr_t)arg1;
                *out_ecx = ecx;
                *out_edx = edx;
                XI_CALL_AT(-224, (uintptr_t)c_102d6f23, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 3u, (uintptr_t)arg1, (uintptr_t)arg1, (uintptr_t)(&l_d0));
                t21 = (*out_ecx);
                t22 = (uint32_t)(*out_edx);
                ecx = t21;
                edx = t22;
            E_102da097:;
                l_e4.f_0 = (uintptr_t)(&l_90);
                l_e8.f_0 = (uintptr_t)arg1;
                l_ec.f_0 = (uintptr_t)arg1;
                *out_ecx = ecx;
                *out_edx = edx;
                XI_CALL_AT(-224, (uintptr_t)c_102d6f23, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 3u, (uintptr_t)arg1, (uintptr_t)arg1, (uintptr_t)(&l_90));
                t23 = (*out_ecx);
                t24 = (uint32_t)(*out_edx);
                ecx = t23;
                edx = t24;
            E_102da0a3:;
            }
            else
            {
            E_102d9fc6:;
                l_e8.f_0 = (uintptr_t)(&l_50);
                *out_ecx = ecx;
                *out_edx = edx;
                XI_CALL_AT(-224, (uintptr_t)c_102d716c, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)(&l_50), (uintptr_t)(&l_90));
                t5 = (*out_ecx);
                t6 = (uint32_t)(*out_edx);
                ecx = t5;
                edx = t6;
            E_102d9fd3:;
                arg1->f_38 = (float)((float)0.0);
                arg1->f_34 = (float)((float)0.0);
                l_e4.f_0 = (uintptr_t)(&l_50);
                l_e8.f_0 = (uintptr_t)arg1;
                l_ec.f_0 = (uintptr_t)arg1;
                arg1->f_30 = (float)((float)0.0);
                arg1->f_2c = (float)((float)0.0);
                arg1->f_24 = (float)((float)0.0);
                arg1->f_20 = (float)((float)0.0);
                arg1->f_1c = (float)((float)0.0);
                arg1->f_18 = (float)((float)0.0);
                arg1->f_10 = (float)((float)0.0);
                arg1->f_c = (float)((float)0.0);
                arg1->f_8 = (float)((float)0.0);
                arg1->f_4 = (float)((float)0.0);
                arg1->f_3c = (float)((float)1.0);
                arg1->f_28 = (float)((float)1.0);
                arg1->f_14 = (float)((float)1.0);
                arg1->f_0 = (float)((float)1.0);
                d7 = (double)arg2->f_0;
                arg1->f_30 = (float)((float)(-d7));
                d8 = (double)arg2->f_4;
                arg1->f_34 = (float)((float)(-d8));
                d9 = (double)arg2->f_8;
                arg1->f_38 = (float)((float)(-d9));
                *out_ecx = ecx;
                *out_edx = edx;
                XI_CALL_AT(-224, (uintptr_t)c_102d6f23, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 3u, (uintptr_t)l_ec.f_0, (uintptr_t)l_e8.f_0, (uintptr_t)l_e4.f_0);
                t10 = (*out_ecx);
                t11 = (uint32_t)(*out_edx);
                ecx = t10;
                edx = t11;
            E_102da04b:;
                l_e4.f_0 = (uintptr_t)(&l_d0);
                l_e8.f_0 = (uintptr_t)arg1;
                l_ec.f_0 = (uintptr_t)arg1;
                *out_ecx = ecx;
                *out_edx = edx;
                XI_CALL_AT(-224, (uintptr_t)c_102d6f23, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 3u, (uintptr_t)arg1, (uintptr_t)arg1, (uintptr_t)(&l_d0));
                t12 = (*out_ecx);
                t13 = (uint32_t)(*out_edx);
                ecx = t12;
                edx = t13;
            E_102da057:;
                l_e4.f_0 = (uintptr_t)(&l_90);
                l_e8.f_0 = (uintptr_t)arg1;
                l_ec.f_0 = (uintptr_t)arg1;
                *out_ecx = ecx;
                *out_edx = edx;
                XI_CALL_AT(-224, (uintptr_t)c_102d6f23, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 3u, (uintptr_t)arg1, (uintptr_t)arg1, (uintptr_t)(&l_90));
                t14 = (*out_ecx);
                t15 = (uint32_t)(*out_edx);
                ecx = t14;
                edx = t15;
            E_102da063:;
                d16 = xi_fr(pnx_fcw, ((double)arg1->f_30) + ((double)arg2->f_0));
                arg1->f_30 = (float)((float)d16);
                d17 = xi_fr(pnx_fcw, ((double)arg2->f_4) + ((double)arg1->f_34));
                arg1->f_34 = (float)((float)d17);
                d18 = xi_fr(pnx_fcw, ((double)arg1->f_38) + ((double)arg2->f_8));
                arg1->f_38 = (float)((float)d18);
            }
        }
    }
E_102da14c:;
    if (arg6 != 0)
    {
    E_102da152:;
        l_e4.f_0 = arg6;
        l_e8.f_0 = (uintptr_t)(&l_90);
        *out_ecx = ecx;
        *out_edx = edx;
        XI_CALL_AT(-224, (uintptr_t)c_102d7d56, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)(&l_90), (uintptr_t)arg6);
        t27 = (*out_ecx);
        t28 = (uint32_t)(*out_edx);
        ecx = t27;
        edx = t28;
    E_102da15f:;
        l_e4.f_0 = (uintptr_t)(&l_90);
        l_e8.f_0 = (uintptr_t)arg1;
        l_ec.f_0 = (uintptr_t)arg1;
        if (arg5 == 0)
        {
        E_102da1a8:;
            *out_edx = edx;
            XI_CALL_AT(-224, (uintptr_t)c_102d6f23, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 3u, (uintptr_t)arg1, (uintptr_t)arg1, (uintptr_t)(&l_90));
            t36 = (uint32_t)(*out_edx);
            edx = t36;
        }
        else
        {
        E_102da16d:;
            d29 = xi_fr(pnx_fcw, ((double)arg1->f_30) - ((double)arg5->f_0));
            arg1->f_30 = (float)((float)d29);
            d30 = xi_fr(pnx_fcw, ((double)arg1->f_34) - ((double)arg5->f_4));
            arg1->f_34 = (float)((float)d30);
            d31 = xi_fr(pnx_fcw, ((double)arg1->f_38) - ((double)arg5->f_8));
            arg1->f_38 = (float)((float)d31);
            *out_edx = edx;
            XI_CALL_AT(-224, (uintptr_t)c_102d6f23, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 3u, (uintptr_t)l_ec.f_0, (uintptr_t)l_e8.f_0, (uintptr_t)l_e4.f_0);
            t32 = (uint32_t)(*out_edx);
            edx = t32;
        E_102da18c:;
            d33 = xi_fr(pnx_fcw, ((double)arg1->f_30) + ((double)arg5->f_0));
            arg1->f_30 = (float)((float)d33);
            d34 = xi_fr(pnx_fcw, ((double)arg1->f_34) + ((double)arg5->f_4));
            arg1->f_34 = (float)((float)d34);
            d35 = xi_fr(pnx_fcw, ((double)arg1->f_38) + ((double)arg5->f_8));
            arg1->f_38 = (float)((float)d35);
        }
    }
E_102da1ad:;
    if (arg7 != 0)
    {
    E_102da1b4:;
        d37 = xi_fr(pnx_fcw, ((double)arg1->f_30) + ((double)arg7->f_0));
        arg1->f_30 = (float)((float)d37);
        d38 = xi_fr(pnx_fcw, ((double)arg7->f_4) + ((double)arg1->f_34));
        arg1->f_34 = (float)((float)d38);
        d39 = xi_fr(pnx_fcw, ((double)arg7->f_8) + ((double)arg1->f_38));
        arg1->f_38 = (float)((float)d39);
    }
E_102da1ce:;
    *out_esi = l_dc.f_0;
    *out_edi = l_e0.f_0;
    *out_ebp = ((struct o_100013c0_t3 *)&l_50.p_4c)->f_0;
    *out_edx = edx;
    return (uintptr_t)arg1;
    return 0u;
}

#undef l_50
#undef l_90
#undef l_d0
#undef l_dc
#undef l_e0
#undef l_e4
#undef l_e8
#undef l_ec

/* the judge's shim includes this file and calls it with 32-bit words */
#define c_D3DXMatrixTransformation(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21) ((uint32_t)(uintptr_t)(XI_SP(a13) c_D3DXMatrixTransformation(((a0) == 0x102d9f3fu ? 1u : (a0) == 0x102d9f49u ? 2u : (a0) == 0x102d9fb6u ? 3u : (a0) == 0x102d9fc6u ? 4u : (a0) == 0x102d9fd3u ? 5u : (a0) == 0x102da04bu ? 6u : (a0) == 0x102da057u ? 7u : (a0) == 0x102da063u ? 8u : (a0) == 0x102da082u ? 9u : (a0) == 0x102da08bu ? 10u : (a0) == 0x102da097u ? 11u : (a0) == 0x102da0a3u ? 12u : (a0) == 0x102da0a8u ? 13u : (a0) == 0x102da0fcu ? 14u : (a0) == 0x102da14cu ? 15u : (a0) == 0x102da152u ? 16u : (a0) == 0x102da15fu ? 17u : (a0) == 0x102da16du ? 18u : (a0) == 0x102da18cu ? 19u : (a0) == 0x102da1a8u ? 20u : (a0) == 0x102da1adu ? 21u : (a0) == 0x102da1b4u ? 22u : (a0) == 0x102da1ceu ? 23u : 0u), (void *)(uintptr_t)(a1), (struct o_10003890_v392 *)(uintptr_t)(a2), (struct o_10003890_v392 *)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (struct o_10003890_v392 *)(uintptr_t)(a5), (struct o_10027e90_1 *)(uintptr_t)(a6), (struct o_10003890_v392 *)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (a9), (a10), (a11), (a12), (a14), (a15), (a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20), (uintptr_t *)(uintptr_t)(a21))))
