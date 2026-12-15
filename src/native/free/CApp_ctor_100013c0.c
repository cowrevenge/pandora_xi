/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100013c0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CApp_ctor_100013c0.h"
#include "CApp_CApp_start_main_loop_flag_10001c80.h"
#include "CApp_ctor_inner_step_10005720.h"
#include "CApp_get_instance_10016410.h"
#include "Camera_ReleaseAll_10014c10.h"
#include "nt_game_shutdown_if_running_100d9a40.h"
#include "operator_delete_10311bf0.h"

void CApp_ctor(uint32_t pnx_entry, unsigned char *self, uint32_t in_eax, uint32_t in_ebx, uint32_t in_ecx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_edi, uint32_t machine_edx, uint32_t machine_esi, uint32_t *out_eax, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edx = 0u;
    unsigned char pnx_frame[84];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 44;
uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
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
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    ;
    switch (pnx_entry)
    {
    case 0x100013e1u: eax = in_eax; ecx = in_ecx; edx = machine_edx; self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_100013e1;
    case 0x100013edu: eax = in_eax; ecx = in_ecx; edx = machine_edx; self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_100013ed;
    case 0x100013f7u: eax = in_eax; ecx = in_ecx; edx = machine_edx; self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_100013f7;
    case 0x10001401u: eax = in_eax; ecx = in_ecx; edx = machine_edx; self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10001401;
    case 0x10001406u: eax = in_eax; ecx = in_ecx; edx = machine_edx; self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10001406;
    case 0x10001411u: eax = in_eax; ecx = in_ecx; edx = machine_edx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10001411;
    case 0x10001427u: eax = in_eax; ecx = in_ecx; edx = machine_edx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10001427;
    case 0x1000142fu: eax = in_eax; ecx = in_ecx; edx = machine_edx; self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1000142f;
    case 0x1000143bu: eax = in_eax; ecx = in_ecx; edx = machine_edx; self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1000143b;
    case 0x10001442u: eax = in_eax; ecx = in_ecx; edx = machine_edx; self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10001442;
    case 0x1000144eu: eax = in_eax; ecx = in_ecx; edx = machine_edx; self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1000144e;
    case 0x10001455u: eax = in_eax; ecx = in_ecx; edx = machine_edx; self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10001455;
    case 0x10001461u: eax = in_eax; ecx = in_ecx; edx = machine_edx; self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10001461;
    case 0x1000146bu: eax = in_eax; ecx = in_ecx; edx = machine_edx; self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1000146b;
    case 0x10001478u: eax = in_eax; ecx = in_ecx; edx = machine_edx; self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10001478;
    case 0x10001481u: eax = in_eax; ecx = in_ecx; edx = machine_edx; self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10001481;
    case 0x10001488u: eax = in_eax; ecx = in_ecx; edx = machine_edx; self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10001488;
    case 0x10001490u: eax = in_eax; ecx = in_ecx; edx = machine_edx; self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10001490;
    case 0x10001499u: eax = in_eax; ecx = in_ecx; edx = machine_edx; in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10001499;
    default: break;
    }
E_100013c0:
    xi_st32(self + (0), (uint32_t)(0x103295a0u));
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-8)));
    t1 = (Camera_ReleaseAll((XI_GLOBAL(uint32_t, 0x104568fcu)), eax, 0u, 0u, (XI_GLOBAL(uint32_t, 0x104568fcu)), edi, edx, 0u, 0u, &pnx_callee_eax), 0u);
    t2 = machine_edx;
    if ((XI_GLOBAL(uint32_t, 0x104568fcu)) == 0u)
    {
        eax = t1;
        ecx = (XI_GLOBAL(uint32_t, 0x104568fcu));
        edx = t2;
    }
    else
    {
        ecx = (XI_GLOBAL(uint32_t, 0x104568fcu));
        edx = t2;
E_100013e1:
        *out_eax = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
        *out_edx = edx;
        t3 = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
        xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
        t4 = ((uint32_t (*)(uint32_t, uint32_t))(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t3) + (0))))(ecx, 1u);
        t5 = in_ecx;
        t6 = machine_edx;
        XI_GLOBAL(uint32_t, 0x104568fcu) = (uint32_t)(0u);
;
        eax = t4;
        ecx = t5;
        edx = t6;
    }
