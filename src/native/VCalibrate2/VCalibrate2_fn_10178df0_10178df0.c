/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10178df0 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "VCalibrate2_fn_10178df0_10178df0.h"
#include "XiZone_open_by_dvd_pos_load_compute_helper_10178de0.h"
#include "XiZone_open_by_dvd_pos_load_step_dtor_10055040.h"
#include "YmResourceFile_Load_ileFiP14YmResourceFile_10072fd0.h"
#include "YmResource_AddRef_10071e90.h"
#include "identity_arg_passthrough_10178dd0.h"
#include "shadow_texture_load_10178f90.h"

uintptr_t VCalibrate2_fn_10178df0(uintptr_t self, uintptr_t arg1, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uintptr_t in_edx, uint32_t in_esi, uintptr_t in_fswx, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_18 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#define arg_at_4 (*(struct o_10178df0_v48 *)(uintptr_t)(xi_my + (4)))
#else
    struct o_10005a40_v6732 l_18;
    struct o_10005a40_v6732 l_14;
    struct o_100013c0_t3 l_10;
    struct o_100013c0_t3 l_c;
    struct o_100013c0_t3 l_8;
    struct o_100013c0_t3 l_4;
    struct o_10178df0_v48 arg_at_4;
    arg_at_4.f_0 = (struct o_10010d20_v859 *)arg1;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ecx = self;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uintptr_t eax;
    uintptr_t ebp;
    uintptr_t ecx;
    uintptr_t edx;
    uint32_t loc_10;
    uint32_t loc_4;
    uint32_t loc_8;
    uint32_t loc_c;
    uintptr_t t1;
    uintptr_t t10;
    struct o_10178df0_v48 *t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t15;
    struct x_XiDateTime *t16;
    struct x_XiDateTime *t2;
    uintptr_t t3;
    struct o_10178df0_v48 *t4;
    uintptr_t t5;
    uintptr_t t6;
    struct x_XiDateTime *t7;
    struct o_10178df0_v48 *t8;
    uintptr_t t9;
    l_4.f_0 = in_ebx;
    l_8.f_0 = in_ebp;
    l_c.f_0 = in_esi;
    l_10.f_0 = in_edi;
    ((struct o_10178df0_0 *)self)->a_14[4].f_0_4 = 1u;
    ((struct o_10178df0_0 *)self)->a_14[2].f_4_4 = 0u;
    ((struct o_10178df0_0 *)self)->a_14[3].f_c_4 = 0u;
    ((struct o_10178df0_0 *)self)->a_14[2].f_8_4 = arg1;
    g_1065c5d8 = arg1;
    if (arg1 != 0x95u)
    {
        ((struct o_10178df0_0 *)self)->a_14[21].f_8_4 = 0x40000000u;
        ((struct o_10178df0_0 *)self)->a_14[21].f_c_4 = 0x40000000u;
    }
    else
    {
        ((struct o_10178df0_0 *)self)->a_14[21].f_8_4 = 0x3fc00000u;
        ((struct o_10178df0_0 *)self)->a_14[21].f_c_4 = 0x3f000000u;
    }
    g_10376ee8.f_0_1 = (uint8_t)1u;
    t1 = ((struct o_10178df0_0 *)self)->a_14[2].f_4_4;
    *(uintptr_t *)((unsigned char *)self + XI_BY(0x64, 0xc8) + ((int32_t)((uint32_t)t1)) * XI_BY(120, 240)) = arg1;
    if (((struct o_10178df0_0 *)self)->f_39498 == 0u)
    {
        edx = in_edx;
        ebp = (uintptr_t)(((unsigned char *)self + XI_BY(0x60, 0xc0) + ((int32_t)((uint32_t)t1)) * XI_BY(120, 240)));
        loc_4 = in_ebx;
        loc_8 = in_ebp;
        loc_c = in_esi;
        loc_10 = in_edi;
    }
    else
    {
        ebp = (uintptr_t)(((unsigned char *)self + XI_BY(0x60, 0xc0) + ((int32_t)((uint32_t)t1)) * XI_BY(120, 240)));
        if (((int32_t)arg1) >= 700)
        {
            goto L_10178e78;
        }
        if (((int32_t)arg1) < 600)
        {
            eax = arg1 + 0x9b97u;
            goto L_10178e7e;
        }
    L_10178e78:;
        eax = arg1 + 0x14817u;
    L_10178e7e:;
        l_14.f_0 = (uintptr_t)((struct x_XiDateTime *)eax);
        *out_eax = (uintptr_t)((struct x_XiDateTime *)eax);
        *out_edx = in_edx;
        {
            pnx_callee_eax = (*out_eax);
            t2 = (XiZone_open_by_dvd_pos_load_compute_helper((uintptr_t)((struct x_XiDateTime *)eax), &pnx_callee_eax), ((struct x_XiDateTime *)pnx_callee_eax));
        }
        t3 = (*out_edx);
        l_14.f_0 = (uintptr_t)t2;
        l_18.f_0 = (uintptr_t)(&arg_at_4);
        *out_edx = t3;
        {
            pnx_callee_eax = (*out_eax);
            t4 = ((struct o_10178df0_v48 *)(XI_AT(-28) YmResourceFile_Load_ileFiP14YmResourceFile(0u, (struct o_10072fd0_1 *)g_1047d128, (struct o_10010d20_v859 *)(&arg_at_4), (struct o_10004ed0_0 *)t2, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), in_fswx, (struct o_10072fd0_1 *)(*out_ebp), (*out_edi), (struct o_10072fd0_12 *)(*out_esi), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &reg_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)));
        }
        t5 = (*out_edx);
        if (t4->f_0 == 0)
        {
            edx = t5;
            eax = 0u;
        }
        else
        {
            eax = (uintptr_t)t4->f_0;
            edx = t5;
            eax = ((struct o_10010d20_v859 *)eax)->f_0;
        }
        *(uintptr_t *)((unsigned char *)ebp + XI_BY(0x58, 0xb0)) = (uintptr_t)((struct o_10178df0_v54 *)eax);
        if (((struct o_10178df0_v54 *)eax) == 0)
        {
            loc_4 = l_4.f_0;
            loc_8 = l_8.f_0;
            loc_c = l_c.f_0;
            loc_10 = l_10.f_0;
        }
        else
        {
            *out_edx = edx;
            (YmResource_AddRef((uintptr_t)((struct o_10178df0_v54 *)eax), (uintptr_t)((struct o_10178df0_v54 *)eax), (uintptr_t)((struct o_10178df0_v54 *)eax), (*out_edx), &pnx_callee_eax, out_edx), pnx_callee_eax);
            t6 = (*out_edx);
            edx = t6;
            loc_4 = l_4.f_0;
            loc_8 = l_8.f_0;
            loc_c = l_c.f_0;
            loc_10 = l_10.f_0;
        }
    }
    if (((int32_t)arg1) >= 700)
    {
        goto L_10178ec4;
    }
    if (((int32_t)arg1) < 600)
    {
        eax = arg1 + 0x64u;
        goto L_10178eca;
    }
