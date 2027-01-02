/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10297fb0 */
#define XI_TYPED
#include "sqgxDrawShadowVolume_step_Dot_10297fb0.h"
#include "SqVec_Dot_10274890.h"

void sqgxDrawShadowVolume_step_Dot(uint32_t pnx_entry, struct o_10167f50_v484 *arg4, uintptr_t *arg1, uint32_t arg2, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t machine_ebp, uint32_t machine_ebx, struct o_10003640_1 *machine_edi, uintptr_t machine_esi, uint32_t arg_0xc, uintptr_t arg_0x14, uint32_t arg_0x18, uintptr_t arg_0x1c, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_28 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6732 l_28;
    struct o_10005a40_v6732 l_24;
    struct o_100013c0_t3 l_20;
    struct o_100013c0_t3 l_1c;
    struct o_100013c0_t3 l_18;
    struct o_100013c0_t3 l_14;
    struct o_10005a40_v6146 l_10;
    struct o_10005a40_v6653 l_c;
    struct o_10005a40_v6653 l_8;
    struct o_10005a40_v6653 l_4;
#endif
    double d10;
    double d12;
    double d13;
    double d16;
    double d20;
    double d21;
    double d23;
    double d26;
    double d6;
    uintptr_t eax;
    uint32_t ebp;
    uint32_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t loc_10;
    uint32_t loc_14;
    uint32_t loc_18;
    uint32_t loc_1c;
    uint32_t loc_20;
    int64_t q8;
    uint32_t t1;
    uintptr_t t11;
    uintptr_t t14;
    uint32_t t15;
    uint32_t t17;
    uint32_t t18;
    uint32_t t19;
    uint32_t t2;
    uintptr_t t22;
    uint32_t t24;
    uint32_t t25;
    uintptr_t t27;
    uint32_t t28;
    struct o_10002760_0 *t29;
    uint32_t t3;
    struct o_10018370_0 *t30;
    uint32_t t4;
    uint32_t t5;
    uintptr_t t7;
    uint32_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10018370_0 *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_20.f_0;
            in_esi = l_1c.f_0;
            in_ebp = l_18.f_0;
            in_ebx = l_14.f_0;
            *out_ebp = l_18.f_0;
            *out_ebx = l_14.f_0;
            *out_edi = l_20.f_0;
            *out_esi = l_1c.f_0;
            goto E_10297fca;
        case 2:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10018370_0 *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = (uintptr_t)machine_edi;
            in_edi = l_20.f_0;
            in_esi = l_1c.f_0;
            in_ebp = l_18.f_0;
            in_ebx = l_14.f_0;
            *out_ebp = l_18.f_0;
            *out_ebx = l_14.f_0;
            *out_edi = l_20.f_0;
            *out_esi = l_1c.f_0;
            goto E_10297ff0;
        case 3:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10018370_0 *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_20 = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            goto E_10297ff8;
        case 4:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10018370_0 *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_10298013;
        case 5:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10018370_0 *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_1029801a;
        case 6:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10018370_0 *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_1029801c;
        case 7:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10018370_0 *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_10298028;
        case 8:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10018370_0 *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_20.f_0;
            in_esi = l_1c.f_0;
            in_ebp = l_18.f_0;
            in_ebx = l_14.f_0;
            *out_ebp = l_18.f_0;
            *out_ebx = l_14.f_0;
            *out_edi = l_20.f_0;
            *out_esi = l_1c.f_0;
            goto E_10298030;
        case 9:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10018370_0 *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_20.f_0;
            in_esi = l_1c.f_0;
            in_ebp = l_18.f_0;
            in_ebx = l_14.f_0;
            *out_ebp = l_18.f_0;
            *out_ebx = l_14.f_0;
            *out_edi = l_20.f_0;
            *out_esi = l_1c.f_0;
            goto E_10298038;
        case 10:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10018370_0 *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_20 = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            goto E_10298046;
        case 11:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10018370_0 *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_20 = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            goto E_1029804a;
        case 12:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10018370_0 *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_20 = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            goto E_1029805f;
        case 13:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10018370_0 *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_20 = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            goto E_10298075;
        case 14:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10018370_0 *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_20 = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            goto E_1029808a;
        case 15:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10018370_0 *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_102980d7;
        case 16:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10018370_0 *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_102980de;
        case 17:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10018370_0 *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_102980e0;
        case 18:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10018370_0 *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_10298101;
        case 19:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10018370_0 *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_20 = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            goto E_1029810a;
        case 20:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10018370_0 *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            ebp = machine_ebp;
            edi = (uintptr_t)machine_edi;
            loc_20 = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            goto E_1029811f;
        case 21:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10018370_0 *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_20 = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            goto E_1029812e;
        case 22:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10018370_0 *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_1029817e;
        case 23:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10018370_0 *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_10298185;
        case 24:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10018370_0 *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_10298187;
        case 25:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10018370_0 *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_20 = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            goto E_102981aa;
        case 26:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10018370_0 *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_20 = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            goto E_102981ae;
        case 27:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10018370_0 *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_20 = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            goto E_102981c4;
        default:
            break;
    }
    l_14.f_0 = in_ebx;
    l_18.f_0 = in_ebp;
    l_1c.f_0 = in_esi;
    l_20.f_0 = in_edi;
    if (arg_0x18 != 0u)
    {
        eax = ((struct o_10297fb0_14 *)arg_0x14)->f_0;
        ecx = (uintptr_t)(&((struct o_10297fb0_14 *)arg_0x14)->a_4[0]);
        edx = arg_0x18;
        goto L_10298030;
    }
