/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10321d5c.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "free_NMSG_WRITE_10321d5c_10321d5c.h"
#include "fn_10312090_10312090.h"
#include "fn_10317480_10317480.h"
#include "fn_10317500_10317500.h"
#include "fn_10317510_10317510.h"
#include "free_crtMessageBoxA_10324d90_10324d90.h"

void free_NMSG_WRITE_10321d5c(uint32_t pnx_entry, uint32_t arg1, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t machine_edi, uint32_t machine_esi, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[548];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 508;
uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_1ac;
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
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    ;
;
    switch (pnx_entry)
    {
    case 0x10321d6fu: eax = (*out_eax); ecx = (*out_ecx); in_esi = machine_esi; in_edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); goto E_10321d6f;
    case 0x10321d73u: eax = (*out_eax); ecx = (*out_ecx); in_esi = machine_esi; in_edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); goto E_10321d73;
    case 0x10321d7eu: eax = (*out_eax); ecx = (*out_ecx); in_esi = machine_esi; in_edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); goto E_10321d7e;
    case 0x10321d90u: eax = (*out_eax); ecx = (*out_ecx); esi = machine_esi; in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-428)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-428)); goto E_10321d90;
    case 0x10321d9eu: eax = (*out_eax); ecx = (*out_ecx); esi = machine_esi; in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-428)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-428)); goto E_10321d9e;
    case 0x10321da2u: eax = (*out_eax); ecx = (*out_ecx); esi = machine_esi; in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-428)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-428)); goto E_10321da2;
    case 0x10321dafu: eax = (*out_eax); ecx = (*out_ecx); esi = machine_esi; in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-428)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-428)); goto E_10321daf;
    case 0x10321dbbu: eax = (*out_eax); ecx = (*out_ecx); esi = machine_esi; in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-428)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-428)); goto E_10321dbb;
    case 0x10321dd3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = machine_edi; goto E_10321dd3;
    case 0x10321de6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_10321de6;
    case 0x10321e00u: eax = (*out_eax); edx = (*out_edx); esi = machine_esi; goto E_10321e00;
    case 0x10321e29u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_10321e29;
    case 0x10321e86u: eax = (*out_eax); ecx = (*out_ecx); esi = machine_esi; in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-428)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-428)); goto E_10321e86;
    case 0x10321eacu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; loc_1ac = xi_ld32(pnx_sp0 + (-428)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_10321eac;
    default: break;
    }
E_10321d5c:
    xi_st32(pnx_sp0 + (-4), (uint32_t)(in_ebp));
    eax = 0x103d2ea8u;
    ecx = 0u;
L_10321d6f: ;
E_10321d6f:
    if (arg1 == xi_ld32(XI_PTR(unsigned char *, eax) + (0))) goto L_10321d7e;
E_10321d73:
    if (eax + 8u < 0x103d2f38u)
    {
        eax = eax + 8u;
        ecx = ecx + 1u;
        goto L_10321d6f;
    }
    ecx = ecx + 1u;
L_10321d7e: ;
E_10321d7e:
    xi_st32(pnx_sp0 + (-428), (uint32_t)(in_esi));
    if (arg1 != xi_ld32(XI_PTR(unsigned char *, 0x103d2ea8u + ecx * 8u)))
    {
        edi = in_edi;
        loc_4 = in_ebp;
        loc_1ac = in_esi;
    }
    else
    {
        esi = ecx << 3u;
E_10321d90:
        if ((XI_GLOBAL(uint32_t, 0x109b2714u)) == 1u) goto L_10321e86;
        eax = (XI_GLOBAL(uint32_t, 0x109b2714u));
E_10321d9e:
        if (eax != 0u) goto L_10321daf;
E_10321da2:
        if ((XI_GLOBAL(uint32_t, 0x109b2718u)) == 1u) goto L_10321e86;
L_10321daf: ;
E_10321daf:
        if (arg1 == 0xfcu)
        {
            edi = in_edi;
            loc_4 = in_ebp;
            loc_1ac = in_esi;
        }
        else
        {
E_10321dbb:
            xi_st32(pnx_sp0 + (-432), (uint32_t)(0x104u));
            xi_st32(pnx_sp0 + (-436), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-424))));
            xi_st32(pnx_sp0 + (-440), (uint32_t)(0u));
            *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-424));
            *out_ecx = ecx;
            *out_edx = arg1;
            xi_st32(pnx_sp0 + (-480), xi_ld32(pnx_sp0 + (-428)));
            t1 = pnx_gcall((uint32_t)(uintptr_t)(XI_GLOBAL(uint32_t, 0x10329150u)), 0x10u, 0u, 0u, 0u, 3u, 0u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-424))), 0x104u);   /* kernel32.dll!GetModuleFileNameA */
            t2 = (*out_ecx);
            t3 = (*out_edx);
            if (t1 != 0u)
            {
                ecx = t2;
                edx = t3;
                edi = in_edi;
            }
            else
            {
                ecx = t2;
                edx = t3;
E_10321dd3:
                xi_st32(pnx_sp0 + (-432), (uint32_t)(0x1034a8d0u));
                xi_st32(pnx_sp0 + (-436), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-424))));
                xi_st32(pnx_sp0 + (428), xi_ld32(pnx_sp0 + (-424)));
                fn_10317500(XI_CAST(unsigned char *, (*out_ecx)), (uint32_t)(uintptr_t)(pnx_sp0 + (-424)), (*out_eax), edi, edx, &pnx_callee_edi);
                t4 = (*out_edx);
                t5 = machine_edi;
                ecx = 0x1034a8d0u;
                edx = t4;
                edi = t5;
            }
