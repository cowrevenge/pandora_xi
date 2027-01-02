/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10055780 */
#define XI_TYPED
#include "CMoPathObject_ctor_10055780.h"
#include "CMoSpline_BuildSegmentTables_100635b0.h"
#include "CMoSpline_Construct_10063460.h"
#include "Mem_AllocDefault_1002c890.h"
#include "YmSpline_AllocTable_100634b0.h"
#include "camera_manager_get_current_camera_10015250.h"
#include "camera_manager_get_distance_100152c0.h"

struct o_10003710_v59 *CMoPathObject_ctor(uintptr_t self, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t in_fswx, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_34 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-52)))
#define l_30 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-48)))
#define l_2c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6732 l_34;
    struct o_10005a40_v6732 l_30;
    struct o_10005a40_v6732 l_2c;
    struct o_10005a40_v6732 l_28;
    struct o_10005a40_v6732 l_24;
    struct o_10005a40_v6732 l_20;
    struct o_10005a40_v6732 l_1c;
    struct o_10005a40_v6732 l_18;
    struct o_10005a40_v6732 l_14;
    struct o_10005a40_v6732 l_10;
    struct o_100013c0_t3 l_c;
    struct o_10005a40_v6732 l_8;
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = in_ebp;
    uintptr_t reg_ebx = in_ebx;
    uintptr_t reg_edi = in_edi;
    uintptr_t reg_esi = in_esi;
    double d37;
    double d39;
    double d45;
    double d46;
    uintptr_t eax;
    uintptr_t ebp;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t loc_10;
    uintptr_t loc_14;
    uintptr_t loc_18;
    uintptr_t loc_1c;
    uintptr_t loc_20;
    uintptr_t loc_24;
    uint32_t loc_4;
    uint32_t loc_c;
    struct o_10055780_v7 *t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t15;
    struct o_100224d0_v1167 *t16;
    uintptr_t t17;
    uint32_t t18;
    uint32_t t19;
    uint32_t t2;
    struct o_1002dc10_v2383 *t20;
    uint32_t t21;
    uint32_t t22;
    struct o_10005a40_v6773 *t23;
    uint32_t t24;
    uint32_t t25;
    struct o_1002dc10_v2433 *t26;
    uint32_t t27;
    uint32_t t28;
    struct o_1002dc10_v2434 *t29;
    uintptr_t t3;
    uint32_t t30;
    uint32_t t31;
    struct o_1002a3b0_v472 *t32;
    uint32_t t33;
    uintptr_t t34;
    uintptr_t t35;
    uint32_t t36;
    struct o_1004e8d0_v12738 *t38;
    uint32_t t4;
    uint32_t t40;
    uint32_t t41;
    uint32_t t42;
    uint32_t t43;
    uint32_t t44;
    uintptr_t t47;
    uintptr_t t48;
    uintptr_t t49;
    uintptr_t t5;
    uintptr_t t50;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    *out_edx = in_edx;
    t1 = ((struct o_10055780_v7 *)(XI_AT(-60) Mem_AllocDefault(0x7cu, (*out_edx), out_ecx, out_edx)));
    t2 = (uint32_t)(*out_edx);
    if (t1 == 0)
    {
        esi = 0u;
    }
    else
    {
        eax = (uintptr_t)t1;
        edx = t2;
        esi = (uintptr_t)t1;
        ((struct o_10055780_v7 *)esi)->f_0 = (uintptr_t)c_103299f0;
        *out_eax = eax;
        *out_edx = (uint32_t)edx;
        t3 = CMoSpline_Construct((struct o_10063460_0 *)(&((struct o_10055780_v7 *)esi)->a_4[0]));
        t4 = (uint32_t)(*out_edx);
        *out_edx = t4;
        t5 = CMoSpline_Construct((struct o_10063460_0 *)(&((struct o_10055780_v7 *)esi)->a_4[10]));
        t6 = (uint32_t)(*out_edx);
        CMoSpline_Construct((struct o_10063460_0 *)(&((struct o_10055780_v7 *)esi)->a_4[20]));
        ((struct o_10055780_v7 *)esi)->f_0 = (uintptr_t)c_1032b734;
    }
    t7 = (((uint8_t)((struct o_10055780_0 *)self)->f_0) + (((uint32_t)((struct o_10055780_0 *)self)->f_0 >> 0x13u) & 1u)) + (((uint32_t)((struct o_10055780_0 *)self)->f_0 >> 0x14u) & 1u);
    {
        pnx_callee_eax = (*out_eax);
        pnx_callee_esi = reg_esi;
        ((XI_AT(-72) YmSpline_AllocTable((uintptr_t)(&((struct o_10055780_v23 *)esi)->p_4), t7, 7u, 0u, 0u, &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    }
    t8 = (((uint8_t)((struct o_10055780_0 *)self)->f_0) + (((uint32_t)((struct o_10055780_0 *)self)->f_0 >> 0x13u) & 1u)) + (((uint32_t)((struct o_10055780_0 *)self)->f_0 >> 0x14u) & 1u);
    {
        pnx_callee_eax = (*out_eax);
        pnx_callee_esi = reg_esi;
        ((XI_AT(-72) YmSpline_AllocTable((uintptr_t)(&((struct o_10055780_v23 *)esi)->p_2c), t8, 7u, 0u, 0u, &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    }
    t9 = (((uint8_t)((struct o_10055780_0 *)self)->f_0) + (((uint32_t)((struct o_10055780_0 *)self)->f_0 >> 0x13u) & 1u)) + (((uint32_t)((struct o_10055780_0 *)self)->f_0 >> 0x14u) & 1u);
    {
        pnx_callee_eax = (*out_eax);
        pnx_callee_esi = reg_esi;
        ((XI_AT(-72) YmSpline_AllocTable((uintptr_t)(&((struct o_10055780_v23 *)esi)->p_54), t9, 7u, 0u, 0u, &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    }
    t10 = ((struct o_10055780_v23 *)esi)->f_3c + 4u;
    t11 = ((struct o_10055780_v23 *)esi)->f_40 + 4u;
    t12 = ((struct o_10055780_v23 *)esi)->f_60 + 4u;
    t13 = ((struct o_10055780_v23 *)esi)->f_64 + 4u;
    t14 = ((struct o_10055780_v23 *)esi)->f_68 + 4u;
    t15 = ((struct o_10055780_v23 *)esi)->f_38 + 4u;
    if (!(((uint32_t)((struct o_10055780_0 *)self)->f_0 >> 0x13u) & 1u))
    {
        ecx = t15;
        ebx = ((struct o_10055780_v23 *)esi)->f_14 + 4u;
        ebp = ((struct o_10055780_v23 *)esi)->f_18 + 4u;
        edi = ((struct o_10055780_v23 *)esi)->f_10 + 4u;
        loc_20 = t10;
        loc_1c = t11;
        loc_18 = t12;
        loc_14 = t13;
        loc_10 = t14;
        loc_24 = t15;
        loc_c = 0u;
    }
    else
    {
        ecx = t15;
        edx = (uint32_t)((struct o_10055780_0 *)self)->f_0 >> 0x13u;
        ebx = ((struct o_10055780_v23 *)esi)->f_14 + 4u;
        ebp = ((struct o_10055780_v23 *)esi)->f_18 + 4u;
        edi = ((struct o_10055780_v23 *)esi)->f_10 + 4u;
        loc_20 = t10;
        loc_1c = t11;
        loc_18 = t12;
        loc_14 = t13;
        loc_10 = t14;
        loc_24 = t15;
        *out_eax = self;
        *out_ecx = ecx;
        *out_edx = (uint32_t)edx;
        t16 = (camera_manager_get_current_camera(&pnx_callee_eax), ((struct o_100224d0_v1167 *)pnx_callee_eax));
        t17 = (*out_ecx);
        t18 = (uint32_t)(*out_edx);
        t19 = t16->f_44;
        ((struct o_1000fdc0_v40 *)edi)->f_0 = t19;
        *out_eax = t19;
        *out_edx = t18;
        t20 = (camera_manager_get_current_camera(&pnx_callee_eax), ((struct o_1002dc10_v2383 *)pnx_callee_eax));
        t21 = (uint32_t)(*out_edx);
        t22 = t20->f_48;
        ((struct o_1000fdc0_v40 *)ebx)->f_0 = t22;
        *out_ecx = t22;
        t23 = (camera_manager_get_current_camera(&pnx_callee_eax), ((struct o_10005a40_v6773 *)pnx_callee_eax));
        t24 = (uint32_t)(*out_ecx);
        t25 = t23->f_4c;
        ((struct o_1000fdc0_v40 *)ebp)->f_0 = t25;
        *out_edx = t25;
        t26 = (camera_manager_get_current_camera(&pnx_callee_eax), ((struct o_1002dc10_v2433 *)pnx_callee_eax));
        t27 = (uint32_t)(*out_edx);
        t28 = t26->f_50;
        ((struct o_1000fdc0_v40 *)loc_24)->f_0 = t28;
        *out_eax = loc_24 + 4u;
        *out_ecx = t28;
        t29 = (camera_manager_get_current_camera(&pnx_callee_eax), ((struct o_1002dc10_v2434 *)pnx_callee_eax));
        t30 = (uint32_t)(*out_ecx);
        t31 = t29->f_54;
        ((struct o_1000fdc0_v40 *)loc_20)->f_0 = t31;
        *out_eax = loc_20 + 4u;
        *out_edx = t31;
        t32 = (camera_manager_get_current_camera(&pnx_callee_eax), ((struct o_1002a3b0_v472 *)pnx_callee_eax));
        t33 = (uint32_t)(*out_edx);
        t34 = t32->f_58;
        ((struct o_10028640_v16 *)loc_1c)->f_0 = t34;
        *out_ecx = t34;
        *out_edx = t33;
        camera_manager_get_distance(pnx_st, pnx_top, pnx_fcw);
        t35 = (*out_ecx);
        t36 = (uint32_t)(*out_edx);
        d37 = xi_fpop(pnx_st, pnx_top);
        ((struct o_1003d220_v269 *)loc_18)->f_0 = (float)((float)d37);
        *out_eax = loc_18 + 4u;
        t38 = (camera_manager_get_current_camera(&pnx_callee_eax), ((struct o_1004e8d0_v12738 *)pnx_callee_eax));
        d39 = (double)t38->f_5c;
        ((struct o_1003d220_v269 *)loc_14)->f_0 = (float)((float)d39);
        ((struct o_1000fdc0_v40 *)loc_10)->f_0 = 0u;
        ecx = loc_24 + 4u;
        ebx = ebx + 4u;
        ebp = ebp + 4u;
        edi = edi + 4u;
        loc_20 = loc_20 + 4u;
        loc_1c = loc_1c + 4u;
        loc_18 = loc_18 + 4u;
        loc_14 = loc_14 + 4u;
        loc_10 = loc_10 + 4u;
        loc_24 = loc_24 + 4u;
        loc_c = 1u;
    }
    if (((int32_t)((uint8_t)((struct o_10055780_0 *)self)->f_0)) <= 0)
    {
        eax = self;
        edx = ((struct o_10055780_0 *)self)->f_0;
        loc_4 = 0u;
    }
    else
    {
        eax = self + 0x14u;
        loc_4 = 0u;
    L_10055979:;
        t40 = *(uint32_t *)&((float *)eax)[-1];
        ((struct o_1000fdc0_v40 *)edi)->f_0 = t40;
        ((struct o_1000fdc0_v40 *)ebx)->f_0 = *(uint32_t *)&(*((float *)eax));
        t41 = *(uint32_t *)&((float *)eax)[1];
        ((struct o_1000fdc0_v40 *)ebp)->f_0 = t41;
        t42 = *(uint32_t *)&((float *)eax)[3];
        ((struct o_1000fdc0_v40 *)ecx)->f_0 = t42;
        t43 = *(uint32_t *)&((float *)eax)[4];
        ((struct o_1000fdc0_v40 *)loc_20)->f_0 = t43;
        t44 = *(uint32_t *)&((float *)eax)[5];
        ((struct o_1000fdc0_v40 *)loc_1c)->f_0 = t44;
        d45 = (double)((float *)eax)[2];
        ((struct o_1003d220_v269 *)loc_18)->f_0 = (float)((float)d45);
        d46 = (double)((float *)eax)[6];
        ((struct o_1003d220_v269 *)loc_14)->f_0 = (float)((float)d46);
        ((struct o_1003d220_v269 *)loc_10)->f_0 = (float)((float)((double)((int32_t)loc_c)));
        if (((int32_t)(loc_4 + 1u)) < ((int32_t)((uint8_t)((struct o_10055780_0 *)self)->f_0)))
        {
            eax = (uintptr_t)(((float *)eax) + (12));
            ebx = (uintptr_t)(&((struct o_1000fdc0_v40 *)ebx)->p_4);
            ebp = (uintptr_t)(&((struct o_1000fdc0_v40 *)ebp)->p_4);
            edi = (uintptr_t)(&((struct o_1000fdc0_v40 *)edi)->p_4);
            loc_20 = (uintptr_t)(&((struct o_1000fdc0_v40 *)loc_20)->p_4);
            loc_1c = (uintptr_t)(&((struct o_1000fdc0_v40 *)loc_1c)->p_4);
            loc_18 = (uintptr_t)(&((struct o_1003d220_v269 *)loc_18)->p_4);
            loc_14 = (uintptr_t)(&((struct o_1003d220_v269 *)loc_14)->p_4);
            loc_10 = (uintptr_t)(&((struct o_1003d220_v269 *)loc_10)->p_4);
            loc_24 = (uintptr_t)(&((struct o_1000fdc0_v40 *)ecx)->p_4);
            loc_c = loc_c + 1u;
            loc_4 = loc_4 + 1u;
            goto L_10055975;
        }
        eax = (uintptr_t)(((float *)eax) + (12));
        edx = (uint8_t)((struct o_10055780_0 *)self)->f_0;
        loc_20 = (uintptr_t)(&((struct o_1000fdc0_v40 *)loc_20)->p_4);
        loc_1c = (uintptr_t)(&((struct o_1000fdc0_v40 *)loc_1c)->p_4);
        loc_18 = (uintptr_t)(&((struct o_1003d220_v269 *)loc_18)->p_4);
        loc_14 = (uintptr_t)(&((struct o_1003d220_v269 *)loc_14)->p_4);
        loc_10 = (uintptr_t)(&((struct o_1003d220_v269 *)loc_10)->p_4);
        loc_24 = (uintptr_t)(&((struct o_1000fdc0_v40 *)ecx)->p_4);
        loc_c = loc_c + 1u;
        loc_4 = loc_4 + 1u;
    }
    *out_eax = eax;
    *out_edx = edx;
    {
        l_34.f_0 = in_edi;
        l_30.f_0 = in_esi;
        l_2c.f_0 = in_ebp;
        l_28.f_0 = in_ebx;
        l_24.f_0 = loc_24;
        l_20.f_0 = loc_20;
        l_1c.f_0 = loc_1c;
        l_18.f_0 = loc_18;
        l_14.f_0 = loc_14;
        l_10.f_0 = loc_10;
        l_c.f_0 = loc_c;
        l_8.f_0 = self;
        l_4.f_0 = loc_4;
        pnx_callee_eax = (*out_eax);
        t47 = ((XI_AT(-56) CMoSpline_BuildSegmentTables(0u, (struct o_100635b0_1 *)(&((struct o_10055780_v23 *)esi)->p_4), reg_ebp, reg_ebx, reg_edi, reg_esi, in_fswx, reg_ebp, reg_edi, (struct o_100635b0_1 *)reg_esi, pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    }
    t48 = (*out_edx);
    *out_edx = t48;
    {
        l_34.f_0 = in_edi;
        l_30.f_0 = in_esi;
        l_2c.f_0 = in_ebp;
        l_28.f_0 = in_ebx;
        l_24.f_0 = loc_24;
        l_20.f_0 = loc_20;
        l_1c.f_0 = loc_1c;
        l_18.f_0 = loc_18;
        l_14.f_0 = loc_14;
        l_10.f_0 = loc_10;
        l_c.f_0 = loc_c;
        l_8.f_0 = self;
        l_4.f_0 = loc_4;
        pnx_callee_eax = (*out_eax);
        t49 = ((XI_AT(-56) CMoSpline_BuildSegmentTables(0u, (struct o_100635b0_1 *)(&((struct o_10055780_v23 *)esi)->p_2c), reg_ebp, reg_ebx, reg_edi, reg_esi, in_fswx, reg_ebp, reg_edi, (struct o_100635b0_1 *)reg_esi, pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    }
    t50 = (*out_edx);
    {
        l_34.f_0 = in_edi;
        l_30.f_0 = in_esi;
        l_2c.f_0 = in_ebp;
        l_28.f_0 = in_ebx;
        l_24.f_0 = loc_24;
        l_20.f_0 = loc_20;
        l_1c.f_0 = loc_1c;
        l_18.f_0 = loc_18;
        l_14.f_0 = loc_14;
        l_10.f_0 = loc_10;
        l_c.f_0 = loc_c;
        l_8.f_0 = self;
        l_4.f_0 = loc_4;
        pnx_callee_eax = (*out_eax);
        ((XI_AT(-56) CMoSpline_BuildSegmentTables(0u, (struct o_100635b0_1 *)(&((struct o_10055780_v23 *)esi)->p_54), reg_ebp, reg_ebx, reg_edi, reg_esi, in_fswx, reg_ebp, reg_edi, (struct o_100635b0_1 *)reg_esi, pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    }
    return (struct o_10003710_v59 *)((struct o_10055780_v23 *)esi);
L_10055975:;
    ecx = loc_24;
    goto L_10055979;
    return 0;
}

#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_20
#undef l_24
#undef l_28
#undef l_2c
#undef l_30
#undef l_34
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define CMoPathObject_ctor(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13) ((uint32_t)(uintptr_t)(XI_SP(a7) CMoPathObject_ctor((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (a8), (a9), (a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13))))
