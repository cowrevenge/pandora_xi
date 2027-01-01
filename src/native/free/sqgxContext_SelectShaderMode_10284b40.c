/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10284b40.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "sqgxContext_SelectShaderMode_10284b40.h"
#include "SqgxVertexShaderRelease_NoOp_10284ed0.h"
#include "sqgxTextureClamp_10281ca0.h"
#include "sqgxTextureDecal_10281c70.h"

void sqgxContext_SelectShaderMode(uint32_t arg1, uint32_t pnx_sp0_src, uint32_t arg_0x8, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_4;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t15;
    uint32_t t16;
    uint32_t t17;
    uint32_t t18;
    uint32_t t19;
    uint32_t t2;
    uint32_t t20;
    uint32_t t21;
    uint32_t t22;
    uint32_t t23;
    uint32_t t24;
    uint32_t t25;
    uint32_t t26;
    uint32_t t27;
    uint32_t t28;
    uint32_t t29;
    uint32_t t3;
    uint32_t t30;
    uint32_t t31;
    uint32_t t32;
    uint32_t t33;
    uint32_t t34;
    uint32_t t35;
    uint32_t t36;
    uint32_t t37;
    uint32_t t38;
    uint32_t t39;
    uint32_t t4;
    uint32_t t40;
    uint32_t t41;
    uint32_t t42;
    uint32_t t43;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;

    t1 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1099d200u)) + 0xb18u));
    xi_st32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1099d200u)) + t1 * 8u + 0xa20u), (uint32_t)(arg1));
    t2 = arg_0x8;
    xi_st32(XI_PTR(unsigned char *, t1 * 8u + (XI_GLOBAL(uint32_t, 0x1099d200u)) + 0xa24u), (uint32_t)(t2));
    if (xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1099d200u)) + 0xb18u)) != 0u)
    {
        eax = (XI_GLOBAL(uint32_t, 0x1099d200u));
    }
    else
    {
        eax = (XI_GLOBAL(uint32_t, 0x1099d200u));
        t3 = xi_ld32(XI_PTR(unsigned char *, eax + 0xa24u));
        t4 = xi_ld32(XI_PTR(unsigned char *, eax + 0xa20u));
        arg_0x8 = t3;
        if ((t4 & 0x4000u) == 0u)
        {
            ecx = t4;
            goto L_10284b97;
        }
        loc_4 = 3u;
L_10284bb9: ;
        *out_eax = (XI_GLOBAL(uint32_t, 0x1066941cu));
        *out_edx = 0u;
        t10 = (XI_GLOBAL(uint32_t, 0x1066941cu));
        t11 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1066941cu))));
        t12 = pnx_gcall_at((pnx_sp0_src - 0x0u), xi_ld32(XI_PTR(unsigned char *, t11 + 0xc8u)), 0x12u, 0u, t11, 0u, 3u, t10, 0x16u, loc_4);
        t13 = (*out_ecx);
        t14 = (*out_edx);
        eax = t12;
        ecx = t13;
        edx = t14;
L_10284bc9: ;
        SqgxVertexShaderRelease_NoOp();
        eax = (XI_GLOBAL(uint32_t, 0x1099d200u));
    }
    xi_st32(XI_PTR(unsigned char *, eax + xi_ld32(XI_PTR(unsigned char *, eax + 0xb18u)) * 4u + 0xa34u), (uint32_t)(1u));
    t15 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1099d200u)) + xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1099d200u)) + 0xb18u)) * 8u + 0xa24u));
    t16 = (XI_GLOBAL(uint32_t, 0x1099d200u));
    t17 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1099d200u)) + 0xb18u));
    t18 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1099d200u)) + xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1099d200u)) + 0xb18u)) * 8u + 0xa20u));
    arg_0x8 = t15;
    if ((t18 & 0x400000u) != 0u)
    {
        eax = t16;
        edx = t17;
        goto L_10284c22;
    }
    eax = t16;
    edx = t17;
    esi = t18;
    if ((esi & 0x8000000u) == 0u) goto L_10284c37;
