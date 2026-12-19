/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10265710.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "AMovieSetupRegisterFilter_10265710.h"

uint32_t AMovieSetupRegisterFilter(unsigned char *self, uint32_t arg2, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t arg_0x4, uint32_t arg_0xc, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_edi, uint32_t *out_esi)
{
    unsigned char pnx_frame[152];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 112;
uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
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
    uint32_t t44;
    uint32_t t45;
    uint32_t t46;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
;
    xi_st32(pnx_sp0 + (-4), (uint32_t)(uintptr_t)(self));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-12), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(in_edi));
    if (arg_0x4 != 0u)
    {
        edi = arg_0x4;
        goto L_1026572c;
    }
    return 1u;
L_1026572c: ;
    xi_st32(pnx_sp0 + (-40), (uint32_t)(arg2));
    xi_st32(XI_PTRP(unsigned char *, pnx_sp0) + (-36), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, edi) + (0))) + (0))));
    t1 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, edi) + (0))) + (4));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(t1));
    t2 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, edi) + (0))) + (8));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(t2));
    t3 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, edi) + (0))) + (12));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(t3));
    *out_eax = xi_ld32(XI_PTR(unsigned char *, arg2) + (0));
    t4 = xi_ld32(XI_PTR(unsigned char *, arg2) + (0));
    xi_st32(pnx_sp0 + (-84), xi_ld32(pnx_sp0 + (-20)));
    t5 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t4) + (28))), 0x10u, 0u, 0u, 0u, 6u, (uint32_t)(uintptr_t)(t3), (uint32_t)(uintptr_t)(arg2), (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, edi) + (0))) + (0))), (uint32_t)(uintptr_t)(t1), (uint32_t)(uintptr_t)(t2), (uint32_t)(uintptr_t)(t3));
    if (arg_0xc == 0u)
    {
        ecx = t5;
    }
    else
    {
        t6 = xi_ld32(XI_PTR(unsigned char *, edi) + (8));
        xi_st32(pnx_sp0 + (-24), (uint32_t)(t6));
        t7 = xi_ld32(XI_PTR(unsigned char *, edi) + (4));
        xi_st32(pnx_sp0 + (-28), (uint32_t)(t7));
        xi_st32(pnx_sp0 + (-48), (uint32_t)(arg2));
        xi_st32(XI_PTRP(unsigned char *, pnx_sp0) + (-44), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, edi) + (0))) + (0))));
        t8 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, edi) + (0))) + (4));
        xi_st32(pnx_sp0 + (-40), (uint32_t)(t8));
        t9 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, edi) + (0))) + (8));
        xi_st32(pnx_sp0 + (-36), (uint32_t)(t9));
        t10 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, edi) + (0))) + (12));
        xi_st32(pnx_sp0 + (-32), (uint32_t)(t10));
        *out_eax = t10;
        xi_st32(pnx_sp0 + (20), xi_ld32(pnx_sp0 + (-20)));
        t11 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg2) + (0))) + (12))), 0x10u, 0u, 0u, 0u, 8u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-44))), (uint32_t)(uintptr_t)(arg2), (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, edi) + (0))) + (0))), (uint32_t)(uintptr_t)(t8), (uint32_t)(uintptr_t)(t9), (uint32_t)(uintptr_t)(t10), (uint32_t)(uintptr_t)(t7), (uint32_t)(uintptr_t)(t6));
        if ((int32_t)t11 < 0)
        {
            ecx = t11;
        }
        else
        {
            ecx = t11;
            t12 = xi_ld32(XI_PTR(unsigned char *, edi) + (12));
            arg_0xc = (uint32_t)(0u);
            if (t12 == 0u) goto L_102658cf;
            esi = 0u;
L_102657a3: ;
            t13 = xi_ld32(XI_PTR(unsigned char *, esi + xi_ld32(XI_PTR(unsigned char *, edi) + (16)) + 0x18u));
            xi_st32(pnx_sp0 + (-24), (uint32_t)(t13));
            t14 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, esi + xi_ld32(XI_PTR(unsigned char *, edi) + (16)) + 0x14u))) + (0));
            xi_st32(pnx_sp0 + (-40), (uint32_t)(t14));
            t15 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, esi + xi_ld32(XI_PTR(unsigned char *, edi) + (16)) + 0x14u))) + (4));
            xi_st32(pnx_sp0 + (-36), (uint32_t)(t15));
            t16 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, esi + xi_ld32(XI_PTR(unsigned char *, edi) + (16)) + 0x14u))) + (8));
            xi_st32(pnx_sp0 + (-32), (uint32_t)(t16));
            t17 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, esi + xi_ld32(XI_PTR(unsigned char *, edi) + (16)) + 0x14u))) + (12));
            xi_st32(pnx_sp0 + (-28), (uint32_t)(t17));
            t18 = xi_ld32(XI_PTR(unsigned char *, esi + xi_ld32(XI_PTR(unsigned char *, edi) + (16)) + 0x10u));
            xi_st32(pnx_sp0 + (-44), (uint32_t)(t18));
            t19 = xi_ld32(XI_PTR(unsigned char *, esi + xi_ld32(XI_PTR(unsigned char *, edi) + (16)) + 0xcu));
            xi_st32(pnx_sp0 + (-48), (uint32_t)(t19));
            t20 = xi_ld32(XI_PTR(unsigned char *, esi + xi_ld32(XI_PTR(unsigned char *, edi) + (16)) + 8u));
            xi_st32(pnx_sp0 + (-52), (uint32_t)(t20));
            t21 = xi_ld32(XI_PTR(unsigned char *, esi + xi_ld32(XI_PTR(unsigned char *, edi) + (16)) + 4u));
            xi_st32(pnx_sp0 + (-56), (uint32_t)(t21));
            t22 = xi_ld32(XI_PTR(unsigned char *, esi + xi_ld32(XI_PTR(unsigned char *, edi) + (16))));
            xi_st32(pnx_sp0 + (-60), (uint32_t)(t22));
            xi_st32(XI_PTRP(unsigned char *, pnx_sp0) + (-76), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, edi) + (0))) + (0))));
            t23 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, edi) + (0))) + (4));
            xi_st32(pnx_sp0 + (-72), (uint32_t)(t23));
            t24 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, edi) + (0))) + (8));
            xi_st32(pnx_sp0 + (-68), (uint32_t)(t24));
            xi_st32(pnx_sp0 + (-80), (uint32_t)(arg2));
            t25 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, edi) + (0))) + (12));
            xi_st32(pnx_sp0 + (-64), (uint32_t)(t25));
            *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-76));
            xi_st32(pnx_sp0 + (20), xi_ld32(pnx_sp0 + (-20)));
            t26 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg2) + (0))) + (20))), 0x10u, 0u, 0u, 0u, 16u, (uint32_t)(uintptr_t)(t25), (uint32_t)(uintptr_t)(arg2), (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, edi) + (0))) + (0))), (uint32_t)(uintptr_t)(t23), (uint32_t)(uintptr_t)(t24), (uint32_t)(uintptr_t)(t25), (uint32_t)(uintptr_t)(t22), (uint32_t)(uintptr_t)(t21), (uint32_t)(uintptr_t)(t20), (uint32_t)(uintptr_t)(t19), (uint32_t)(uintptr_t)(t18), (uint32_t)(uintptr_t)(t14), (uint32_t)(uintptr_t)(t15), (uint32_t)(uintptr_t)(t16), (uint32_t)(uintptr_t)(t17), (uint32_t)(uintptr_t)(t13));
            if ((int32_t)t26 < 0)
            {
                ecx = t26;
                goto L_102658cf;
            }
            ecx = t26;
            t27 = xi_ld32(XI_PTR(unsigned char *, edi) + (16));
            arg_0x4 = (uint32_t)(0u);
            if (xi_ld32(XI_PTR(unsigned char *, esi + t27 + 0x1cu)) == 0u) goto L_102658b8;
            eax = t27;
            edx = 0u;
