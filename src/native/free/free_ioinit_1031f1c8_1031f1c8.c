/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1031f1c8 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "free_ioinit_1031f1c8_1031f1c8.h"
#include "fn_10312fd6_10312fd6.h"
#include "free_amsg_exit_1031680c_1031680c.h"

void free_ioinit_1031f1c8(uint32_t pnx_entry, void *self, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t machine_ebx, uintptr_t machine_edi, uintptr_t machine_esi, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_5c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-92)))
#define l_58 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-88)))
#define l_54 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-84)))
#define l_50 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-80)))
#define l_4c (*(struct o_100343c0_v91 *)(uintptr_t)(xi_my + (-76)))
#define l_18 (*(struct o_n22913 **)(uintptr_t)(xi_my + (-24)))
#define l_8 (*(uintptr_t *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6732 l_5c;
    struct o_10005a40_v6732 l_58;
    struct o_10005a40_v6732 l_54;
    struct o_10005a40_v6732 l_50;
    struct o_100343c0_v91 l_4c;
    struct o_n22913 *l_18;
    uintptr_t l_8;
    struct o_10005a40_v6732 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t eax;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t loc_4;
    uintptr_t loc_50;
    uintptr_t loc_54;
    uintptr_t loc_58;
    uintptr_t loc_8;
    struct o_1031343f_v5 *t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t15;
    uint32_t t16;
    uintptr_t t17;
    uintptr_t t18;
    uintptr_t t19;
    uintptr_t t2;
    uintptr_t t20;
    uintptr_t t21;
    uint32_t t22;
    uintptr_t t23;
    uintptr_t t24;
    uintptr_t t25;
    uintptr_t t26;
    uintptr_t t27;
    uintptr_t t28;
    uint32_t t29;
    uint32_t t3;
    uint32_t t30;
    uint32_t t31;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uintptr_t t7;
    uint32_t t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_58.f_0;
            in_esi = l_54.f_0;
            in_ebx = l_50.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_50.f_0;
            *out_edi = l_58.f_0;
            *out_esi = l_54.f_0;
            goto E_1031f1db;
        case 2:
            eax = (*out_eax);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_58 = l_58.f_0;
            loc_54 = l_54.f_0;
            loc_50 = l_50.f_0;
            loc_4 = l_4.f_0;
            goto E_1031f1e2;
        case 3:
            eax = (*out_eax);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_58.f_0;
            in_esi = l_54.f_0;
            in_ebx = l_50.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_50.f_0;
            *out_edi = l_58.f_0;
            *out_esi = l_54.f_0;
            goto E_1031f1ea;
        case 4:
            eax = (*out_eax);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_58 = l_58.f_0;
            loc_54 = l_54.f_0;
            loc_50 = l_50.f_0;
            loc_4 = l_4.f_0;
            goto E_1031f200;
        case 5:
            eax = (*out_eax);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_58 = l_58.f_0;
            loc_54 = l_54.f_0;
            loc_50 = l_50.f_0;
            loc_4 = l_4.f_0;
            goto E_1031f204;
        case 6:
            eax = (*out_eax);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_58 = l_58.f_0;
            loc_54 = l_54.f_0;
            loc_50 = l_50.f_0;
            loc_4 = l_4.f_0;
            goto E_1031f222;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1031f22c;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1031f237;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1031f242;
        case 10:
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_8 = l_8;
            goto E_1031f256;
        case 11:
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_8 = l_8;
            goto E_1031f258;
        case 12:
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_8 = l_8;
            goto E_1031f260;
        case 13:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_8 = l_8;
            goto E_1031f265;
        case 14:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1031f26f;
        case 15:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1031f274;
        case 16:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1031f283;
        case 17:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1031f287;
        case 18:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1031f2a3;
        case 19:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1031f2ae;
        case 20:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1031f2b0;
        case 21:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_8 = l_8;
            goto E_1031f2b6;
        case 22:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_8 = l_8;
            goto E_1031f2bc;
        case 23:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_8 = l_8;
            goto E_1031f2c6;
        case 24:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_8 = l_8;
            goto E_1031f2cc;
        case 25:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_8 = l_8;
            goto E_1031f2d0;
        case 26:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1031f2d7;
        case 27:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_8 = l_8;
            goto E_1031f2db;
        case 28:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_8 = l_8;
            goto E_1031f2fe;
        case 29:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_8 = l_8;
            goto E_1031f308;
        case 30:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_8 = l_8;
            goto E_1031f30a;
        case 31:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_8 = l_8;
            goto E_1031f31c;
        case 32:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1031f324;
        case 33:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1031f329;
        case 34:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1031f333;
        case 35:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1031f33a;
        case 36:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1031f341;
        case 37:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1031f348;
        case 38:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1031f34c;
        case 39:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1031f358;
        case 40:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1031f35e;
        case 41:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1031f363;
        case 42:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_8 = l_8;
            goto E_1031f369;
        case 43:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1031f36d;
        case 44:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1031f373;
        case 45:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1031f37f;
        default:
            break;
    }
    l_4.f_0 = in_ebp;
    l_50.f_0 = in_ebx;
    l_54.f_0 = in_esi;
    l_58.f_0 = in_edi;
    l_5c.f_0 = 0x480u;
    t1 = ((struct o_1031343f_v5 *)(XI_AT(-96) fn_10312fd6(0x480u, out_ecx)));
    t2 = (*out_edx);
    eax = (uintptr_t)t1;
    edx = t2;