E_10297fca:;
    t1 = *(uint32_t *)&((struct o_10024020_16 *)arg_0x1c)->f_0;
    *(uint32_t *)&l_c.f_0 = t1;
    t2 = *(uint32_t *)&((struct o_10024020_16 *)arg_0x1c)->f_4;
    *(uint32_t *)&l_8.f_0 = t2;
    t3 = *(uint32_t *)&((struct o_10024020_16 *)arg_0x1c)->f_8;
    *(uint32_t *)&l_4.f_0 = t3;
    if (((int32_t)arg_0xc) <= 0)
    {
        loc_14 = in_ebx;
        loc_18 = in_ebp;
        loc_1c = in_esi;
        loc_20 = in_edi;
        goto L_102981c4;
    }
    eax = t3;
    edx = t2;
    ebx = arg_0xc;
E_10297ff0:;
    esi = 0u;
    edi = arg2;
    loc_14 = in_ebx;
    loc_18 = in_ebp;
    loc_1c = in_esi;
    loc_20 = in_edi;
L_10297ff8:;
E_10297ff8:;
    l_24.f_0 = (uintptr_t)(&l_c);
    l_28.f_0 = edi;
    *out_eax = eax;
    *out_edx = (uint32_t)edx;
    t4 = (uint32_t)SqVec_Dot((struct o_10003890_v392 *)edi, (struct o_10003890_v392 *)(&l_c), pnx_st, pnx_top, pnx_fcw);
    t5 = (uint32_t)(*out_edx);
    d6 = xi_fpop(pnx_st, pnx_top);
    if (!(d6 <= ((double)g_103295d8)))
    {
        edx = t5;
    E_1029801a:;
        eax = 0u;
    }
    else
    {
        edx = t5;
    E_10298013:;
        eax = 1u;
    }
E_1029801c:;
    arg1[(int32_t)((uint32_t)esi)] = eax;
    if (((int32_t)((uint32_t)esi + 1u)) < ((int32_t)ebx))
    {
        esi = (uint32_t)esi + 1u;
        edi = (uint32_t)edi + 0xcu;
        loc_14 = l_14.f_0;
        loc_18 = l_18.f_0;
        loc_1c = l_1c.f_0;
        loc_20 = l_20.f_0;
        goto L_10297ff8;
    }
E_10298028:;
    *out_ebx = l_14.f_0;
    *out_esi = l_1c.f_0;
    *out_edi = l_20.f_0;
    *out_ebp = l_18.f_0;
    return;
