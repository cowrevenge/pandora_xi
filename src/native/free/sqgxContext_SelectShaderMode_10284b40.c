/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10284b40.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "sqgxContext_SelectShaderMode_10284b40.h"

void sqgxContext_SelectShaderMode(uint32_t arg1, uint32_t in_ecx, uint32_t in_edx, uint32_t arg_0x8, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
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
    t1 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1099d200u))) + (2840));
    xi_st32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1099d200u)) + t1 * 8u + 0xa20u), (uint32_t)(arg1));
    t2 = arg_0x8;
    xi_st32(XI_PTR(unsigned char *, t1 * 8u + (XI_GLOBAL(uint32_t, 0x1099d200u)) + 0xa24u), (uint32_t)(t2));
    if (xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1099d200u))) + (2840)) != 0u)
    {
        eax = (XI_GLOBAL(uint32_t, 0x1099d200u));
    }
    else
    {
        eax = (XI_GLOBAL(uint32_t, 0x1099d200u));
        t3 = xi_ld32(XI_PTR(unsigned char *, eax) + (2596));
        t4 = xi_ld32(XI_PTR(unsigned char *, eax) + (2592));
        arg_0x8 = (uint32_t)(t3);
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
        t11 = xi_ld32(XI_PTR(unsigned char *, XI_GLOBAL(uint32_t, 0x1066941cu)) + (0));
        xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
        t12 = ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t))(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t11) + (200))))(t11, t10, 0x16u, loc_4);
        t13 = in_ecx;
        t14 = in_edx;
        eax = t12;
        ecx = t13;
        edx = t14;