E_1031f1db:;
    if (eax != 0)
    {
        esi = eax;
        goto L_1031f1ea;
    }
E_1031f1e2:;
    l_5c.f_0 = 0x1bu;
    {
        pnx_callee_eax = (*out_eax);
        (XI_AT(-96) free_amsg_exit_1031680c(0u, (*out_ecx), 0x1bu, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), &pnx_callee_eax, out_ecx, out_edx));
    }
    XI_TRAP(0u, "switch");
L_1031f1ea:;
E_1031f1ea:;
    g_109f82e0.f_0 = (struct o_n22899 *)((struct o_1031f1c8_v282 *)esi);
    g_109f83e0 = 0x20u;
    eax = (uintptr_t)(&((struct o_1031f1c8_v282 *)esi)->p_480);
    loc_4 = in_ebp;
    loc_50 = in_ebx;
    loc_54 = in_esi;
    loc_58 = in_edi;
L_1031f200:;
E_1031f200:;
    if ((uint32_t)esi >= (uint32_t)eax)
    {
        goto L_1031f222;
    }
E_1031f204:;
    t3 = ((struct o_1031f1c8_v290 *)esi)->f_4_1;
    ((struct o_1031f1c8_v290 *)esi)->f_4_1 = (uint8_t)0u;
    t4 = (uint32_t)((struct o_1031f1c8_v290 *)esi)->f_0_4;
    ((struct o_1031f1c8_v290 *)esi)->f_0_4 = 0xffffffffu;
    t5 = (uint32_t)((struct o_1031f1c8_v290 *)esi)->f_8;
    ((struct o_1031f1c8_v290 *)esi)->f_8 = 0u;
    ((struct o_1031f1c8_v290 *)esi)->f_5_1 = (uint8_t)0xau;
    eax = (uintptr_t)(&g_109f82e0.f_0->p_480);
    esi = (uintptr_t)((((struct o_1031f1c8_v290 *)esi) + (1)));
    loc_4 = l_4.f_0;
    loc_50 = l_50.f_0;
    loc_54 = l_54.f_0;
    loc_58 = l_58.f_0;
    goto L_1031f200;
L_1031f222:;
E_1031f222:;
    l_5c.f_0 = (uintptr_t)(&l_4c);
    *out_ecx = 0x480u;
    *out_edx = edx;
    XI_CALL_AT(-88, (uintptr_t)g_10329204, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)(&l_4c));
    t6 = (uint32_t)(*out_ecx);
    t7 = (*out_edx);
    ecx = t6;
    edx = t7;