E_10321de6:
            xi_st32(pnx_sp0 + (-432), (uint32_t)(edi));
            xi_st32(pnx_sp0 + (-436), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-424))));
            *out_edx = edx;
            xi_st32(pnx_sp0 + (424), xi_ld32(pnx_sp0 + (-432)));
            t6 = fn_10317480((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-424)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-424)), (*out_edx), (uint32_t *)(uintptr_t)(out_edx));
            t7 = (*out_edx);
            if (t6 + 1u <= 0x3cu)
            {
                ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-424));
                edx = t7;
                edi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-424));
            }
            else
            {
                edx = t7;
E_10321e00:
                xi_st32(pnx_sp0 + (-436), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-424))));
                *out_ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-424));
                *out_edx = edx;
                xi_st32(pnx_sp0 + (432), xi_ld32(pnx_sp0 + (-432)));
                t8 = fn_10317480((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-424)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-424)), (*out_edx), (uint32_t *)(uintptr_t)(out_edx));
                t9 = (*out_ecx);
                t10 = (*out_edx);
                xi_st32(pnx_sp0 + (-440), (uint32_t)(3u));
                xi_st32(pnx_sp0 + (-444), (uint32_t)(0x1036c9a4u));
                t11 = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (0)) + t8 - 0x1e3u;
                xi_st32(pnx_sp0 + (-448), (uint32_t)(t11));
                *out_ecx = t9;
                *out_edx = t10;
                xi_st32(pnx_sp0 + (432), xi_ld32(pnx_sp0 + (-436)));
                fn_10312090(t11, 0x1036c9a4u, 3u, (uint32_t)(uintptr_t)(pnx_sp0 + (-483)), (*out_edx), (uint32_t *)(uintptr_t)(out_edx));
                t12 = (*out_ecx);
                t13 = (*out_edx);
                ecx = t12;
                edx = t13;
                edi = t11;
            }