L_10284bc9: ;
        xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
        ((uint32_t (*)(void))(uintptr_t)0x10284ed0u)();
        eax = (XI_GLOBAL(uint32_t, 0x1099d200u));
    }
    xi_st32(XI_PTR(unsigned char *, eax + xi_ld32(XI_PTR(unsigned char *, eax) + (2840)) * 4u + 0xa34u), (uint32_t)(1u));
    t15 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1099d200u)) + xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1099d200u))) + (2840)) * 8u + 0xa24u));
    t16 = (XI_GLOBAL(uint32_t, 0x1099d200u));
    t17 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1099d200u))) + (2840));
    t18 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1099d200u)) + xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1099d200u))) + (2840)) * 8u + 0xa20u));
    arg_0x8 = (uint32_t)(t15);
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
    if (xi_ld32(XI_PTR(unsigned char *, eax + xi_ld32(XI_PTR(unsigned char *, eax) + (2840)) * 8u + 0xa20u)) & 1u)
    {
        edx = xi_ld32(XI_PTR(unsigned char *, eax) + (2840));
        t20 = xi_ld32(XI_PTR(unsigned char *, eax + edx * 4u + 0xa34u)) | 8u;
        xi_st32(XI_PTR(unsigned char *, eax + edx * 4u + 0xa34u), (uint32_t)(t20));
        eax = (XI_GLOBAL(uint32_t, 0x1099d200u));
    }
    if ((xi_ld32(XI_PTR(unsigned char *, eax + xi_ld32(XI_PTR(unsigned char *, eax) + (2840)) * 8u + 0xa20u)) & 4u) != 0u)
    {
        edx = xi_ld32(XI_PTR(unsigned char *, eax) + (2840));
        t21 = xi_ld32(XI_PTR(unsigned char *, eax + edx * 4u + 0xa34u)) | 4u;
        xi_st32(XI_PTR(unsigned char *, eax + edx * 4u + 0xa34u), (uint32_t)(t21));
        eax = (XI_GLOBAL(uint32_t, 0x1099d200u));
    }
    if ((xi_ld32(XI_PTR(unsigned char *, eax + xi_ld32(XI_PTR(unsigned char *, eax) + (2840)) * 8u + 0xa20u)) & 2u) != 0u)
    {
        edx = xi_ld32(XI_PTR(unsigned char *, eax) + (2840));
        t22 = xi_ld32(XI_PTR(unsigned char *, eax + edx * 4u + 0xa34u)) | 2u;
        xi_st32(XI_PTR(unsigned char *, eax + edx * 4u + 0xa34u), (uint32_t)(t22));
        eax = (XI_GLOBAL(uint32_t, 0x1099d200u));
    }
    if ((xi_ld32(XI_PTR(unsigned char *, eax + xi_ld32(XI_PTR(unsigned char *, eax) + (2840)) * 8u + 0xa20u)) & 0x40u) != 0u)
    {
        ecx = xi_ld32(XI_PTR(unsigned char *, eax + xi_ld32(XI_PTR(unsigned char *, eax) + (2840)) * 8u + 0xa20u)) & 0x40u;
        *out_eax = eax;
        *out_ecx = ecx;
        *out_edx = 0u;
        xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-8)));
        t23 = ((uint32_t (*)(uint32_t))(uintptr_t)0x10281ca0u)(1u);
        t24 = in_ecx;
        t25 = in_edx;
        xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-12)));
        ((uint32_t (*)(uint32_t))(uintptr_t)0x10281c70u)(1u);
        t26 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1099d200u)) + xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1099d200u))) + (2840)) * 4u + 0xa34u)) | 2u;
        xi_st32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1099d200u)) + xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1099d200u))) + (2840)) * 4u + 0xa34u), (uint32_t)(t26));
        eax = (XI_GLOBAL(uint32_t, 0x1099d200u));
    }
    if ((xi_ld32(XI_PTR(unsigned char *, eax + xi_ld32(XI_PTR(unsigned char *, eax) + (2840)) * 8u + 0xa20u)) & 0x20000000u) != 0u)
    {
        ecx = xi_ld32(XI_PTR(unsigned char *, eax + xi_ld32(XI_PTR(unsigned char *, eax) + (2840)) * 8u + 0xa20u)) & 0x20000000u;
        *out_eax = eax;
        *out_ecx = ecx;
        *out_edx = 0u;
        xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-8)));
        t27 = ((uint32_t (*)(uint32_t))(uintptr_t)0x10281ca0u)(1u);
        t28 = in_ecx;
        t29 = in_edx;
        xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-12)));
        ((uint32_t (*)(uint32_t))(uintptr_t)0x10281c70u)(1u);
        t30 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1099d200u)) + xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1099d200u))) + (2840)) * 4u + 0xa34u)) | 4u;
        xi_st32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1099d200u)) + xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1099d200u))) + (2840)) * 4u + 0xa34u), (uint32_t)(t30));
        eax = (XI_GLOBAL(uint32_t, 0x1099d200u));
    }
    if ((xi_ld32(XI_PTR(unsigned char *, eax + xi_ld32(XI_PTR(unsigned char *, eax) + (2840)) * 8u + 0xa20u)) & 0x40000000u) != 0u)
    {
        edx = xi_ld32(XI_PTR(unsigned char *, eax) + (2840));
        t31 = xi_ld32(XI_PTR(unsigned char *, eax + edx * 4u + 0xa34u)) | 2u;
        xi_st32(XI_PTR(unsigned char *, eax + edx * 4u + 0xa34u), (uint32_t)(t31));
        eax = (XI_GLOBAL(uint32_t, 0x1099d200u));
    }
    if ((xi_ld32(XI_PTR(unsigned char *, eax + xi_ld32(XI_PTR(unsigned char *, eax) + (2840)) * 8u + 0xa20u)) & 0x20u) != 0u)
    {
        edx = xi_ld32(XI_PTR(unsigned char *, eax) + (2840));
        t32 = xi_ld32(XI_PTR(unsigned char *, eax + edx * 4u + 0xa34u)) | 6u;
        xi_st32(XI_PTR(unsigned char *, eax + edx * 4u + 0xa34u), (uint32_t)(t32));
        eax = (XI_GLOBAL(uint32_t, 0x1099d200u));
    }
    if ((xi_ld32(XI_PTR(unsigned char *, eax + xi_ld32(XI_PTR(unsigned char *, eax) + (2840)) * 8u + 0xa20u)) & 8u) != 0u)
    {
        ecx = xi_ld32(XI_PTR(unsigned char *, eax + xi_ld32(XI_PTR(unsigned char *, eax) + (2840)) * 8u + 0xa20u)) & 8u;
        *out_eax = eax;
        *out_ecx = ecx;
        *out_edx = 0u;
        xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-8)));
        t33 = ((uint32_t (*)(uint32_t))(uintptr_t)0x10281c70u)(1u);
        t34 = in_ecx;
        t35 = in_edx;
        xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-12)));
        ((uint32_t (*)(uint32_t))(uintptr_t)0x10281ca0u)(0u);
        t36 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1099d200u)) + xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1099d200u))) + (2840)) * 4u + 0xa34u)) | 4u;
        xi_st32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1099d200u)) + xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1099d200u))) + (2840)) * 4u + 0xa34u), (uint32_t)(t36));
        eax = (XI_GLOBAL(uint32_t, 0x1099d200u));
    }
    if ((xi_ld32(XI_PTR(unsigned char *, eax + xi_ld32(XI_PTR(unsigned char *, eax) + (2840)) * 8u + 0xa20u)) & 0x100000u) != 0u)
    {
        ecx = xi_ld32(XI_PTR(unsigned char *, eax + xi_ld32(XI_PTR(unsigned char *, eax) + (2840)) * 8u + 0xa20u)) & 0x100000u;
        xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-8)));
        ((uint32_t (*)(uint32_t))(uintptr_t)0x10281ca0u)(1u);
        t37 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1099d200u)) + xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1099d200u))) + (2840)) * 4u + 0xa34u)) | 0xeu;
        xi_st32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1099d200u)) + xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1099d200u))) + (2840)) * 4u + 0xa34u), (uint32_t)(t37));
        eax = (XI_GLOBAL(uint32_t, 0x1099d200u));
    }
    if ((xi_ld32(XI_PTR(unsigned char *, eax + xi_ld32(XI_PTR(unsigned char *, eax) + (2840)) * 8u + 0xa20u)) & 0x40000u) != 0u)
    {
        edx = xi_ld32(XI_PTR(unsigned char *, eax) + (2840));
        t38 = xi_ld32(XI_PTR(unsigned char *, eax + edx * 4u + 0xa34u)) | 8u;
        xi_st32(XI_PTR(unsigned char *, eax + edx * 4u + 0xa34u), (uint32_t)(t38));
        eax = (XI_GLOBAL(uint32_t, 0x1099d200u));
    }
    if ((xi_ld32(XI_PTR(unsigned char *, eax + xi_ld32(XI_PTR(unsigned char *, eax) + (2840)) * 8u + 0xa20u)) & 0x10u) != 0u)
    {
        ecx = xi_ld32(XI_PTR(unsigned char *, eax + xi_ld32(XI_PTR(unsigned char *, eax) + (2840)) * 8u + 0xa20u)) & 0x10u;
        edx = xi_ld32(XI_PTR(unsigned char *, eax) + (2840));
        t39 = xi_ld32(XI_PTR(unsigned char *, eax + edx * 4u + 0xa34u)) | 0xcu;
        xi_st32(XI_PTR(unsigned char *, eax + edx * 4u + 0xa34u), (uint32_t)(t39));
        *out_eax = eax;
        *out_ecx = ecx;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
        t40 = ((uint32_t (*)(uint32_t))(uintptr_t)0x10281c70u)(0u);
        t41 = in_ecx;
        t42 = in_edx;
        xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-12)));
        ((uint32_t (*)(uint32_t))(uintptr_t)0x10281ca0u)(1u);
        eax = (XI_GLOBAL(uint32_t, 0x1099d200u));
    }
    if (xi_ld32(XI_PTR(unsigned char *, eax) + (2840)) != 0u)
    {
        edx = xi_ld32(XI_PTR(unsigned char *, eax) + (2612));
        goto L_10284eb4;
    }
    edx = xi_ld32(XI_PTR(unsigned char *, eax) + (2612));
    xi_st32(XI_PTR(unsigned char *, eax) + (2608), (uint32_t)(edx));
    XI_GLOBAL(uint32_t, 0x109a2740u) = (uint32_t)(1u);