E_1031f22c:;
    t8 = *((uint16_t *)&l_4c.p_32);
    if (((uint16_t)t8) != 0u)
    {
    E_1031f237:;
        if (l_18 != 0)
        {
            eax = (uintptr_t)l_18;
        E_1031f242:;
            t9 = (uintptr_t)(((unsigned char *)((struct o_1031f1c8_v304 *)eax) + XI_BY(0x4, 0x8) + ((int32_t)((uint32_t)((struct o_1031f1c8_v304 *)eax)->a_0[0].f_0_4))));
            l_8 = t9;
            if (((int32_t)((struct o_1031f1c8_v304 *)eax)->a_0[0].f_0_4) < 2048)
            {
                ebx = (uintptr_t)(&((struct o_1031f1c8_v304 *)eax)->a_0[0].f_4_4);
                edi = ((struct o_1031f1c8_v304 *)eax)->a_0[0].f_0_4;
                loc_8 = t9;
            }
            else
            {
                ebx = (uintptr_t)(&((struct o_1031f1c8_v304 *)eax)->a_0[0].f_4_4);
                loc_8 = t9;
            E_1031f256:;
                edi = 0x800u;
            }
        E_1031f258:;
            t10 = g_109f83e0;
            if (((int32_t)t10) < ((int32_t)edi))
            {
            E_1031f260:;
                eax = 0x800u;
                esi = (uintptr_t)(&g_109f82e4);
            L_1031f265:;
            E_1031f265:;
                l_5c.f_0 = 0x480u;
                *out_eax = eax;
                t11 = (XI_AT(-96) fn_10312fd6(0x480u, out_ecx));
                t12 = (*out_edx);
                eax = t11;
                edx = t12;
            E_1031f26f:;
                if (eax == 0)
                {
                    goto L_1031f2b0;
                }
            E_1031f274:;
                t13 = (uint32_t)g_109f83e0;
                g_109f83e0 = (uint32_t)(t13 + 0x20u);
                ((struct o_10313448_v82 *)esi)->a_0[0].f_0_4 = eax;
                ecx = (uint32_t)eax + 0x480u;
            L_1031f283:;
            E_1031f283:;
                if ((uint32_t)eax >= (uint32_t)ecx)
                {
                    goto L_1031f2a3;
                }
            E_1031f287:;
                t14 = ((struct o_1031f1c8_v290 *)eax)->f_4_1;
                ((struct o_1031f1c8_v290 *)eax)->f_4_1 = (uint8_t)0u;
                t15 = (uint32_t)((struct o_1031f1c8_v290 *)eax)->f_0_4;
                ((struct o_1031f1c8_v290 *)eax)->f_0_4 = 0xffffffffu;
                t16 = (uint32_t)((struct o_1031f1c8_v290 *)eax)->f_8;
                ((struct o_1031f1c8_v290 *)eax)->f_8 = 0u;
                ((struct o_1031f1c8_v290 *)eax)->f_5_1 = (uint8_t)0xau;
                eax = (uintptr_t)((((struct o_1031f1c8_v290 *)eax) + (1)));
                ecx = (uint32_t)((struct o_10313448_v82 *)esi)->a_0[0].f_0_4 + 0x480u;
                goto L_1031f283;
            }
        L_1031f2b6:;
        E_1031f2b6:;
            if (((int32_t)edi) <= 0)
            {
                goto L_1031f308;
            }
            esi = 0u;
        L_1031f2bc:;
        E_1031f2bc:;
            if (((struct o_100013c0_t3 *)loc_8)->f_0 != 0xffffffffu)
            {
                eax = loc_8;
                ecx = ((struct o_100013c0_t3 *)loc_8)->f_0;
            E_1031f2c6:;
                if ((*((uint8_t *)ebx)) & 1u)
                {
                    eax = ((uint32_t)eax & 0xffffff00u) | (*((uint8_t *)ebx));
                E_1031f2cc:;
                    if (((uint32_t)eax & 8u) != 0u)
                    {
                        goto L_1031f2db;
                    }
                E_1031f2d0:;
                    l_5c.f_0 = ecx;
                    *out_eax = eax;
                    *out_edx = edx;
                    t18 = XI_CALL_AT(-88, (uintptr_t)g_103290e8, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)ecx);
                    t19 = (*out_edx);
                    eax = t18;
                    edx = t19;
                E_1031f2d7:;
                    if (eax == 0)
                    {
                        loc_8 = l_8;
                        goto L_1031f2fe;
                    }
                    loc_8 = l_8;
                L_1031f2db:;
                E_1031f2db:;
                    t20 = (uintptr_t)(*(struct o_n22899 **)(r_109f82e0 + ((int32_t)((uint32_t)(((int32_t)esi) >> 5u))) * XI_BY(4, 8)));
                    t21 = ((struct o_100013c0_t3 *)loc_8)->f_0;
                    *(uintptr_t *)((unsigned char *)t20 + ((int32_t)((uint32_t)esi & 0x1fu)) * XI_BY(36, 40)) = t21;
                    *(uint8_t *)((unsigned char *)t20 + XI_BY(0x4, 0x8) + ((int32_t)((uint32_t)esi & 0x1fu)) * XI_BY(36, 40)) = (uint8_t)(*((uint8_t *)ebx));
                    loc_8 = l_8;
                }
            }
        L_1031f2fe:;
        E_1031f2fe:;
            l_8 = (uint32_t)((uint32_t)loc_8 + 4u);
            if (((int32_t)((uint32_t)esi + 1u)) < ((int32_t)edi))
            {
                ebx = (uint32_t)ebx + 1u;
                esi = (uint32_t)esi + 1u;
                loc_8 = (uint32_t)loc_8 + 4u;
                goto L_1031f2bc;
            }
        }
    }