E_10321e29:
            xi_st32(pnx_sp0 + (-436), (uint32_t)(0x1034a8b4u));
            xi_st32(pnx_sp0 + (-440), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-164))));
            *out_edi = edi;
            *out_ecx = ecx;
            xi_st32(pnx_sp0 + (436), xi_ld32(pnx_sp0 + (-428)));
            fn_10317500(XI_CAST(unsigned char *, (*out_ecx)), (uint32_t)(uintptr_t)(pnx_sp0 + (-164)), (*out_eax), edi, edx, &pnx_callee_edi);
            t14 = (*out_ecx);
            t15 = (*out_edx);
            t16 = machine_edi;
            xi_st32(pnx_sp0 + (-444), (uint32_t)(t16));
            xi_st32(pnx_sp0 + (-448), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-164))));
            *out_ecx = t14;
            xi_st32(pnx_sp0 + (428), xi_ld32(pnx_sp0 + (-440)));
            fn_10317510(0u, (uint32_t)(uintptr_t)(pnx_sp0 + (-164)), t16, (uint32_t)(uintptr_t)(pnx_sp0 + (-164)), (*out_ecx), edi, t15, (uint32_t)(uintptr_t)(pnx_sp0 + (-164)), t15, &pnx_callee_edi);
            t17 = (*out_ecx);
            t18 = (*out_edx);
            xi_st32(pnx_sp0 + (-452), (uint32_t)(0x10388368u));
            xi_st32(pnx_sp0 + (-456), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-164))));
            *out_ecx = t17;
            xi_st32(pnx_sp0 + (440), xi_ld32(pnx_sp0 + (-448)));
            fn_10317510(0u, (uint32_t)(uintptr_t)(pnx_sp0 + (-164)), 0x10388368u, (uint32_t)(uintptr_t)(pnx_sp0 + (-164)), (*out_ecx), edi, t18, (uint32_t)(uintptr_t)(pnx_sp0 + (-164)), t18, &pnx_callee_edi);
            t19 = (*out_ecx);
            t20 = (*out_edx);
            t21 = xi_ld32(XI_PTR(unsigned char *, 0x103d2eacu + esi));
            xi_st32(pnx_sp0 + (-460), (uint32_t)(t21));
            xi_st32(pnx_sp0 + (-464), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-164))));
            *out_ecx = t19;
            xi_st32(pnx_sp0 + (448), xi_ld32(pnx_sp0 + (-456)));
            fn_10317510(0u, (uint32_t)(uintptr_t)(pnx_sp0 + (-164)), t21, (uint32_t)(uintptr_t)(pnx_sp0 + (-164)), (*out_ecx), edi, t20, (uint32_t)(uintptr_t)(pnx_sp0 + (-164)), t20, &pnx_callee_edi);
            t22 = (*out_ecx);
            t23 = (*out_edx);
            xi_st32(pnx_sp0 + (-468), (uint32_t)(0x12010u));
            xi_st32(pnx_sp0 + (-472), (uint32_t)(0x1034a88cu));
            xi_st32(pnx_sp0 + (-476), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-164))));
            xi_st32(pnx_sp0 + (456), xi_ld32(pnx_sp0 + (-464)));
            free_crtMessageBoxA_10324d90(0u, XI_CAST(unsigned char *, t22), (uint32_t)(uintptr_t)(pnx_sp0 + (-164)), 0x1034a88cu, 0x12010u, (*out_eax), in_ebx, edi, t23, esi, in_ebx, edi, esi, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
            edi = xi_ld32(pnx_sp0 + (-432));
            loc_4 = xi_ld32(pnx_sp0 + (-4));
            loc_1ac = xi_ld32(pnx_sp0 + (-428));
        }
    }
L_10321eac: ;
E_10321eac:
    *out_esi = loc_1ac;
    *out_edi = edi;
    *out_ebp = loc_4;
    return;
L_10321e86: ;
E_10321e86:
    xi_st32(pnx_sp0 + (-432), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-436), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (4))));
    t24 = xi_ld32(XI_PTR(unsigned char *, 0x103d2eacu + esi));
    xi_st32(pnx_sp0 + (-440), (uint32_t)(t24));
    *out_edx = arg1;
    xi_st32(pnx_sp0 + (464), xi_ld32(pnx_sp0 + (-436)));
    t25 = fn_10317480(t24, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (4)), (*out_edx), (uint32_t *)(uintptr_t)(out_edx));
    t26 = (*out_edx);
    t27 = xi_ld32(pnx_sp0 + (-440));
    xi_st32(pnx_sp0 + (-440), (uint32_t)(t25));
    t28 = xi_ld32(XI_PTR(unsigned char *, 0x103d2eacu + esi));
    xi_st32(pnx_sp0 + (-444), (uint32_t)(t28));
    xi_st32(pnx_sp0 + (-448), (uint32_t)(0xfffffff4u));
    *out_ecx = t27;
    *out_edx = t26;
    xi_st32(pnx_sp0 + (436), xi_ld32(pnx_sp0 + (-444)));
    t29 = pnx_gcall((uint32_t)(uintptr_t)(XI_GLOBAL(uint32_t, 0x103292bcu)), 0x10u, 0u, 0u, 0u, 1u, 0xfffffff4u);   /* kernel32.dll!GetStdHandle */
    t30 = (*out_ecx);
    t31 = (*out_edx);
    xi_st32(pnx_sp0 + (-448), (uint32_t)(t29));
    xi_st32(pnx_sp0 + (444), xi_ld32(pnx_sp0 + (-428)));
    pnx_gcall((uint32_t)(uintptr_t)(XI_GLOBAL(uint32_t, 0x10329240u)), 0x10u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)(t29), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-444))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-440))), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0 + (4))), 0u);   /* kernel32.dll!WriteFile */
    edi = in_edi;
    loc_4 = in_ebp;
    loc_1ac = in_esi;
    goto L_10321eac;
}
