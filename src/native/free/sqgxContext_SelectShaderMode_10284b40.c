/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10284b40 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "sqgxContext_SelectShaderMode_10284b40.h"
#include "SqgxVertexShaderRelease_NoOp_10284ed0.h"
#include "sqgxTextureClamp_10281ca0.h"
#include "sqgxTextureDecal_10281c70.h"

void sqgxContext_SelectShaderMode(uintptr_t arg1, uintptr_t arg_0x8, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t esi;
    uint32_t loc_4;
    uint32_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uint32_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uint32_t t17;
    uintptr_t t18;
    uintptr_t t19;
    uintptr_t t2;
    uintptr_t t20;
    uintptr_t t21;
    uintptr_t t22;
    uint32_t t23;
    uint32_t t24;
    uint32_t t25;
    uintptr_t t26;
    uint32_t t27;
    uint32_t t28;
    uint32_t t29;
    uintptr_t t3;
    uintptr_t t30;
    uintptr_t t31;
    uintptr_t t32;
    uintptr_t t33;
    uint32_t t34;
    uint32_t t35;
    uintptr_t t36;
    uintptr_t t37;
    uintptr_t t38;
    uintptr_t t39;
    uintptr_t t4;
    uintptr_t t40;
    uint32_t t41;
    uint32_t t42;
    uintptr_t t43;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    t1 = ((struct o_1024d2e0_v104 *)g_1099d200)->f_b18;
    *(uintptr_t *)((unsigned char *)g_1099d200 + XI_BY(0xa20, 0xbdc) + ((int32_t)t1) * XI_BY(8, 16)) = arg1;
    t2 = arg_0x8;
    *(uintptr_t *)((unsigned char *)g_1099d200 + XI_BY(0xa24, 0xbe4) + ((int32_t)t1) * XI_BY(8, 16)) = t2;
    if (((struct o_1024d2e0_v104 *)g_1099d200)->f_b18 != 0u)
    {
        eax = g_1099d200;
    }
    else
    {
        eax = g_1099d200;
        t3 = ((struct o_1024d2e0_v104 *)eax)->f_a24;
        t4 = ((struct o_1024d2e0_v104 *)eax)->f_a20;
        arg_0x8 = t3;
        if (((uint32_t)t4 & 0x4000u) == 0u)
        {
            ecx = t4;
            goto L_10284b97;
        }
        loc_4 = 3u;
    L_10284bb9:;
        *out_eax = *((uintptr_t *)&g_10668c78.a_0[0].p_7a4);
        *out_edx = 0u;
        t10 = *((uintptr_t *)&g_10668c78.a_0[0].p_7a4);
        t11 = *((uintptr_t *)(*((uintptr_t *)&g_10668c78.a_0[0].p_7a4)));
        t12 = XI_CALL_AT(0, (uintptr_t)((struct o_102501e0_v26 *)t11)->f_c8, 0x12u, (uintptr_t)0u, (uintptr_t)t11, (uintptr_t)0u, 3u, (uintptr_t)t10, (uintptr_t)0x16u, (uintptr_t)loc_4);
        t13 = (*out_ecx);
        t14 = (uint32_t)(*out_edx);
        eax = t12;
        ecx = t13;
        edx = t14;
    L_10284bc9:;
        SqgxVertexShaderRelease_NoOp();
        eax = g_1099d200;
    }
    ((struct o_10284b40_v18 *)eax)->a_a34[(int32_t)(((struct o_10284b40_v18 *)eax)->f_b18)] = (struct o_10284b40_t32 *)(intptr_t)1u;
    t15 = *(uintptr_t *)((unsigned char *)g_1099d200 + XI_BY(0xa24, 0xbe4) + ((int32_t)(((struct o_1024d2e0_v104 *)g_1099d200)->f_b18)) * XI_BY(8, 16));
    t16 = g_1099d200;
    t17 = ((struct o_1024d2e0_v104 *)g_1099d200)->f_b18;
    t18 = *(uintptr_t *)((unsigned char *)g_1099d200 + XI_BY(0xa20, 0xbdc) + ((int32_t)(((struct o_1024d2e0_v104 *)g_1099d200)->f_b18)) * XI_BY(8, 16));
    arg_0x8 = t15;
    if (((uint32_t)t18 & 0x400000u) != 0u)
    {
        eax = t16;
        edx = t17;
        goto L_10284c22;
    }
    eax = t16;
    edx = t17;
    esi = t18;
    if (((uint32_t)esi & 0x8000000u) == 0u)
    {
        goto L_10284c37;
    }
L_10284c22:;
    t19 = (uint32_t)((struct o_10284b40_v28 *)eax)->a_a34[(int32_t)((uint32_t)edx)] | 8u;
    ((struct o_10284b40_v28 *)eax)->a_a34[(int32_t)((uint32_t)edx)] = t19;
    eax = g_1099d200;
L_10284c37:;
    if ((uint32_t)((struct o_10284b40_v33 *)eax)->a_a20[(int32_t)(((struct o_10284b40_v33 *)eax)->f_b18)].f_0 & 1u)
    {
        edx = ((struct o_10284b40_v33 *)eax)->f_b18;
        t20 = (uint32_t)((struct o_10284b40_v33 *)eax)->a_a34[(int32_t)((uint32_t)edx)] | 8u;
        ((struct o_10284b40_v33 *)eax)->a_a34[(int32_t)((uint32_t)edx)] = t20;
        eax = g_1099d200;
    }
    if (((uint32_t)((struct o_10284b40_v33 *)eax)->a_a20[(int32_t)(((struct o_10284b40_v33 *)eax)->f_b18)].f_0 & 4u) != 0u)
    {
        edx = ((struct o_10284b40_v33 *)eax)->f_b18;
        t21 = (uint32_t)((struct o_10284b40_v33 *)eax)->a_a34[(int32_t)((uint32_t)edx)] | 4u;
        ((struct o_10284b40_v33 *)eax)->a_a34[(int32_t)((uint32_t)edx)] = t21;
        eax = g_1099d200;
    }
    if (((uint32_t)((struct o_10284b40_v33 *)eax)->a_a20[(int32_t)(((struct o_10284b40_v33 *)eax)->f_b18)].f_0 & 2u) != 0u)
    {
        edx = ((struct o_10284b40_v33 *)eax)->f_b18;
        t22 = (uint32_t)((struct o_10284b40_v33 *)eax)->a_a34[(int32_t)((uint32_t)edx)] | 2u;
        ((struct o_10284b40_v33 *)eax)->a_a34[(int32_t)((uint32_t)edx)] = t22;
        eax = g_1099d200;
    }
    if (((uint32_t)((struct o_10284b40_v57 *)eax)->a_a20[(int32_t)(((struct o_10284b40_v57 *)eax)->f_b18)].f_0 & 0x40u) != 0u)
    {
        ecx = (uint32_t)((struct o_10284b40_v57 *)eax)->a_a20[(int32_t)(((struct o_10284b40_v57 *)eax)->f_b18)].f_0 & 0x40u;
        *out_eax = eax;
        *out_ecx = (uint32_t)ecx;
        *out_edx = 0u;
        t23 = (sqgxTextureClamp(1u, &pnx_callee_eax, out_ecx), (uint32_t)pnx_callee_eax);
        t24 = (uint32_t)(*out_ecx);
        t25 = (uint32_t)(*out_edx);
        sqgxTextureDecal(1u);
        t26 = (uint32_t)((struct o_1024d2e0_v104 *)g_1099d200)->a_a34[(int32_t)(((struct o_1024d2e0_v104 *)g_1099d200)->f_b18)] | 2u;
        ((struct o_1024d2e0_v104 *)g_1099d200)->a_a34[(int32_t)(((struct o_1024d2e0_v104 *)g_1099d200)->f_b18)] = t26;
        eax = g_1099d200;
    }
    if (((uint32_t)((struct o_10284b40_v57 *)eax)->a_a20[(int32_t)(((struct o_10284b40_v57 *)eax)->f_b18)].f_0 & 0x20000000u) != 0u)
    {
        ecx = (uint32_t)((struct o_10284b40_v57 *)eax)->a_a20[(int32_t)(((struct o_10284b40_v57 *)eax)->f_b18)].f_0 & 0x20000000u;
        *out_eax = eax;
        *out_ecx = (uint32_t)ecx;
        *out_edx = 0u;
        t27 = (sqgxTextureClamp(1u, &pnx_callee_eax, out_ecx), (uint32_t)pnx_callee_eax);
        t28 = (uint32_t)(*out_ecx);
        t29 = (uint32_t)(*out_edx);
        sqgxTextureDecal(1u);
        t30 = (uint32_t)((struct o_1024d2e0_v104 *)g_1099d200)->a_a34[(int32_t)(((struct o_1024d2e0_v104 *)g_1099d200)->f_b18)] | 4u;
        ((struct o_1024d2e0_v104 *)g_1099d200)->a_a34[(int32_t)(((struct o_1024d2e0_v104 *)g_1099d200)->f_b18)] = t30;
        eax = g_1099d200;
    }
    if (((uint32_t)((struct o_10284b40_v33 *)eax)->a_a20[(int32_t)(((struct o_10284b40_v33 *)eax)->f_b18)].f_0 & 0x40000000u) != 0u)
    {
        edx = ((struct o_10284b40_v33 *)eax)->f_b18;
        t31 = (uint32_t)((struct o_10284b40_v33 *)eax)->a_a34[(int32_t)((uint32_t)edx)] | 2u;
        ((struct o_10284b40_v33 *)eax)->a_a34[(int32_t)((uint32_t)edx)] = t31;
        eax = g_1099d200;
    }
    if (((uint32_t)((struct o_10284b40_v33 *)eax)->a_a20[(int32_t)(((struct o_10284b40_v33 *)eax)->f_b18)].f_0 & 0x20u) != 0u)
    {
        edx = ((struct o_10284b40_v33 *)eax)->f_b18;
        t32 = (uint32_t)((struct o_10284b40_v33 *)eax)->a_a34[(int32_t)((uint32_t)edx)] | 6u;
        ((struct o_10284b40_v33 *)eax)->a_a34[(int32_t)((uint32_t)edx)] = t32;
        eax = g_1099d200;
    }
    if (((uint32_t)((struct o_10284b40_v57 *)eax)->a_a20[(int32_t)(((struct o_10284b40_v57 *)eax)->f_b18)].f_0 & 8u) != 0u)
    {
        ecx = (uint32_t)((struct o_10284b40_v57 *)eax)->a_a20[(int32_t)(((struct o_10284b40_v57 *)eax)->f_b18)].f_0 & 8u;
        *out_eax = eax;
        *out_ecx = (uint32_t)ecx;
        *out_edx = 0u;
        t33 = sqgxTextureDecal(1u);
        t34 = (uint32_t)(*out_ecx);
        t35 = (uint32_t)(*out_edx);
        (sqgxTextureClamp(0u, &pnx_callee_eax, out_ecx), (uint32_t)pnx_callee_eax);
        t36 = (uint32_t)((struct o_1024d2e0_v104 *)g_1099d200)->a_a34[(int32_t)(((struct o_1024d2e0_v104 *)g_1099d200)->f_b18)] | 4u;
        ((struct o_1024d2e0_v104 *)g_1099d200)->a_a34[(int32_t)(((struct o_1024d2e0_v104 *)g_1099d200)->f_b18)] = t36;
        eax = g_1099d200;
    }
    if (((uint32_t)((struct o_10284b40_v57 *)eax)->a_a20[(int32_t)(((struct o_10284b40_v57 *)eax)->f_b18)].f_0 & 0x100000u) != 0u)
    {
        ecx = (uint32_t)((struct o_10284b40_v57 *)eax)->a_a20[(int32_t)(((struct o_10284b40_v57 *)eax)->f_b18)].f_0 & 0x100000u;
        (sqgxTextureClamp(1u, &pnx_callee_eax, out_ecx), (uint32_t)pnx_callee_eax);
        t37 = (uint32_t)((struct o_1024d2e0_v104 *)g_1099d200)->a_a34[(int32_t)(((struct o_1024d2e0_v104 *)g_1099d200)->f_b18)] | 0xeu;
        ((struct o_1024d2e0_v104 *)g_1099d200)->a_a34[(int32_t)(((struct o_1024d2e0_v104 *)g_1099d200)->f_b18)] = t37;
        eax = g_1099d200;
    }
    if (((uint32_t)((struct o_10284b40_v33 *)eax)->a_a20[(int32_t)(((struct o_10284b40_v33 *)eax)->f_b18)].f_0 & 0x40000u) != 0u)
    {
        edx = ((struct o_10284b40_v33 *)eax)->f_b18;
        t38 = (uint32_t)((struct o_10284b40_v33 *)eax)->a_a34[(int32_t)((uint32_t)edx)] | 8u;
        ((struct o_10284b40_v33 *)eax)->a_a34[(int32_t)((uint32_t)edx)] = t38;
        eax = g_1099d200;
    }
    if (((uint32_t)((struct o_10284b40_v33 *)eax)->a_a20[(int32_t)(((struct o_10284b40_v33 *)eax)->f_b18)].f_0 & 0x10u) != 0u)
    {
        ecx = (uint32_t)((struct o_10284b40_v33 *)eax)->a_a20[(int32_t)(((struct o_10284b40_v33 *)eax)->f_b18)].f_0 & 0x10u;
        edx = ((struct o_10284b40_v33 *)eax)->f_b18;
        t39 = (uint32_t)((struct o_10284b40_v33 *)eax)->a_a34[(int32_t)((uint32_t)edx)] | 0xcu;
        ((struct o_10284b40_v33 *)eax)->a_a34[(int32_t)((uint32_t)edx)] = t39;
        *out_eax = eax;
        *out_ecx = (uint32_t)ecx;
        *out_edx = (uint32_t)edx;
        t40 = sqgxTextureDecal(0u);
        t41 = (uint32_t)(*out_ecx);
        t42 = (uint32_t)(*out_edx);
        (sqgxTextureClamp(1u, &pnx_callee_eax, out_ecx), (uint32_t)pnx_callee_eax);
        eax = g_1099d200;
    }
    if (((struct o_10284b40_v142 *)eax)->f_b18 != 0u)
    {
        edx = ((struct o_10284b40_v142 *)eax)->a_a20[2].f_4_4;
        goto L_10284eb4;
    }
    edx = ((struct o_10284b40_v142 *)eax)->a_a20[2].f_4_4;
    ((struct o_10284b40_v142 *)eax)->a_a20[2].f_0_4 = edx;
    g_109a2740 = 1u;
    return;
L_10284b97:;
    if (((uint32_t)ecx & 0x8000u) == 0u)
    {
        goto L_10284bb7;
    }
    ecx = (uint32_t)ecx & 0x8000u;
    *out_eax = *((uintptr_t *)&g_10668c78.a_0[0].p_7a4);
    *out_edx = *((uintptr_t *)(*((uintptr_t *)&g_10668c78.a_0[0].p_7a4)));
    t5 = *((uintptr_t *)&g_10668c78.a_0[0].p_7a4);
    t6 = *((uintptr_t *)(*((uintptr_t *)&g_10668c78.a_0[0].p_7a4)));
    t7 = XI_CALL_AT(0, (uintptr_t)((struct o_102501e0_v26 *)t6)->f_c8, 0x12u, (uintptr_t)0u, (uintptr_t)((uint32_t)ecx), (uintptr_t)0u, 3u, (uintptr_t)t5, (uintptr_t)0x16u, (uintptr_t)2u);
    t8 = (*out_ecx);
    t9 = (*out_edx);
    eax = t7;
    ecx = t8;
    edx = t9;
    goto L_10284bc9;
L_10284bb7:;
    loc_4 = 1u;
    goto L_10284bb9;
L_10284eb4:;
    t43 = (uint32_t)((struct o_10284b40_v142 *)eax)->a_a20[3].f_0_4 | (uint32_t)edx;
    ((struct o_10284b40_v142 *)eax)->a_a20[2].f_0_4 = t43;
    g_109a2740 = 1u;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define sqgxContext_SelectShaderMode(a0, a1, a2, a3, a4, a5) (XI_SP(a1) sqgxContext_SelectShaderMode((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5)))
