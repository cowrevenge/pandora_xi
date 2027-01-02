/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102ae330 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "game_in_file_sqshCurves_a_step_sq_vec3_copy_102ae330.h"
#include "SqVec_Sub_102749e0.h"
#include "SqVec_ZeroDwords_10274660.h"
#include "game_in_file_sqshCurves_a_step_sq_vec3_copy_inner_step_102ae4e0.h"
#include "sq_vec3_copy_10274670.h"
#include "sqinCluster_in_file_sqinCluster_shared_step_10274950.h"

/* not converted yet: free_ftol_10311c6c */
#ifdef XI_JUDGE32
#include "free_ftol_10311c6c_10311c6c.h"
#define free_ftol_10311c6c(a0, a1, a2, a3) ((uintptr_t)(uint32_t)(free_ftol_10311c6c)((a0), (a1), (a2), (uint32_t *)(uintptr_t)(a3)))
#else
extern uintptr_t free_ftol_10311c6c(double *, unsigned *, uint32_t, uintptr_t *);
#endif
void game_in_file_sqshCurves_a_step_sq_vec3_copy(uint32_t pnx_entry, void *self, uintptr_t arg4, uintptr_t arg5, uint32_t arg2, uintptr_t arg3, uint32_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, struct o_10003710_t3 *machine_edi, void *machine_esi, uintptr_t arg_0x4, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_6c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-108)))
#define l_68 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-104)))
#define l_64 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-100)))
#define l_60 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-96)))
#define l_5c (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-92)))
#define l_58 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-88)))
#define l_54 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-84)))
#define l_50 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-80)))
#define l_4c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-76)))
#define l_48 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-72)))
#define l_44 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-68)))
#define l_40 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-64)))
#define l_3c (*(uint32_t *)(uintptr_t)(xi_my + (-60)))
#define l_38 (*(uint32_t *)(uintptr_t)(xi_my + (-56)))
#define l_34 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-52)))
#define l_30 (*(float *)(uintptr_t)(xi_my + (-48)))
#define l_2c (*(uint32_t *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_n23352 *)(uintptr_t)(xi_my + (-32)))
#define l_10 (*(struct o_n23352 *)(uintptr_t)(xi_my + (-16)))
#else
    struct o_10005a40_v6732 l_6c;
    struct o_10005a40_v6732 l_68;
    struct o_10005a40_v6732 l_64;
    struct o_10005a40_v6732 l_60;
    struct o_10005a40_v6146 l_5c;
    struct o_10005a40_v6732 l_58;
    struct o_10005a40_v6732 l_54;
    struct o_10005a40_v6732 l_50;
    struct o_10005a40_v6732 l_4c;
    struct o_10005a40_v6732 l_48;
    struct o_100013c0_t3 l_44;
    struct o_10005a40_v6732 l_40;
    uint32_t l_3c;
    uint32_t l_38;
    struct o_10005a40_v6146 l_34;
    float l_30;
    uint32_t l_2c;
    struct o_10005a40_v6653 l_28;
    struct o_100013c0_t3 l_24;
    struct o_n23352 l_20;
    struct o_n23352 l_10;