L_10298030:;
E_10298030:;
    if (eax == 0)
    {
        loc_14 = in_ebx;
        loc_18 = in_ebp;
        loc_1c = in_esi;
        loc_20 = in_edi;
    }
    else
    {
    E_10298038:;
        l_10.f_0 = eax;
        ebp = 0u;
        edi = (uintptr_t)((struct o_10024020_16 *)arg_0x1c);
        loc_14 = in_ebx;
        loc_18 = in_ebp;
        loc_1c = in_esi;
        loc_20 = in_edi;
        loc_10 = eax;
    L_1029804a:;
    E_1029804a:;
        t7 = ((struct o_10297fb0_v215 *)ecx)->f_0;
        arg_0x1c = t7;
        arg_0x14 = (uintptr_t)(&((struct o_10297fb0_v215 *)ecx)->f_4);
        if (((int32_t)t7) <= 0)
        {
            ecx = (uintptr_t)(&((struct o_10297fb0_v215 *)ecx)->f_4);
            esi = t7;
            goto L_1029810a;
        }
        ecx = (uintptr_t)(&((struct o_10297fb0_v215 *)ecx)->f_4);
        esi = t7;
    E_1029805f:;
        q8 = (int64_t)cow_muls(0x55555556u, (uint32_t)esi);
        if (((int32_t)(cow_qhi(q8) + (cow_qhi(q8) >> 0x1fu))) <= 0)
        {
            edx = cow_qhi(q8) + (cow_qhi(q8) >> 0x1fu);
            goto L_102981ae;
        }
        edx = cow_qhi(q8) + (cow_qhi(q8) >> 0x1fu);
    E_10298075:;
        arg_0xc = (uint32_t)edx;
        t9 = arg2 + (ebp * 0xcu);
        arg_0x18 = t9;
        esi = (uintptr_t)((struct o_10002760_0 *)ecx);
    L_1029808a:;
    E_1029808a:;
        d10 = xi_fr(pnx_fcw, ((double)arg4->a_0[(int32_t)((uint32_t)(*((uintptr_t *)esi)))].f_0) - ((double)((struct o_10003890_v392 *)edi)->f_0));
        l_24.f_0 = (uintptr_t)(&l_c);
        l_c.f_0 = (float)((float)((double)((float)d10)));
        t11 = arg_0x18;
        d12 = xi_fr(pnx_fcw, ((double)arg4->a_0[(int32_t)((uint32_t)(*((uintptr_t *)esi)))].f_4) - ((double)((struct o_10003890_v392 *)edi)->f_4));
        l_28.f_0 = t11;
        l_8.f_0 = (float)((float)((double)((float)d12)));
        d13 = xi_fr(pnx_fcw, ((double)arg4->a_0[(int32_t)((uint32_t)(*((uintptr_t *)esi)))].f_8) - ((double)((struct o_10003890_v392 *)edi)->f_8));
        l_4.f_0 = (float)((float)((double)((float)d13)));
        *out_eax = (uint32_t)(*((uintptr_t *)esi)) * 3u;
        t14 = *((uintptr_t *)esi);
        t15 = (uint32_t)SqVec_Dot((struct o_10003890_v392 *)t11, (struct o_10003890_v392 *)(&l_c), pnx_st, pnx_top, pnx_fcw);
        d16 = xi_fpop(pnx_st, pnx_top);
        if (!(d16 <= ((double)g_103295d8)))
        {
        E_102980de:;
            eax = 0u;
        }
        else
        {
        E_102980d7:;
            eax = 1u;
        }
    E_102980e0:;
        t17 = arg_0x18;
        arg1[(int32_t)ebp] = eax;
        t18 = arg_0xc;
        arg_0x18 = t17 + 0xcu;
        arg_0xc = t18 - 1u;
        if (t18 != 1u)
        {
            ebp = ebp + 1u;
            esi = (uint32_t)esi + 0xcu;
            loc_14 = l_14.f_0;
            loc_18 = l_18.f_0;
            loc_1c = l_1c.f_0;
            loc_20 = l_20.f_0;
            loc_10 = l_10.f_0;
            goto L_1029808a;
        }
        edx = t17 + 0xcu;
        ebp = ebp + 1u;
    E_10298101:;
        ecx = (uintptr_t)((struct o_10002760_0 *)arg_0x14);
        loc_14 = l_14.f_0;
        loc_18 = l_18.f_0;
        loc_1c = l_1c.f_0;
        loc_20 = l_20.f_0;
        loc_10 = l_10.f_0;
    L_102981aa:;
    E_102981aa:;
        esi = arg_0x1c;
    L_102981ae:;
    E_102981ae:;
        t30 = (struct o_10018370_0 *)XI_NARROW((uint32_t)ecx + ((uint32_t)esi * 4u));
        arg_0x14 = (uintptr_t)t30;
        l_10.f_0 = (uint32_t)((uint32_t)loc_10 - 1u);
        if (loc_10 != 1u)
        {
            loc_10 = (uint32_t)loc_10 - 1u;
            goto L_10298046;
        }
    }
L_102981c4:;
E_102981c4:;
    *out_ebx = loc_14;
    *out_esi = loc_1c;
    *out_edi = loc_20;
    *out_ebp = loc_18;
    return;
L_10298046:;
E_10298046:;
    ecx = (uintptr_t)((struct o_10018370_0 *)arg_0x14);
    goto L_1029804a;
