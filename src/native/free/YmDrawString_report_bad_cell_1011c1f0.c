/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1011c1f0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YmDrawString_report_bad_cell_1011c1f0.h"

void YmDrawString_report_bad_cell(uint32_t arg4, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_ecx, uint32_t in_edx, uint32_t *out_eax, uint32_t *out_edx)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t ecx;
    uint32_t edx;
    uint32_t loc_4;
    uint32_t loc_8;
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
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    if (arg1 == 0u) goto L_1011c5a0;
    t1 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t1) + (0))) + (252))))(xi_ld32(XI_PTR(unsigned char *, t1) + (0)), t1, 0u, 4u, 5u);
    t2 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
    ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t))(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t2) + (0))) + (200))))(xi_ld32(XI_PTR(unsigned char *, t2) + (0)), t2, 0x1bu, 1u);
    t3 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
    *out_edx = (XI_GLOBAL(uint32_t, 0x1045666cu));
    t4 = xi_ld32(XI_PTR(unsigned char *, t3) + (0));
    t5 = (XI_GLOBAL(uint32_t, 0x1045666cu));
    ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t))(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t4) + (200))))(t4, t3, 0xabu, 1u);
    t6 = in_ecx;
    t7 = in_edx;
    if (arg2 == 0u)
    {
        ecx = t6;
        edx = t7;
        goto L_1011c474;
    }
    ecx = t6;
    edx = t7;
    if (arg2 == 1u) goto L_1011c328;
    if (arg2 != 2u) goto L_1011c5b6;
    if (arg3 == 0u) goto L_1011c2ed;
    if (arg3 == 1u) goto L_1011c2bd;
    if (arg3 == 2u)
    {
        if (arg4 == 0u)
        {
            xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
            ((uint32_t (*)(void))(uintptr_t)0x10017d20u)();
        }
        else
        {
            if (arg4 == 1u)
            {
                xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
                ((uint32_t (*)(void))(uintptr_t)0x10017d20u)();
            }
            else
            {
                if (arg4 == 2u)
                {
                    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
                    ((uint32_t (*)(void))(uintptr_t)0x10017d20u)();
                }
            }
        }
    }
L_1011c5b6: ;
    t20 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
    *out_eax = t20;
    *out_edx = (XI_GLOBAL(uint32_t, 0x1045666cu));
    t21 = (XI_GLOBAL(uint32_t, 0x1045666cu));
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (0)));
    t22 = ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t))(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t20) + (0))) + (200))))(xi_ld32(XI_PTR(unsigned char *, t20) + (0)), t20, 0xabu, 1u);
    t23 = in_edx;
    *out_edx = t23;
    return;
L_1011c2bd: ;
    if (arg4 == 0u) goto L_1011c52f;
    if (arg4 == 1u) goto L_1011c2e6;
    if (arg4 == 2u)
    {
        xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
        ((uint32_t (*)(void))(uintptr_t)0x10017d20u)();
    }
    goto L_1011c5b6;
L_1011c2e6: ;
    loc_4 = 1u;
L_1011c515: ;
    t16 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (0)));
    ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t))(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t16) + (0))) + (200))))(xi_ld32(XI_PTR(unsigned char *, t16) + (0)), t16, 0x13u, loc_4);
    loc_4 = 6u;
    loc_8 = 0x14u;
L_1011c5a4: ;
    t19 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t))(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t19) + (0))) + (200))))(xi_ld32(XI_PTR(unsigned char *, t19) + (0)), t19, loc_8, loc_4);
    goto L_1011c5b6;
L_1011c2ed: ;
    if (arg4 == 0u) goto L_1011c316;
    if (arg4 == 1u) goto L_1011c41d;
    if (arg4 == 2u)
    {
        xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
        ((uint32_t (*)(void))(uintptr_t)0x10017d20u)();
    }
    goto L_1011c5b6;
L_1011c316: ;
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
    ((uint32_t (*)(void))(uintptr_t)0x10017d20u)();
    goto L_1011c5b6;
L_1011c328: ;
    if (arg3 == 0u) goto L_1011c3f8;
    if (arg3 == 1u) goto L_1011c3af;
    if (arg3 != 2u) goto L_1011c5b6;
    if (arg4 == 0u) goto L_1011c390;
    if (arg4 == 1u) goto L_1011c371;
    if (arg4 != 2u) goto L_1011c5b6;
    t8 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (0)));
    ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t))(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t8) + (0))) + (200))))(xi_ld32(XI_PTR(unsigned char *, t8) + (0)), t8, 0x13u, 1u);
    loc_4 = 5u;
    loc_8 = 0x14u;
    goto L_1011c5a4;