L_1031f308:;
E_1031f308:;
    ebx = 0u;
L_1031f30a:;
E_1031f30a:;
    t22 = (uint32_t)g_109f82e0.f_0->a_0[(int32_t)((uint32_t)ebx)].a_0[0].f_0_4;
    if (t22 != 0xffffffffu)
    {
        eax = (uint32_t)ebx * 9u;
        ecx = (uintptr_t)g_109f82e0.f_0;
        esi = (uintptr_t)(&g_109f82e0.f_0->a_0[(int32_t)((uint32_t)ebx)]);
    E_1031f369:;
        t31 = ((struct o_1031f1c8_v370 *)esi)->a_0[0].f_4_1;
        ((struct o_1031f1c8_v370 *)esi)->a_0[0].f_4_1 = (uint8_t)((uint8_t)(t31 | 0x80u));
    }
    else
    {
        ecx = (uintptr_t)g_109f82e0.f_0;
        esi = (uintptr_t)(&g_109f82e0.f_0->a_0[(int32_t)((uint32_t)ebx)]);
    E_1031f31c:;
        ((struct o_1031f1c8_v370 *)esi)->a_0[0].f_4_1 = (uint8_t)0x81u;
        if (ebx != 0)
        {
        E_1031f329:;
            eax = (-(ebx != 1u)) - 0xbu;
        }
        else
        {
        E_1031f324:;
            l_5c.f_0 = 0xfffffff6u;
            eax = 0xfffffff6u;
        }
    E_1031f333:;
        l_5c.f_0 = eax;
        *out_eax = eax;
        *out_ecx = ecx;
        *out_edx = edx;
        t23 = XI_CALL_AT(-88, (uintptr_t)g_103292bc, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)eax);
        t24 = (*out_ecx);
        t25 = (*out_edx);
        eax = t23;
        ecx = t24;
        edx = t25;
    E_1031f33a:;
        if (eax == 0xffffffffu)
        {
            goto L_1031f358;
        }
        edi = eax;
    E_1031f341:;
        l_5c.f_0 = edi;
        *out_eax = eax;
        *out_ecx = ecx;
        *out_edx = edx;
        t26 = XI_CALL_AT(-88, (uintptr_t)g_103290e8, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)edi);
        t27 = (*out_ecx);
        t28 = (*out_edx);
        eax = t26;
        ecx = t27;
        edx = t28;
    E_1031f348:;
        if (eax == 0)
        {
            goto L_1031f358;
        }
    E_1031f34c:;
        ((struct o_10313448_v82 *)esi)->a_0[0].f_0_4 = edi;
        if (((uint8_t)eax) != 2u)
        {
            eax = (uint8_t)eax;
            goto L_1031f35e;
        }
        eax = (uint8_t)eax;
    L_1031f358:;
    E_1031f358:;
        t30 = ((struct o_1031f1c8_v370 *)esi)->a_0[0].f_4_1;
        ((struct o_1031f1c8_v370 *)esi)->a_0[0].f_4_1 = (uint8_t)((uint8_t)(t30 | 0x40u));
    }