L_10284c22: ;
    t19 = xi_ld32(XI_PTR(unsigned char *, eax + edx * 4u + 0xa34u)) | 8u;
    xi_st32(XI_PTR(unsigned char *, eax + edx * 4u + 0xa34u), (uint32_t)(t19));
    eax = (XI_GLOBAL(uint32_t, 0x1099d200u));
L_10284c37: ;
    if (xi_ld32(XI_PTR(unsigned char *, eax + xi_ld32(XI_PTR(unsigned char *, eax + 0xb18u)) * 8u + 0xa20u)) & 1u)
    {
        edx = xi_ld32(XI_PTR(unsigned char *, eax + 0xb18u));
        t20 = xi_ld32(XI_PTR(unsigned char *, eax + edx * 4u + 0xa34u)) | 8u;
        xi_st32(XI_PTR(unsigned char *, eax + edx * 4u + 0xa34u), (uint32_t)(t20));
        eax = (XI_GLOBAL(uint32_t, 0x1099d200u));
    }
    if ((xi_ld32(XI_PTR(unsigned char *, eax + xi_ld32(XI_PTR(unsigned char *, eax + 0xb18u)) * 8u + 0xa20u)) & 4u) != 0u)
    {
        edx = xi_ld32(XI_PTR(unsigned char *, eax + 0xb18u));
        t21 = xi_ld32(XI_PTR(unsigned char *, eax + edx * 4u + 0xa34u)) | 4u;
        xi_st32(XI_PTR(unsigned char *, eax + edx * 4u + 0xa34u), (uint32_t)(t21));
        eax = (XI_GLOBAL(uint32_t, 0x1099d200u));
    }
    if ((xi_ld32(XI_PTR(unsigned char *, eax + xi_ld32(XI_PTR(unsigned char *, eax + 0xb18u)) * 8u + 0xa20u)) & 2u) != 0u)
    {
        edx = xi_ld32(XI_PTR(unsigned char *, eax + 0xb18u));
        t22 = xi_ld32(XI_PTR(unsigned char *, eax + edx * 4u + 0xa34u)) | 2u;
        xi_st32(XI_PTR(unsigned char *, eax + edx * 4u + 0xa34u), (uint32_t)(t22));
        eax = (XI_GLOBAL(uint32_t, 0x1099d200u));
    }
    if ((xi_ld32(XI_PTR(unsigned char *, eax + xi_ld32(XI_PTR(unsigned char *, eax + 0xb18u)) * 8u + 0xa20u)) & 0x40u) != 0u)
    {
        ecx = xi_ld32(XI_PTR(unsigned char *, eax + xi_ld32(XI_PTR(unsigned char *, eax + 0xb18u)) * 8u + 0xa20u)) & 0x40u;
        *out_eax = eax;
        *out_ecx = ecx;
        *out_edx = 0u;
        t23 = (sqgxTextureClamp(1u, &pnx_callee_eax, out_ecx), pnx_callee_eax);
        t24 = (*out_ecx);
        t25 = (*out_edx);
        sqgxTextureDecal(1u);
        t26 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1099d200u)) + xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1099d200u)) + 0xb18u)) * 4u + 0xa34u)) | 2u;
        xi_st32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1099d200u)) + xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1099d200u)) + 0xb18u)) * 4u + 0xa34u), (uint32_t)(t26));
        eax = (XI_GLOBAL(uint32_t, 0x1099d200u));
    }
    if ((xi_ld32(XI_PTR(unsigned char *, eax + xi_ld32(XI_PTR(unsigned char *, eax + 0xb18u)) * 8u + 0xa20u)) & 0x20000000u) != 0u)
    {
        ecx = xi_ld32(XI_PTR(unsigned char *, eax + xi_ld32(XI_PTR(unsigned char *, eax + 0xb18u)) * 8u + 0xa20u)) & 0x20000000u;
        *out_eax = eax;
        *out_ecx = ecx;
        *out_edx = 0u;
        t27 = (sqgxTextureClamp(1u, &pnx_callee_eax, out_ecx), pnx_callee_eax);
        t28 = (*out_ecx);
        t29 = (*out_edx);
        sqgxTextureDecal(1u);
        t30 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1099d200u)) + xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1099d200u)) + 0xb18u)) * 4u + 0xa34u)) | 4u;
        xi_st32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1099d200u)) + xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1099d200u)) + 0xb18u)) * 4u + 0xa34u), (uint32_t)(t30));
        eax = (XI_GLOBAL(uint32_t, 0x1099d200u));
    }
    if ((xi_ld32(XI_PTR(unsigned char *, eax + xi_ld32(XI_PTR(unsigned char *, eax + 0xb18u)) * 8u + 0xa20u)) & 0x40000000u) != 0u)
    {
        edx = xi_ld32(XI_PTR(unsigned char *, eax + 0xb18u));
        t31 = xi_ld32(XI_PTR(unsigned char *, eax + edx * 4u + 0xa34u)) | 2u;
        xi_st32(XI_PTR(unsigned char *, eax + edx * 4u + 0xa34u), (uint32_t)(t31));
        eax = (XI_GLOBAL(uint32_t, 0x1099d200u));
    }
    if ((xi_ld32(XI_PTR(unsigned char *, eax + xi_ld32(XI_PTR(unsigned char *, eax + 0xb18u)) * 8u + 0xa20u)) & 0x20u) != 0u)
    {
        edx = xi_ld32(XI_PTR(unsigned char *, eax + 0xb18u));
        t32 = xi_ld32(XI_PTR(unsigned char *, eax + edx * 4u + 0xa34u)) | 6u;
        xi_st32(XI_PTR(unsigned char *, eax + edx * 4u + 0xa34u), (uint32_t)(t32));
        eax = (XI_GLOBAL(uint32_t, 0x1099d200u));
    }
    if ((xi_ld32(XI_PTR(unsigned char *, eax + xi_ld32(XI_PTR(unsigned char *, eax + 0xb18u)) * 8u + 0xa20u)) & 8u) != 0u)
    {
        ecx = xi_ld32(XI_PTR(unsigned char *, eax + xi_ld32(XI_PTR(unsigned char *, eax + 0xb18u)) * 8u + 0xa20u)) & 8u;
        *out_eax = eax;
        *out_ecx = ecx;
        *out_edx = 0u;
        t33 = sqgxTextureDecal(1u);
        t34 = (*out_ecx);
        t35 = (*out_edx);
        (sqgxTextureClamp(0u, &pnx_callee_eax, out_ecx), pnx_callee_eax);
        t36 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1099d200u)) + xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1099d200u)) + 0xb18u)) * 4u + 0xa34u)) | 4u;
        xi_st32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1099d200u)) + xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1099d200u)) + 0xb18u)) * 4u + 0xa34u), (uint32_t)(t36));
        eax = (XI_GLOBAL(uint32_t, 0x1099d200u));
    }
    if ((xi_ld32(XI_PTR(unsigned char *, eax + xi_ld32(XI_PTR(unsigned char *, eax + 0xb18u)) * 8u + 0xa20u)) & 0x100000u) != 0u)
    {
        ecx = xi_ld32(XI_PTR(unsigned char *, eax + xi_ld32(XI_PTR(unsigned char *, eax + 0xb18u)) * 8u + 0xa20u)) & 0x100000u;
        (sqgxTextureClamp(1u, &pnx_callee_eax, out_ecx), pnx_callee_eax);
        t37 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1099d200u)) + xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1099d200u)) + 0xb18u)) * 4u + 0xa34u)) | 0xeu;
        xi_st32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1099d200u)) + xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1099d200u)) + 0xb18u)) * 4u + 0xa34u), (uint32_t)(t37));
        eax = (XI_GLOBAL(uint32_t, 0x1099d200u));
    }
    if ((xi_ld32(XI_PTR(unsigned char *, eax + xi_ld32(XI_PTR(unsigned char *, eax + 0xb18u)) * 8u + 0xa20u)) & 0x40000u) != 0u)
    {
        edx = xi_ld32(XI_PTR(unsigned char *, eax + 0xb18u));
        t38 = xi_ld32(XI_PTR(unsigned char *, eax + edx * 4u + 0xa34u)) | 8u;
        xi_st32(XI_PTR(unsigned char *, eax + edx * 4u + 0xa34u), (uint32_t)(t38));
        eax = (XI_GLOBAL(uint32_t, 0x1099d200u));
    }
    if ((xi_ld32(XI_PTR(unsigned char *, eax + xi_ld32(XI_PTR(unsigned char *, eax + 0xb18u)) * 8u + 0xa20u)) & 0x10u) != 0u)
    {
        ecx = xi_ld32(XI_PTR(unsigned char *, eax + xi_ld32(XI_PTR(unsigned char *, eax + 0xb18u)) * 8u + 0xa20u)) & 0x10u;
        edx = xi_ld32(XI_PTR(unsigned char *, eax + 0xb18u));
        t39 = xi_ld32(XI_PTR(unsigned char *, eax + edx * 4u + 0xa34u)) | 0xcu;
        xi_st32(XI_PTR(unsigned char *, eax + edx * 4u + 0xa34u), (uint32_t)(t39));
        *out_eax = eax;
        *out_ecx = ecx;
        *out_edx = edx;
        t40 = sqgxTextureDecal(0u);
        t41 = (*out_ecx);
        t42 = (*out_edx);
        (sqgxTextureClamp(1u, &pnx_callee_eax, out_ecx), pnx_callee_eax);
        eax = (XI_GLOBAL(uint32_t, 0x1099d200u));
    }
    if (xi_ld32(XI_PTR(unsigned char *, eax + 0xb18u)) != 0u)
    {
        edx = xi_ld32(XI_PTR(unsigned char *, eax + 0xa34u));
        goto L_10284eb4;
    }
    edx = xi_ld32(XI_PTR(unsigned char *, eax + 0xa34u));
    xi_st32(XI_PTR(unsigned char *, eax + 0xa30u), (uint32_t)(edx));
    XI_GLOBAL(uint32_t, 0x109a2740u) = (uint32_t)(1u);
    return;
L_10284b97: ;
    if ((ecx & 0x8000u) == 0u) goto L_10284bb7;
    ecx = ecx & 0x8000u;
    *out_eax = (XI_GLOBAL(uint32_t, 0x1066941cu));
    *out_edx = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1066941cu))));
    t5 = (XI_GLOBAL(uint32_t, 0x1066941cu));
    t6 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1066941cu))));
    t7 = pnx_gcall_at((pnx_sp0_src - 0x0u), xi_ld32(XI_PTR(unsigned char *, t6 + 0xc8u)), 0x12u, 0u, ecx, 0u, 3u, t5, 0x16u, 2u);
    t8 = (*out_ecx);
    t9 = (*out_edx);
    eax = t7;
    ecx = t8;
    edx = t9;
    goto L_10284bc9;
L_10284bb7: ;
    loc_4 = 1u;
    goto L_10284bb9;
L_10284eb4: ;
    t43 = xi_ld32(XI_PTR(unsigned char *, eax + 0xa38u)) | edx;
    xi_st32(XI_PTR(unsigned char *, eax + 0xa30u), (uint32_t)(t43));
    XI_GLOBAL(uint32_t, 0x109a2740u) = (uint32_t)(1u);
    return;
}