L_1011c371: ;
    t9 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t))(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t9) + (0))) + (200))))(xi_ld32(XI_PTR(unsigned char *, t9) + (0)), t9, 0x13u, 9u);
    loc_4 = 5u;
    loc_8 = 0x14u;
    goto L_1011c5a4;
L_1011c390: ;
    t10 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t))(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t10) + (0))) + (200))))(xi_ld32(XI_PTR(unsigned char *, t10) + (0)), t10, 0x13u, 2u);
    loc_4 = 5u;
    loc_8 = 0x14u;
    goto L_1011c5a4;
L_1011c3af: ;
    if (arg4 == 0u)
    {
        xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
        ((uint32_t (*)(void))(uintptr_t)0x10017d20u)();
    }
    else
    {
        if (arg4 == 1u)
        {
            xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
            ((uint32_t (*)(void))(uintptr_t)0x10017d20u)();
        }
        else
        {
            if (arg4 == 2u)
            {
                xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
                ((uint32_t (*)(void))(uintptr_t)0x10017d20u)();
            }
        }
    }
    goto L_1011c5b6;
L_1011c3f8: ;
    if (arg4 == 0u) goto L_1011c455;
    if (arg4 == 1u) goto L_1011c41d;
    if (arg4 == 2u)
    {
        xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
        ((uint32_t (*)(void))(uintptr_t)0x10017d20u)();
    }
    goto L_1011c5b6;
L_1011c41d: ;
    t11 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (0)));
    ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t))(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t11) + (0))) + (200))))(xi_ld32(XI_PTR(unsigned char *, t11) + (0)), t11, 0x13u, 5u);
    t12 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
    ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t))(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t12) + (0))) + (200))))(xi_ld32(XI_PTR(unsigned char *, t12) + (0)), t12, 0x14u, 2u);
    loc_4 = 3u;
    loc_8 = 0xabu;
    goto L_1011c5a4;
L_1011c455: ;
    t13 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t))(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t13) + (0))) + (200))))(xi_ld32(XI_PTR(unsigned char *, t13) + (0)), t13, 0x13u, 6u);
    loc_4 = 5u;
    loc_8 = 0x14u;
    goto L_1011c5a4;
L_1011c474: ;
    if (arg3 == 0u) goto L_1011c564;
    if (arg3 == 1u) goto L_1011c4ee;
    if (arg3 != 2u) goto L_1011c5b6;
    if (arg4 == 0u) goto L_1011c4dc;
    if (arg4 == 1u) goto L_1011c4bd;
    if (arg4 != 2u) goto L_1011c5b6;
    t14 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t))(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t14) + (0))) + (200))))(xi_ld32(XI_PTR(unsigned char *, t14) + (0)), t14, 0x13u, 5u);
    loc_4 = 1u;
    loc_8 = 0x14u;
    goto L_1011c5a4;
L_1011c4bd: ;
    t15 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t))(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t15) + (0))) + (200))))(xi_ld32(XI_PTR(unsigned char *, t15) + (0)), t15, 0x13u, 5u);
    loc_4 = 2u;
    loc_8 = 0x14u;
    goto L_1011c5a4;
L_1011c4dc: ;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
    ((uint32_t (*)(void))(uintptr_t)0x10017d20u)();
    goto L_1011c5b6;
L_1011c4ee: ;
    if (arg4 == 0u) goto L_1011c52f;
    if (arg4 == 1u) goto L_1011c513;
    if (arg4 == 2u)
    {
        xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
        ((uint32_t (*)(void))(uintptr_t)0x10017d20u)();
    }
    goto L_1011c5b6;
L_1011c513: ;
    loc_4 = 5u;
    goto L_1011c515;
L_1011c52f: ;
    t17 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (0)));
    ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t))(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t17) + (0))) + (200))))(xi_ld32(XI_PTR(unsigned char *, t17) + (0)), t17, 0x13u, 2u);
    t18 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
    ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t))(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t18) + (0))) + (200))))(xi_ld32(XI_PTR(unsigned char *, t18) + (0)), t18, 0x14u, 5u);
    loc_4 = 2u;
    loc_8 = 0xabu;
    goto L_1011c5a4;
L_1011c564: ;
    if (arg4 == 0u)
    {
        xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
        ((uint32_t (*)(void))(uintptr_t)0x10017d20u)();
    }
    else
    {
        if (arg4 == 1u)
        {
            xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
            ((uint32_t (*)(void))(uintptr_t)0x10017d20u)();
        }
        else
        {
            if (arg4 == 2u)
            {
                xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
                ((uint32_t (*)(void))(uintptr_t)0x10017d20u)();
            }
        }
    }
    goto L_1011c5b6;
L_1011c5a0: ;
    loc_4 = 0u;
    loc_8 = 0x1bu;
    goto L_1011c5a4;
}