#endif
    double d10;
    double d21;
    double d22;
    double d23;
    double d24;
    double d25;
    double d26;
    double d8;
    double d9;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uint32_t loc_24;
    double loc_28_f;
    uint32_t loc_2c;
    uint32_t loc_34;
    uint32_t loc_38;
    uint32_t loc_3c;
    uintptr_t loc_40;
    uint32_t loc_44;
    uintptr_t loc_48;
    uintptr_t loc_4c;
    uintptr_t t1;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uint32_t t16;
    uint32_t t17;
    uint32_t t18;
    uintptr_t t19;
    uintptr_t t2;
    uintptr_t t20;
    uint32_t t27;
    uint32_t t28;
    uint32_t t29;
    uintptr_t t3;
    uintptr_t t30;
    uintptr_t t31;
    uintptr_t t32;
    uintptr_t t33;
    uintptr_t t34;
    uintptr_t t35;
    uintptr_t t36;
    uint32_t t37;
    uint32_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    switch (pnx_entry)
    {
        case 1:
            eax = (uintptr_t)((void *)(*out_eax));
            edx = (*out_edx);
            edi = (uintptr_t)machine_edi;
            in_edi = l_4c.f_0;
            in_esi = l_48.f_0;
            in_ebp = l_44.f_0;
            in_ebx = l_40.f_0;
            loc_28_f = l_28.f_0;
            *out_ebp = l_44.f_0;
            *out_ebx = l_40.f_0;
            *out_edi = l_4c.f_0;
            *out_esi = l_48.f_0;
            goto E_102ae397;
        case 2:
            eax = (uintptr_t)((void *)(*out_eax));
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_4c = l_4c.f_0;
            loc_48 = l_48.f_0;
            loc_44 = l_44.f_0;
            loc_40 = l_40.f_0;
            loc_3c = l_3c;
            loc_38 = l_38;
            loc_34 = (uint32_t)l_34.f_0;
            loc_2c = l_2c;
            loc_28_f = l_28.f_0;
            loc_24 = l_24.f_0;
            goto E_102ae3af;
        case 3:
            eax = (uintptr_t)((void *)(*out_eax));
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_102ae407;
        case 4:
            eax = (uintptr_t)((void *)(*out_eax));
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_102ae45c;
        case 5:
            eax = (uintptr_t)((void *)(*out_eax));
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_3c = l_3c;
            loc_38 = l_38;
            goto E_102ae482;
        case 6:
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_4c = l_4c.f_0;
            loc_48 = l_48.f_0;
            loc_44 = l_44.f_0;
            loc_40 = l_40.f_0;
            loc_3c = l_3c;
            loc_38 = l_38;
            loc_34 = (uint32_t)l_34.f_0;
            loc_2c = l_2c;
            loc_28_f = l_28.f_0;
            goto E_102ae492;
        default:
            break;
    }
    l_40.f_0 = in_ebx;
    l_44.f_0 = in_ebp;
    l_48.f_0 = in_esi;
    l_4c.f_0 = in_edi;
    t1 = (uint32_t)arg_0x4;
    l_50.f_0 = t1;
    l_54.f_0 = arg4;
    *out_ecx = (uintptr_t)self;
    *out_edx = in_edx;
    sq_vec3_copy((struct o_10274670_0 *)arg4, (struct o_1010b4a0_v134 *)t1);
    t2 = (*out_ecx);
    t3 = (*out_edx);
    l_58.f_0 = t1;
    l_5c.f_0 = (uint32_t)((uint32_t)t1 + 0xcu);
    l_60.f_0 = arg5;
    *out_eax = (uint32_t)t1 + 0xcu;
    *out_ecx = t2;
    *out_edx = t3;
    t4 = (uint32_t)SqVec_Sub((struct o_10003890_v392 *)arg5, (struct o_10003890_v392 *)(t1 + 12), (struct o_10003890_v392 *)t1);
    t5 = (*out_ecx);
    t6 = (*out_edx);
    l_64.f_0 = 0x40400000u;
    l_68.f_0 = arg5;
    l_6c.f_0 = arg5;
    *out_edx = t6;
    sqinCluster_in_file_sqinCluster_shared_step((struct o_10003890_v392 *)arg5, (struct o_10003890_v392 *)arg5, xi_as_f32(0x40400000u), pnx_st, pnx_top, pnx_fcw);
    t7 = (*out_edx);
    l_38 = 1u;
    l_34.f_0 = (uint32_t)(arg2 - 3u);
    l_2c = (uint32_t)((uint32_t)arg3 - 1u);
    d8 = (double)((float)xi_fr(pnx_fcw, ((double)((int32_t)(arg2 - 3u))) / ((double)((int32_t)((uint32_t)arg3 - 1u)))));
    l_28.f_0 = (float)((float)d8);
    if (((int32_t)((uint32_t)arg3 - 1u)) <= 1)
    {
        edi = t1;
        loc_40 = in_ebx;
        loc_44 = in_ebp;
        loc_48 = in_esi;
        loc_4c = in_edi;
    }
    else
    {
        edx = t7;
        loc_28_f = d8;
    E_102ae397:;
        l_3c = (uint32_t)(arg5 + 0xcu);
        l_24.f_0 = (uint32_t)((uint32_t)arg4 - (uint32_t)arg5);
        eax = (uint32_t)arg4 - (uint32_t)arg5;
        ecx = (uint32_t)arg3 - 1u;
        esi = arg4 + 0x14u;
        edi = arg5 + 0xcu;
        loc_40 = in_ebx;
        loc_44 = in_ebp;
        loc_48 = in_esi;
        loc_4c = in_edi;
        loc_38 = 1u;
        loc_34 = arg2 - 3u;
        loc_2c = (uint32_t)arg3 - 1u;
        loc_3c = (uint32_t)(arg5 + 0xcu);
        loc_24 = (uint32_t)arg4 - (uint32_t)arg5;
    L_102ae3af:;
    E_102ae3af:;
        d9 = (double)((float)xi_fr(pnx_fcw, ((double)((int32_t)loc_38)) * loc_28_f));
        l_30 = (float)((float)d9);
        d10 = xi_fr(pnx_fcw, ((double)((int32_t)loc_38)) * loc_28_f);
        xi_fpush(pnx_st, pnx_top, d10);
        t11 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx);
        t12 = l_34.f_0;
        l_50.f_0 = t12;
        l_54.f_0 = t11;
        t13 = *(uint32_t *)&l_30;
        l_58.f_0 = t13;
        l_5c.f_0 = (uintptr_t)(&l_20);
        l_60.f_0 = (uintptr_t)(&l_10);
        *out_edx = (uintptr_t)(&l_10);
        (XI_AT(-100) game_in_file_sqshCurves_a_step_sq_vec3_copy_inner_step((uintptr_t)(&l_10), (uint32_t)(*out_ebp), (*out_ebx), (*out_edi), (*out_esi), (uintptr_t)(&l_20), xi_as_f32((uint32_t)t13), t11, t12, pnx_st, pnx_top, pnx_fcw));
        t14 = (*out_edx);
        t15 = l_24.f_0 + l_3c;
        l_64.f_0 = t15;
        *out_eax = t15;
        *out_ecx = l_3c;
        t16 = l_3c;
        SqVec_ZeroDwords((struct o_1000d950_0 *)t15);
        t17 = 0u;
        t18 = (uint32_t)(*out_ecx);
        t19 = l_3c;
        l_68.f_0 = t19;
        *out_edx = t19;
        SqVec_ZeroDwords((struct o_1000d950_0 *)t19);
        t20 = (*out_edx);
        eax = (((uint32_t)t11 * 0xcu) + ((uint32_t)arg_0x4)) + 8u;
        ecx = 0u;
        edx = t20;
    L_102ae407:;
    E_102ae407:;
        d21 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)(*(float *)&l_20.a_0[(int32_t)((uint32_t)ecx)])) * ((double)((float *)eax)[-2])) + ((double)((float *)esi)[-2]));
        ((float *)esi)[-2] = (float)((float)d21);
        d22 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)(*(float *)&l_20.a_0[(int32_t)((uint32_t)ecx)])) * ((double)((float *)eax)[-1])) + ((double)((float *)esi)[-1]));
        ((float *)esi)[-1] = (float)((float)d22);
        d23 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)(*((float *)eax))) * ((double)(*(float *)&l_20.a_0[(int32_t)((uint32_t)ecx)]))) + ((double)(*((float *)esi))));
        *((float *)esi) = (float)((float)d23);
        d24 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)(*(float *)&l_10.a_0[(int32_t)((uint32_t)ecx)])) * ((double)((float *)eax)[-2])) + ((double)((struct o_10021280_v129 *)edi)->f_0));
        ((struct o_10021280_v129 *)edi)->f_0 = (float)((float)d24);
        d25 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)(*(float *)&l_10.a_0[(int32_t)((uint32_t)ecx)])) * ((double)((float *)eax)[-1])) + ((double)((struct o_10021280_v129 *)edi)->f_4));
        ((struct o_10021280_v129 *)edi)->f_4 = (float)((float)d25);
        d26 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)(*((float *)eax))) * ((double)(*(float *)&l_10.a_0[(int32_t)((uint32_t)ecx)]))) + ((double)(*(float *)(arg5 + (uintptr_t)((float *)esi) - arg4))));
        *(float *)(arg5 + (uintptr_t)((float *)esi) - arg4) = (float)((float)d26);
        if (((int32_t)((uint32_t)ecx + 4u)) <= 12)
        {
            eax = (uintptr_t)(((float *)eax) + (3));
            ecx = (uint32_t)ecx + 4u;
            goto L_102ae407;
        }
    E_102ae45c:;
        t27 = l_3c + 0xcu;
        l_3c = t27;
        t28 = l_38 + 1u;
        t29 = l_38;
        l_38 = t28;
        if (((int32_t)(t29 + 1u)) < ((int32_t)l_2c))
        {
            eax = t28;
            ecx = l_2c;
            esi = (uint32_t)esi + 0xcu;
            edi = (uint32_t)edi + 0xcu;
            loc_40 = l_40.f_0;
            loc_44 = l_44.f_0;
            loc_48 = l_48.f_0;
            loc_4c = l_4c.f_0;
            loc_38 = t28;
            loc_34 = (uint32_t)l_34.f_0;
            loc_2c = l_2c;
            loc_28_f = (double)l_28.f_0;
            loc_3c = t27;
            loc_24 = l_24.f_0;
            goto L_102ae3af;
        }
    E_102ae482:;
        edi = (uint32_t)arg_0x4;
        loc_40 = l_40.f_0;
        loc_44 = l_44.f_0;
        loc_48 = l_48.f_0;
        loc_4c = l_4c.f_0;
    }