L_1029810a:;
E_1029810a:;
    arg_0x1c = -(uint32_t)esi;
    if (((int32_t)((-(uint32_t)esi) - 2u)) > 0)
    {
    E_1029811f:;
        t19 = arg2 + (ebp * 0xcu);
        arg_0x18 = t19;
        esi = 0u;
    L_1029812e:;
    E_1029812e:;
        d20 = xi_fr(pnx_fcw, ((double)arg4->a_0[(int32_t)(((uint32_t *)ecx)[(int32_t)((uint32_t)esi)])].f_0) - ((double)((struct o_10003890_v392 *)edi)->f_0));
        l_c.f_0 = (float)((float)((double)((float)d20)));
        d21 = xi_fr(pnx_fcw, ((double)arg4->a_0[(int32_t)(((uint32_t *)ecx)[(int32_t)((uint32_t)esi)])].f_4) - ((double)((struct o_10003890_v392 *)edi)->f_4));
        l_8.f_0 = (float)((float)((double)((float)d21)));
        l_24.f_0 = (uintptr_t)(&l_c);
        t22 = arg_0x18;
        l_28.f_0 = t22;
        d23 = xi_fr(pnx_fcw, ((double)arg4->a_0[(int32_t)(((uint32_t *)ecx)[(int32_t)((uint32_t)esi)])].f_8) - ((double)((struct o_10003890_v392 *)edi)->f_8));
        l_4.f_0 = (float)((float)((double)((float)d23)));
        *out_eax = ((uint32_t *)ecx)[(int32_t)((uint32_t)esi)] * 3u;
        t24 = ((uint32_t *)ecx)[(int32_t)((uint32_t)esi)];
        t25 = (uint32_t)SqVec_Dot((struct o_10003890_v392 *)t22, (struct o_10003890_v392 *)(&l_c), pnx_st, pnx_top, pnx_fcw);
        d26 = xi_fpop(pnx_st, pnx_top);
        if (!(d26 <= ((double)g_103295d8)))
        {
        E_10298185:;
            eax = 0u;
        }
        else
        {
        E_1029817e:;
            eax = 1u;
        }
    E_10298187:;
        t27 = arg_0x1c;
        arg1[(int32_t)ebp] = eax;
        t28 = arg_0x18 + 0xcu;
        t29 = ((struct o_10002760_0 *)arg_0x14);
        arg_0x18 = t28;
        if (((int32_t)((uint32_t)esi + 1u)) < ((int32_t)((uint32_t)t27 - 2u)))
        {
            ecx = (uintptr_t)t29;
            ebp = ebp + 1u;
            esi = (uint32_t)esi + 1u;
            loc_14 = l_14.f_0;
            loc_18 = l_18.f_0;
            loc_1c = l_1c.f_0;
            loc_20 = l_20.f_0;
            loc_10 = l_10.f_0;
            goto L_1029812e;
        }
        ecx = (uintptr_t)t29;
        edx = t27;
        ebp = ebp + 1u;
        loc_14 = l_14.f_0;
        loc_18 = l_18.f_0;
        loc_1c = l_1c.f_0;
        loc_20 = l_20.f_0;
        loc_10 = l_10.f_0;
    }
    goto L_102981aa;
    return;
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
#define sqgxDrawShadowVolume_step_Dot(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22, a23, a24, a25, a26) (XI_SP(a12) sqgxDrawShadowVolume_step_Dot(((a0) == 0x10297fcau ? 1u : (a0) == 0x10297ff0u ? 2u : (a0) == 0x10297ff8u ? 3u : (a0) == 0x10298013u ? 4u : (a0) == 0x1029801au ? 5u : (a0) == 0x1029801cu ? 6u : (a0) == 0x10298028u ? 7u : (a0) == 0x10298030u ? 8u : (a0) == 0x10298038u ? 9u : (a0) == 0x10298046u ? 10u : (a0) == 0x1029804au ? 11u : (a0) == 0x1029805fu ? 12u : (a0) == 0x10298075u ? 13u : (a0) == 0x1029808au ? 14u : (a0) == 0x102980d7u ? 15u : (a0) == 0x102980deu ? 16u : (a0) == 0x102980e0u ? 17u : (a0) == 0x10298101u ? 18u : (a0) == 0x1029810au ? 19u : (a0) == 0x1029811fu ? 20u : (a0) == 0x1029812eu ? 21u : (a0) == 0x1029817eu ? 22u : (a0) == 0x10298185u ? 23u : (a0) == 0x10298187u ? 24u : (a0) == 0x102981aau ? 25u : (a0) == 0x102981aeu ? 26u : (a0) == 0x102981c4u ? 27u : 0u), (struct o_10167f50_v484 *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (a3), (a4), (a5), (a6), (a7), (a8), (a9), (struct o_10003640_1 *)(uintptr_t)(a10), (uintptr_t)(uintptr_t)(a11), (a13), (uintptr_t)(uintptr_t)(a14), (a15), (uintptr_t)(uintptr_t)(a16), (a17), (a18), (a19), (uintptr_t *)(uintptr_t)(a20), (uintptr_t *)(uintptr_t)(a21), (uintptr_t *)(uintptr_t)(a22), (uintptr_t *)(uintptr_t)(a23), (uintptr_t *)(uintptr_t)(a24), (uintptr_t *)(uintptr_t)(a25), (uintptr_t *)(uintptr_t)(a26)))