E_100013ed:
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
    t7 = (CApp_get_instance(&pnx_callee_eax), 0u);
    t8 = in_ecx;
    t9 = machine_edx;
    if (t7 == 1u)
    {
        eax = t7;
        ecx = t8;
        edx = t9;
    }
    else
    {
        eax = t7;
        edx = t9;
E_100013f7:
        if ((XI_GLOBAL(uint32_t, 0x103601bcu)) == 0u)
        {
            ecx = (XI_GLOBAL(uint32_t, 0x103601bcu));
        }
        else
        {
            ecx = (XI_GLOBAL(uint32_t, 0x103601bcu));
E_10001401:
            *out_eax = eax;
            *out_edx = edx;
            xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
            t10 = nt_game_shutdown_if_running(XI_CAST(unsigned char *, ecx), eax, &pnx_callee_eax);
            t11 = in_ecx;
            t12 = machine_edx;
            eax = t10;
            ecx = t11;
            edx = t12;
        }
    }
E_10001406:
    if ((XI_GLOBAL(uint32_t, 0x10455c20u)) != 0u)
    {
        edi = (XI_GLOBAL(uint32_t, 0x10455c20u));
E_10001411:
        xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-12)));
        t13 = (CApp_ctor_inner_step(XI_CAST(unsigned char *, edi), eax, edi, edx, edx, &pnx_callee_edx), 0u);
        t14 = in_ecx;
        t15 = machine_edx;
        operator_delete(edi, in_eax);
        t16 = in_ecx;
        t17 = machine_edx;
        XI_GLOBAL(uint32_t, 0x10455c20u) = (uint32_t)(0u);
;
        ecx = t16;
        edx = t17;
    }
E_10001427:
    if (xi_ld32(self + (4)) != 0u)
    {
        eax = xi_ld32(self + (4));
E_1000142f:
        xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-8)));
        operator_delete(eax, in_eax);
        t18 = in_ecx;
        t19 = machine_edx;
        xi_st32(self + (4), (uint32_t)(0u));
        ecx = t18;
        edx = t19;
    }
E_1000143b:
    if (xi_ld32(self + (8)) != 0u)
    {
        eax = xi_ld32(self + (8));
E_10001442:
        xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
        operator_delete(eax, in_eax);
        t20 = in_ecx;
        t21 = machine_edx;
        xi_st32(self + (8), (uint32_t)(0u));
        ecx = t20;
        edx = t21;
    }
E_1000144e:
    if (xi_ld32(self + (12)) == 0u)
    {
        eax = xi_ld32(self + (12));
    }
    else
    {
        eax = xi_ld32(self + (12));
E_10001455:
        *out_eax = eax;
        xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
        t22 = operator_delete(eax, in_eax);
        t23 = machine_edx;
        xi_st32(self + (12), (uint32_t)(0u));
        eax = t22;
        edx = t23;
    }
E_10001461:
    if ((XI_GLOBAL(uint32_t, 0x104566e8u)) == 0u)
    {
        ecx = (XI_GLOBAL(uint32_t, 0x104566e8u));
    }
    else
    {
        ecx = (XI_GLOBAL(uint32_t, 0x104566e8u));
E_1000146b:
        *out_edx = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
        t24 = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
        xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
        ((uint32_t (*)(uint32_t, uint32_t))(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t24) + (24))))(ecx, 1u);
        t25 = in_ecx;
        t26 = machine_edx;
        XI_GLOBAL(uint32_t, 0x104566e8u) = (uint32_t)(0u);
;
        ecx = t25;
        edx = t26;
    }
E_10001478:
    if ((XI_GLOBAL(uint32_t, 0x103d3c68u)) == 0u)
    {
        eax = (XI_GLOBAL(uint32_t, 0x103d3c68u));
    }
    else
    {
        eax = (XI_GLOBAL(uint32_t, 0x103d3c68u));
E_10001481:
        *out_eax = eax;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
        t27 = ((uint32_t (*)(uint32_t))(uintptr_t)(XI_GLOBAL(uint32_t, 0x103293b0u)))(eax);   /* user32.dll!UnhookWindowsHookEx */
        t28 = machine_edx;
        eax = t27;
        edx = t28;
    }
E_10001488:
    if ((XI_GLOBAL(uint32_t, 0x10456a7cu)) == 0u) goto L_10001499;
E_10001490:
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (0)));
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = edx;
    CApp_CApp_start_main_loop_flag(0u, (struct CApp *)(uintptr_t)(uintptr_t)(self), eax, in_ebx, (uint32_t)(uintptr_t)(self), edi, edx, in_esi, edi, edx, in_esi, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ebx), (uint32_t *)(uintptr_t)(out_edi), (uint32_t *)(uintptr_t)(out_edx), (uint32_t *)(uintptr_t)(out_esi)); return;
    return;
L_10001499: ;
E_10001499:
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return;
}