E_102ae492:;
    t30 = ((arg2 * 0xcu) + (uint32_t)edi) - 0xcu;
    arg_0x4 = t30;
    l_50.f_0 = t30;
    t31 = (uintptr_t)(((unsigned char *)arg4 - 12 + ((int32_t)((uint32_t)arg3)) * XI_BY(12, 24)));
    l_54.f_0 = t31;
    sq_vec3_copy((struct o_10274670_0 *)t31, (struct o_1010b4a0_v134 *)t30);
    t32 = ((arg2 * 0xcu) + (uint32_t)edi) - 0x18u;
    l_58.f_0 = t32;
    t33 = arg_0x4;
    l_5c.f_0 = t33;
    t34 = (uintptr_t)(((unsigned char *)arg5 - 12 + ((int32_t)((uint32_t)arg3)) * 12));
    l_60.f_0 = t34;
    *out_eax = t32;
    *out_ecx = t33;
    *out_edx = (arg2 * 3u) - 6u;
    t35 = SqVec_Sub((struct o_10003890_v392 *)t34, (struct o_10003890_v392 *)t33, (struct o_10003890_v392 *)t32);
    t36 = (*out_ecx);
    t37 = (uint32_t)(*out_edx);
    l_64.f_0 = 0x40400000u;
    l_68.f_0 = t34;
    l_6c.f_0 = t34;
    sqinCluster_in_file_sqinCluster_shared_step((struct o_10003890_v392 *)t34, (struct o_10003890_v392 *)t34, xi_as_f32(0x40400000u), pnx_st, pnx_top, pnx_fcw);
    *out_ebx = l_40.f_0;
    *out_esi = l_48.f_0;
    *out_edi = l_4c.f_0;
    *out_ebp = l_44.f_0;
    return;
}