;
    return;
L_10284b97: ;
    if ((ecx & 0x8000u) == 0u) goto L_10284bb7;
    ecx = ecx & 0x8000u;
    *out_eax = (XI_GLOBAL(uint32_t, 0x1066941cu));
    *out_edx = xi_ld32(XI_PTR(unsigned char *, XI_GLOBAL(uint32_t, 0x1066941cu)) + (0));
    t5 = (XI_GLOBAL(uint32_t, 0x1066941cu));
    t6 = xi_ld32(XI_PTR(unsigned char *, XI_GLOBAL(uint32_t, 0x1066941cu)) + (0));
    xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (0)));
    t7 = ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t))(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t6) + (200))))(ecx, t5, 0x16u, 2u);
    t8 = in_ecx;
    t9 = in_edx;
    eax = t7;
    ecx = t8;
    edx = t9;
    goto L_10284bc9;
L_10284bb7: ;
    loc_4 = 1u;
    goto L_10284bb9;
L_10284eb4: ;
    t43 = xi_ld32(XI_PTR(unsigned char *, eax) + (2616)) | edx;
    xi_st32(XI_PTR(unsigned char *, eax) + (2608), (uint32_t)(t43));
    XI_GLOBAL(uint32_t, 0x109a2740u) = (uint32_t)(1u);
;
    return;
}