L_1031f36d:;
E_1031f36d:;
    if (((int32_t)((uint32_t)ebx + 1u)) < 3)
    {
        ebx = (uint32_t)ebx + 1u;
        goto L_1031f30a;
    }
E_1031f373:;
    l_5c.f_0 = g_109f83e0;
    XI_CALL_AT(-88, (uintptr_t)g_103292b8, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)g_109f83e0);
E_1031f37f:;
    *out_ebx = l_50.f_0;
    *out_esi = l_54.f_0;
    *out_edi = l_58.f_0;
    *out_ebp = l_4.f_0;
    return;
L_1031f2a3:;
E_1031f2a3:;
    t17 = g_109f83e0;
    if (((int32_t)t17) < ((int32_t)edi))
    {
        esi = (uint32_t)esi + 4u;
        loc_8 = l_8;
        goto L_1031f265;
    }
E_1031f2ae:;
    loc_8 = l_8;
    goto L_1031f2b6;
L_1031f2b0:;
E_1031f2b0:;
    edi = g_109f83e0;
    loc_8 = l_8;
    goto L_1031f2b6;
L_1031f35e:;
E_1031f35e:;
    if (eax == 3u)
    {
    E_1031f363:;
        t29 = ((struct o_1031f1c8_v370 *)esi)->a_0[0].f_4_1;
        ((struct o_1031f1c8_v370 *)esi)->a_0[0].f_4_1 = (uint8_t)((uint8_t)(t29 | 8u));
    }
    goto L_1031f36d;
    return;
}

#undef l_18
#undef l_4
#undef l_4c
#undef l_50
#undef l_54
#undef l_58
#undef l_5c
#undef l_8

/* the judge's shim includes this file and calls it with 32-bit words */
#define free_ioinit_1031f1c8(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17) (XI_SP(a10) free_ioinit_1031f1c8(((a0) == 0x1031f1dbu ? 1u : (a0) == 0x1031f1e2u ? 2u : (a0) == 0x1031f1eau ? 3u : (a0) == 0x1031f200u ? 4u : (a0) == 0x1031f204u ? 5u : (a0) == 0x1031f222u ? 6u : (a0) == 0x1031f22cu ? 7u : (a0) == 0x1031f237u ? 8u : (a0) == 0x1031f242u ? 9u : (a0) == 0x1031f256u ? 10u : (a0) == 0x1031f258u ? 11u : (a0) == 0x1031f260u ? 12u : (a0) == 0x1031f265u ? 13u : (a0) == 0x1031f26fu ? 14u : (a0) == 0x1031f274u ? 15u : (a0) == 0x1031f283u ? 16u : (a0) == 0x1031f287u ? 17u : (a0) == 0x1031f2a3u ? 18u : (a0) == 0x1031f2aeu ? 19u : (a0) == 0x1031f2b0u ? 20u : (a0) == 0x1031f2b6u ? 21u : (a0) == 0x1031f2bcu ? 22u : (a0) == 0x1031f2c6u ? 23u : (a0) == 0x1031f2ccu ? 24u : (a0) == 0x1031f2d0u ? 25u : (a0) == 0x1031f2d7u ? 26u : (a0) == 0x1031f2dbu ? 27u : (a0) == 0x1031f2feu ? 28u : (a0) == 0x1031f308u ? 29u : (a0) == 0x1031f30au ? 30u : (a0) == 0x1031f31cu ? 31u : (a0) == 0x1031f324u ? 32u : (a0) == 0x1031f329u ? 33u : (a0) == 0x1031f333u ? 34u : (a0) == 0x1031f33au ? 35u : (a0) == 0x1031f341u ? 36u : (a0) == 0x1031f348u ? 37u : (a0) == 0x1031f34cu ? 38u : (a0) == 0x1031f358u ? 39u : (a0) == 0x1031f35eu ? 40u : (a0) == 0x1031f363u ? 41u : (a0) == 0x1031f369u ? 42u : (a0) == 0x1031f36du ? 43u : (a0) == 0x1031f373u ? 44u : (a0) == 0x1031f37fu ? 45u : 0u), (void *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17)))