#undef free_ftol_10311c6c
#undef l_10
#undef l_20
#undef l_24
#undef l_28
#undef l_2c
#undef l_30
#undef l_34
#undef l_38
#undef l_3c
#undef l_40
#undef l_44
#undef l_48
#undef l_4c
#undef l_50
#undef l_54
#undef l_58
#undef l_5c
#undef l_60
#undef l_64
#undef l_68
#undef l_6c

/* the judge's shim includes this file and calls it with 32-bit words */
#define game_in_file_sqshCurves_a_step_sq_vec3_copy(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22, a23, a24) (XI_SP(a13) game_in_file_sqshCurves_a_step_sq_vec3_copy(((a0) == 0x102ae397u ? 1u : (a0) == 0x102ae3afu ? 2u : (a0) == 0x102ae407u ? 3u : (a0) == 0x102ae45cu ? 4u : (a0) == 0x102ae482u ? 5u : (a0) == 0x102ae492u ? 6u : 0u), (void *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (a4), (uintptr_t)(uintptr_t)(a5), (a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (uintptr_t)(uintptr_t)(a10), (struct o_10003710_t3 *)(uintptr_t)(a11), (void *)(uintptr_t)(a12), (uintptr_t)(uintptr_t)(a14), (a15), (a16), (a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20), (uintptr_t *)(uintptr_t)(a21), (uintptr_t *)(uintptr_t)(a22), (uintptr_t *)(uintptr_t)(a23), (uintptr_t *)(uintptr_t)(a24)))