L_10265825: ;
            t28 = edx * 8u + xi_ld32(XI_PTR(unsigned char *, eax + esi + 0x20u));
            xi_st32(pnx_sp0 + (-4), (uint32_t)(t28));
            t29 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t28) + (4))) + (0));
            xi_st32(pnx_sp0 + (-36), (uint32_t)(t29));
            t30 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t28) + (4))) + (4));
            xi_st32(pnx_sp0 + (-32), (uint32_t)(t30));
            t31 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t28) + (4))) + (8));
            xi_st32(pnx_sp0 + (-28), (uint32_t)(t31));
            t32 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t28) + (4))) + (12));
            xi_st32(pnx_sp0 + (-24), (uint32_t)(t32));
            t33 = xi_ld32(XI_PTR(unsigned char *, eax + esi));
            xi_st32(pnx_sp0 + (-56), (uint32_t)(t33));
            xi_st32(XI_PTRP(unsigned char *, pnx_sp0) + (-52), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t28) + (0))) + (0))));
            t34 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t28) + (0))) + (4));
            xi_st32(pnx_sp0 + (-48), (uint32_t)(t34));
            t35 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t28) + (0))) + (8));
            xi_st32(pnx_sp0 + (-44), (uint32_t)(t35));
            t36 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t28) + (0))) + (12));
            xi_st32(pnx_sp0 + (-40), (uint32_t)(t36));
            xi_st32(XI_PTRP(unsigned char *, pnx_sp0) + (-72), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, edi) + (0))) + (0))));
            t37 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, edi) + (0))) + (4));
            xi_st32(pnx_sp0 + (-68), (uint32_t)(t37));
            t38 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, edi) + (0))) + (8));
            xi_st32(pnx_sp0 + (-64), (uint32_t)(t38));
            xi_st32(pnx_sp0 + (-76), (uint32_t)(arg2));
            t39 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, edi) + (0))) + (12));
            xi_st32(pnx_sp0 + (-60), (uint32_t)(t39));
            *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-72));
            xi_st32(pnx_sp0 + (20), xi_ld32(pnx_sp0 + (-20)));
            t40 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg2) + (0))) + (24))), 0x10u, 0u, 0u, 0u, 15u, (uint32_t)(uintptr_t)(t39), (uint32_t)(uintptr_t)(arg2), (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, edi) + (0))) + (0))), (uint32_t)(uintptr_t)(t37), (uint32_t)(uintptr_t)(t38), (uint32_t)(uintptr_t)(t39), (uint32_t)(uintptr_t)(t33), (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t28) + (0))) + (0))), (uint32_t)(uintptr_t)(t34), (uint32_t)(uintptr_t)(t35), (uint32_t)(uintptr_t)(t36), (uint32_t)(uintptr_t)(t29), (uint32_t)(uintptr_t)(t30), (uint32_t)(uintptr_t)(t31), (uint32_t)(uintptr_t)(t32));
            if ((int32_t)t40 < 0)
            {
                ecx = t40;
                goto L_102658cf;
            }
            ecx = t40;
            t41 = arg_0x4 + 1u;
            t42 = xi_ld32(XI_PTR(unsigned char *, edi) + (16));
            t43 = xi_ld32(XI_PTR(unsigned char *, esi + xi_ld32(XI_PTR(unsigned char *, edi) + (16)) + 0x1cu));
            arg_0x4 = (uint32_t)(t41);
            if (t41 < t43)
            {
                eax = t42;
                edx = t41;
                goto L_10265825;
            }
L_102658b8: ;
            t44 = arg_0xc + 1u;
            t45 = arg_0xc;
            t46 = xi_ld32(XI_PTR(unsigned char *, edi) + (12));
            arg_0xc = (uint32_t)(t44);
            if (t45 + 1u < t46)
            {
                esi = esi + 0x24u;
                goto L_102657a3;
            }
        }
    }
L_102658cf: ;
    *out_ebx = xi_ld32(pnx_sp0 + (-8));
    *out_esi = xi_ld32(pnx_sp0 + (-16));
    *out_edi = xi_ld32(pnx_sp0 + (-20));
    *out_ebp = xi_ld32(pnx_sp0 + (-12));
    return -(ecx + 0x7ff8fffeu != 0u) & ecx;
    return eax;
}