L_10178ec4:;
    eax = arg1 + 0x144f7u;
L_10178eca:;
    l_14.f_0 = eax;
    *out_eax = eax;
    {
        pnx_callee_eax = (uint32_t)(*out_eax);
        t7 = (identity_arg_passthrough(eax, &pnx_callee_eax), ((struct x_XiDateTime *)pnx_callee_eax));
    }
    l_14.f_0 = (uintptr_t)t7;
    l_18.f_0 = (uintptr_t)(&arg_at_4);
    *out_edx = (uintptr_t)(&arg_at_4);
    {
        pnx_callee_eax = (uint32_t)(*out_eax);
        t8 = ((struct o_10178df0_v48 *)(XI_AT(-28) YmResourceFile_Load_ileFiP14YmResourceFile(0u, (struct o_10072fd0_1 *)g_1047d128, (struct o_10010d20_v859 *)(&arg_at_4), (struct o_10004ed0_0 *)t7, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), in_fswx, (struct o_10072fd0_1 *)(*out_ebp), (*out_edi), (struct o_10072fd0_12 *)(*out_esi), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &reg_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)));
    }
    t9 = (*out_edx);
    if (t8->f_0 == 0)
    {
        edx = t9;
        eax = 0u;
    }
    else
    {
        eax = (uintptr_t)t8->f_0;
        edx = t9;
        eax = ((struct o_10010d20_v859 *)eax)->f_0;
    }
    ((struct o_10178df0_v100 *)ebp)->f_54 = (struct o_10178df0_v164 *)((struct o_10178df0_v101 *)eax);
    if (((struct o_10178df0_v101 *)eax) != 0)
    {
        *out_edx = edx;
        (YmResource_AddRef((uintptr_t)((struct o_10178df0_v101 *)eax), (uintptr_t)((struct o_10178df0_v101 *)eax), (uintptr_t)((struct o_10178df0_v101 *)eax), (*out_edx), &pnx_callee_eax, out_edx), pnx_callee_eax);
        t10 = (*out_edx);
        edx = t10;
    }
    l_14.f_0 = 0x1b8cu;
    l_18.f_0 = (uintptr_t)(&arg_at_4);
    *out_eax = (uintptr_t)(&arg_at_4);
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t11 = ((struct o_10178df0_v48 *)(XI_AT(-28) YmResourceFile_Load_ileFiP14YmResourceFile(0u, (struct o_10072fd0_1 *)g_1047d128, (struct o_10010d20_v859 *)(&arg_at_4), (struct o_10004ed0_0 *)(intptr_t)0x1b8cu, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), in_fswx, (struct o_10072fd0_1 *)(*out_ebp), (*out_edi), (struct o_10072fd0_12 *)(*out_esi), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &reg_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)));
    }
    t12 = (*out_edx);
    if (t11->f_0 == 0)
    {
        eax = (uintptr_t)t11->f_0;
        edx = t12;
        ecx = 0u;
    }
    else
    {
        eax = (uintptr_t)t11->f_0;
        edx = t12;
        ecx = ((struct o_10010d20_v859 *)eax)->f_0;
    }
    ((struct o_10178df0_0 *)self)->a_14[22].f_0_4 = ecx;
    if (ecx != 0)
    {
        *out_edx = edx;
        t13 = (YmResource_AddRef(ecx, eax, ecx, (*out_edx), &pnx_callee_eax, out_edx), pnx_callee_eax);
        t14 = (*out_edx);
        eax = t13;
        edx = t14;
    }
    ((struct o_10178df0_0 *)self)->a_14[3].f_0_4 = 0u;
    *out_ebx = 0u;
    ((XI_AT(-20) shadow_texture_load((struct o_10178f90_0 *)self, 0u, (*out_ebp), (uint32_t)(*out_ebx), (*out_edi), edx, (*out_esi), pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, &reg_ecx, out_edx)), (uint32_t)pnx_callee_eax);
    t15 = (*out_edx);
    ((struct o_10178df0_0 *)self)->a_14[4].f_0_4 = 0u;
    ((struct o_10178df0_0 *)self)->a_14[19].f_c_4 = 1u;
    ((struct o_10178df0_0 *)self)->a_14[2].f_0_2 = (uint16_t)2u;
    if (((struct o_10178df0_v100 *)ebp)->f_54 != 0)
    {
        eax = (uintptr_t)((struct o_10178df0_v100 *)ebp)->f_54;
        edx = t15;
        t16 = ((struct o_10178df0_v164 *)eax)->f_14;
        l_14.f_0 = (uintptr_t)t16;
        ((XI_AT(-24) XiZone_open_by_dvd_pos_load_step_dtor(0u, (struct o_10055040_1 *)(self + 0x3959cu), (struct o_10004ed0_0 *)t16, (*out_eax), (*out_edi), (*out_edx), (*out_esi), (*out_edi), (struct o_10055040_1 *)(*out_esi), &pnx_callee_eax, &reg_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    }
    *out_ebx = l_4.f_0;
    *out_esi = l_c.f_0;
    *out_edi = l_10.f_0;
    *out_ebp = l_8.f_0;
    return (uintptr_t)((struct o_10178df0_v100 *)ebp)->f_54;
}

#undef arg_at_4
#undef l_10
#undef l_14
#undef l_18
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define VCalibrate2_fn_10178df0(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14) ((uint32_t)(uintptr_t)(XI_SP(a8) VCalibrate2_fn_10178df0((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a2), (a3), (a4), (uintptr_t)(uintptr_t)(a5), (a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14))))
