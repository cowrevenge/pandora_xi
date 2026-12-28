/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100355f0 */
#define XI_TYPED
#include "YmSoundElem_YmSoundElem_init_globals_100355f0.h"
#include "Allocator_Generic_10311bfb.h"
#include "YmSoundElem_init_globals_inner_step_10246870.h"

/* not converted yet: YmSoundElem_init_globals_inner_step_c */
#ifdef XI_JUDGE32
#include "YmSoundElem_init_globals_inner_step_c_10245c80.h"
#ifdef XI_STACK
#define YmSoundElem_init_globals_inner_step_c(sp, a0, a1, a2, a3, a5, a6, a7) ((uintptr_t)(uint32_t)(YmSoundElem_init_globals_inner_step_c)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7)))
#else
#define YmSoundElem_init_globals_inner_step_c(sp, a0, a1, a2, a3, a5, a6, a7) ((uintptr_t)(uint32_t)(YmSoundElem_init_globals_inner_step_c)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7)))
#endif
#else
extern uintptr_t YmSoundElem_init_globals_inner_step_c(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *);
#define YmSoundElem_init_globals_inner_step_c(sp, ...) (YmSoundElem_init_globals_inner_step_c)(__VA_ARGS__)
#endif
/* not converted yet: YmSoundElem_init_globals_inner_step_b */
#ifdef XI_JUDGE32
#include "YmSoundElem_init_globals_inner_step_b_10245f70.h"
#define YmSoundElem_init_globals_inner_step_b(a0, a1, a2) (YmSoundElem_init_globals_inner_step_b)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2))
#else
extern void YmSoundElem_init_globals_inner_step_b(uintptr_t, uintptr_t, uintptr_t);
#endif
/* not converted yet: YmSoundElem_init_globals_inner_step_a */
#ifdef XI_JUDGE32
#include "YmSoundElem_init_globals_inner_step_a_102463a0.h"
#define YmSoundElem_init_globals_inner_step_a(a0, a1, a2) (YmSoundElem_init_globals_inner_step_a)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t *)(uintptr_t)(a2))
#else
extern void YmSoundElem_init_globals_inner_step_a(uintptr_t, uintptr_t, uintptr_t *);
#endif
/* not converted yet: fn_10312090 */
#ifdef XI_JUDGE32
#include "fn_10312090_10312090.h"
#define fn_10312090(a0, a1, a2, a3, a4, a5) ((uintptr_t)(uint32_t)(fn_10312090)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5)))
#else
extern uintptr_t fn_10312090(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *);
#endif
/* not converted yet: fn_10313560 */
#ifdef XI_JUDGE32
#include "fn_10313560_10313560.h"
#define fn_10313560(a0, a1, a2, a3, a4, a5) ((uintptr_t)(uint32_t)(fn_10313560)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5)))
#else
extern uintptr_t fn_10313560(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *);
#endif
uint32_t YmSoundElem_YmSoundElem_init_globals(uint32_t pnx_entry, uintptr_t arg1, uintptr_t arg2, uintptr_t in_df, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_edi, uintptr_t machine_esi, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_c (*(uint32_t *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(uint32_t *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(uint32_t *)(uintptr_t)(xi_my + (-4)))
#else
    uint32_t l_c;
    uint32_t l_8;
    uint32_t l_4;
#endif
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi = in_esi;
    uintptr_t t1;
    uintptr_t t10;
    uint32_t t11;
    uintptr_t t12;
    uint32_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uint32_t t17;
    uintptr_t t18;
    uint32_t t19;
    uint32_t t2;
    uintptr_t t20;
    uintptr_t t21;
    uintptr_t t22;
    uintptr_t t23;
    uintptr_t t24;
    uint32_t t25;
    uintptr_t t26;
    uint32_t t27;
    uintptr_t t28;
    uintptr_t t29;
    uintptr_t t3;
    uintptr_t t30;
    uint32_t t31;
    uint32_t t32;
    uint32_t t33;
    uintptr_t t34;
    uintptr_t t35;
    uintptr_t t36;
    uint32_t t37;
    uint32_t t38;
    uint32_t t39;
    uint32_t t4;
    uintptr_t t40;
    uint32_t t5;
    uintptr_t t6;
    uint32_t t7;
    uintptr_t t8;
    uint32_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            in_esi = (uint32_t)machine_esi;
            edi = machine_edi;
            in_edi = l_8;
            in_ebx = l_4;
            *out_ebx = l_4;
            *out_edi = l_8;
            goto E_1003576e;
        case 2:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            in_esi = (uint32_t)machine_esi;
            edi = machine_edi;
            in_edi = l_8;
            in_ebx = l_4;
            *out_ebx = l_4;
            *out_edi = l_8;
            goto E_1003577e;
        case 3:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            in_esi = (uint32_t)machine_esi;
            edi = machine_edi;
            in_edi = l_8;
            in_ebx = l_4;
            *out_ebx = l_4;
            *out_edi = l_8;
            goto E_10035783;
        case 4:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            in_esi = (uint32_t)machine_esi;
            edi = machine_edi;
            in_edi = l_8;
            in_ebx = l_4;
            *out_ebx = l_4;
            *out_edi = l_8;
            goto E_1003578e;
        case 5:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            in_esi = (uint32_t)machine_esi;
            edi = machine_edi;
            in_edi = l_8;
            in_ebx = l_4;
            *out_ebx = l_4;
            *out_edi = l_8;
            goto E_10035796;
        case 6:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            in_esi = (uint32_t)machine_esi;
            edi = machine_edi;
            in_edi = l_8;
            in_ebx = l_4;
            *out_ebx = l_4;
            *out_edi = l_8;
            goto E_100357ac;
        case 7:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            in_esi = (uint32_t)machine_esi;
            edi = machine_edi;
            in_edi = l_8;
            in_ebx = l_4;
            *out_ebx = l_4;
            *out_edi = l_8;
            goto E_100357b3;
        case 8:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            in_esi = (uint32_t)machine_esi;
            edi = machine_edi;
            in_edi = l_8;
            in_ebx = l_4;
            *out_ebx = l_4;
            *out_edi = l_8;
            goto E_100357b7;
        case 9:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            in_esi = (uint32_t)machine_esi;
            edi = machine_edi;
            in_edi = l_8;
            in_ebx = l_4;
            *out_ebx = l_4;
            *out_edi = l_8;
            goto E_100357cb;
        case 10:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            in_esi = (uint32_t)machine_esi;
            edi = machine_edi;
            in_edi = l_8;
            in_ebx = l_4;
            *out_ebx = l_4;
            *out_edi = l_8;
            goto E_100357d7;
        case 11:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            in_esi = l_c;
            in_edi = l_8;
            in_ebx = l_4;
            *out_ebx = l_4;
            *out_edi = l_8;
            *out_esi = l_c;
            goto E_100357e8;
        case 12:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            in_esi = l_c;
            in_edi = l_8;
            in_ebx = l_4;
            *out_ebx = l_4;
            *out_edi = l_8;
            *out_esi = l_c;
            goto E_100357f1;
        case 13:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            in_esi = l_c;
            in_edi = l_8;
            in_ebx = l_4;
            *out_ebx = l_4;
            *out_edi = l_8;
            *out_esi = l_c;
            goto E_100357f7;
        case 14:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            in_esi = l_c;
            in_edi = l_8;
            in_ebx = l_4;
            *out_ebx = l_4;
            *out_edi = l_8;
            *out_esi = l_c;
            goto E_1003582b;
        case 15:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            in_esi = l_c;
            in_edi = l_8;
            in_ebx = l_4;
            *out_ebx = l_4;
            *out_edi = l_8;
            *out_esi = l_c;
            goto E_10035836;
        case 16:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            in_esi = l_c;
            in_edi = l_8;
            in_ebx = l_4;
            *out_ebx = l_4;
            *out_edi = l_8;
            *out_esi = l_c;
            goto E_1003583c;
        case 17:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            in_esi = l_c;
            in_edi = l_8;
            in_ebx = l_4;
            *out_ebx = l_4;
            *out_edi = l_8;
            *out_esi = l_c;
            goto E_1003583e;
        case 18:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            in_esi = l_c;
            in_edi = l_8;
            in_ebx = l_4;
            *out_ebx = l_4;
            *out_edi = l_8;
            *out_esi = l_c;
            goto E_10035872;
        case 19:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            in_esi = l_c;
            in_edi = l_8;
            in_ebx = l_4;
            *out_ebx = l_4;
            *out_edi = l_8;
            *out_esi = l_c;
            goto E_1003587e;
        case 20:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            in_esi = l_c;
            in_edi = l_8;
            in_ebx = l_4;
            *out_ebx = l_4;
            *out_edi = l_8;
            *out_esi = l_c;
            goto E_10035884;
        case 21:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            in_esi = l_c;
            in_edi = l_8;
            in_ebx = l_4;
            *out_ebx = l_4;
            *out_edi = l_8;
            *out_esi = l_c;
            goto E_1003588a;
        case 22:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            in_esi = l_c;
            in_edi = l_8;
            in_ebx = l_4;
            *out_ebx = l_4;
            *out_edi = l_8;
            *out_esi = l_c;
            goto E_1003588c;
        case 23:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            in_esi = l_c;
            in_edi = l_8;
            in_ebx = l_4;
            *out_ebx = l_4;
            *out_edi = l_8;
            *out_esi = l_c;
            goto E_100358b0;
        case 24:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            in_esi = l_c;
            in_edi = l_8;
            in_ebx = l_4;
            *out_ebx = l_4;
            *out_edi = l_8;
            *out_esi = l_c;
            goto E_100358bb;
        case 25:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            in_esi = l_c;
            in_edi = l_8;
            in_ebx = l_4;
            *out_ebx = l_4;
            *out_edi = l_8;
            *out_esi = l_c;
            goto E_100358c1;
        case 26:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            in_esi = l_c;
            in_edi = l_8;
            in_ebx = l_4;
            *out_ebx = l_4;
            *out_edi = l_8;
            *out_esi = l_c;
            goto E_100358c3;
        case 27:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            in_esi = l_c;
            in_edi = l_8;
            in_ebx = l_4;
            *out_ebx = l_4;
            *out_edi = l_8;
            *out_esi = l_c;
            goto E_100358e7;
        case 28:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            in_esi = l_c;
            in_edi = l_8;
            in_ebx = l_4;
            *out_ebx = l_4;
            *out_edi = l_8;
            *out_esi = l_c;
            goto E_100358f3;
        case 29:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            in_esi = l_c;
            in_edi = l_8;
            in_ebx = l_4;
            *out_ebx = l_4;
            *out_edi = l_8;
            *out_esi = l_c;
            goto E_100358f9;
        default:
            break;
    }
E_100355f0:;
    edi = (uintptr_t)(&g_104627a8);
    eax = 0u;
    ecx = 8u;
    while ((uint32_t)ecx)
    {
        ((struct o_100355f0_v140 *)edi)->f_0 = eax;
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ecx--;
    }
    g_104638f4 = (uint8_t)0u;
    *(uint32_t *)&g_103516e4 = 0x3f266666u;
    g_103516e8 = 0x41f00000u;
    g_103516ec = 0x40400000u;
    g_103516f0 = 0x44000000u;
    g_103516f4 = 0xau;
    g_104638f5.f_0 = (uint8_t)0u;
    *(&g_104638f5.f_3) = 0;
    g_104638fc = 0u;
    g_10463900 = 0u;
    g_10463904 = 0u;
    g_10463908.f_0_1 = (uint8_t)0u;
    ((struct o_10463909 *)((unsigned char *)&g_10463908.f_0_4 + 1))->f_0_1 = (uint8_t)0u;
    g_1046390c = 0u;
    g_10463910 = 0u;
    g_10463914 = 0u;
    *(uint32_t *)&g_103516f8 = 0x3f800000u;
    *(uint32_t *)&g_103516fc = 0x3f800000u;
    *(uint32_t *)&g_10351700 = 0x3f800000u;
    *(uint32_t *)&g_10351704 = 0x3f800000u;
    *(uint32_t *)&g_10351708 = 0x3f800000u;
    g_10463918 = 0u;
    g_1046391c = 0u;
    g_10463920 = 0u;
    g_10351710 = 1u;
    g_10463928 = 0;
    g_1046392c = 0;
    g_10463930 = 0;
    g_10463924.f_0_1 = (uint8_t)0u;
    *(uint32_t *)&g_103517f4 = 0x3f800000u;
    *(uint32_t *)&g_103517f8 = 0x3f800000u;
    g_10463940 = 0u;
    g_103517fc = 0x65u;
    g_10463944 = 0u;
    g_104637e8 = 0u;
    g_104637d8 = 0;
    g_104627d0 = 0;
    g_10462588 = 0;
    g_104627a4 = 0;
    g_104627a0 = 0;
    g_1046279c = 0;
    g_104637e0 = 0;
    g_104627cc = 0;
    g_10462690 = 0;
    g_104637dc = 0u;
    g_104637e4 = 0;
    g_104627c8 = 0;
    g_104627d4 = 0;
    g_10463938 = 0u;
    *out_eax = eax;
    t1 = (XI_AT(-28) Allocator_Generic(XI_ROOM(0x10u), out_eax, out_ecx, out_edx));
    t2 = (uint32_t)(*out_edx);
    if (t1 == 0)
    {
        eax = t1;
        goto L_10035783;
    }
    eax = t1;
    edx = t2;
E_1003576e:;
    *out_eax = (uintptr_t)((struct o_10016150_v38 *)eax);
    *out_edx = edx;
    t3 = YmSoundElem_init_globals_inner_step_c(-12, (uintptr_t)((struct o_10016150_v38 *)eax), 0u, edx, (uint32_t)esi, out_eax, out_ecx, out_edx);
    t4 = (uint32_t)(*out_ecx);
    t5 = (uint32_t)(*out_edx);
    g_1046393c = (struct o_100355f0_t3 *)t3;
    if (t3 != 0)
    {
        eax = t3;
        ecx = t4;
        edx = t5;
        goto L_1003578e;
    }
    eax = t3;
E_1003577e:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return (uint32_t)eax & 0xffffff00u;
L_10035783:;
E_10035783:;
    g_1046393c = 0;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return (uint32_t)eax & 0xffffff00u;
L_1003578e:;
E_1003578e:;
    if (g_10456a88 != 0u)
    {
    E_10035796:;
        *out_eax = eax;
        t6 = XI_CALL_AT(-8, (uintptr_t)c_10245e00, 0x6u, (uintptr_t)0u, (uintptr_t)eax, (uintptr_t)edx, 1u, (uintptr_t)arg1);
        t7 = (uint32_t)(*out_ecx);
        t8 = (*out_edx);
        if (t6 != 1u)
        {
            eax = (uintptr_t)g_1046393c;
            ecx = t7;
            edx = t8;
        }
        else
        {
            eax = (uintptr_t)g_1046393c;
            ecx = t7;
            edx = t8;
        E_100357ac:;
            g_104638f5.f_0 = (uint8_t)1u;
        }
    }
E_100357b3:;
    if (eax != 0)
    {
    E_100357b7:;
        *out_eax = (uintptr_t)((struct o_10003710_t3 *)eax);
        *out_edx = edx;
        t9 = (YmSoundElem_init_globals_inner_step((struct o_100493f0_v7 *)((struct o_10003710_t3 *)eax), 0u, 1u), 0u);
        t10 = (*out_edx);
        if (g_1046393c == 0)
        {
            ecx = (uintptr_t)g_1046393c;
            edx = t10;
        }
        else
        {
            eax = t9;
            ecx = (uintptr_t)g_1046393c;
        E_100357cb:;
            *out_ecx = ecx;
            *out_edx = g_10456bfc;
            t11 = g_10456bfc;
            XI_CALL_AT(-8, (uintptr_t)c_102468b0, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)t11);
            t12 = (*out_ecx);
            t13 = (uint32_t)(*out_edx);
            ecx = t12;
            edx = t13;
        }
    }
E_100357d7:;
    if (((int32_t)((struct o_10002bc0_v1 *)g_103d3cb8)->f_20) <= 0)
    {
        goto L_1003588a;
    }
    eax = ((struct o_10002bc0_v1 *)g_103d3cb8)->f_20;
E_100357e8:;
    if (((int32_t)eax) > 3)
    {
        goto L_1003588a;
    }
E_100357f1:;
    esi = 0u;
L_100357f7:;
E_100357f7:;
    *out_edx = edx;
    t14 = ((uint32_t)fn_10312090((uintptr_t)(&g_104637f0), arg2, 0x103u, eax, (*out_edx), out_edx));
    t15 = (*out_edx);
    t16 = g_103517ac[(int32_t)((uint32_t)esi)];
    t17 = ((uint32_t)fn_10313560((uintptr_t)(&g_104637f0), t16, 0x103u, t14, t15, out_edx));
    t18 = (*out_edx);
    if (g_1046393c == 0)
    {
        eax = t17;
        ecx = (uintptr_t)g_1046393c;
        edx = t18;
    }
    else
    {
        eax = t17;
        ecx = (uintptr_t)g_1046393c;
        edx = t18;
    E_1003582b:;
        *out_eax = eax;
        *out_ecx = ecx;
        *out_edx = edx;
        t19 = (YmSoundElem_init_globals_inner_step_a((uintptr_t)(&g_104637f0), esi, out_eax), (uint32_t)(*out_eax));
        t20 = (*out_ecx);
        t21 = (*out_edx);
        eax = t19;
        ecx = t20;
        edx = t21;
    }
E_10035836:;
    if ((((uint32_t)esi) + 1u) < 9u)
    {
        esi = ((uint32_t)esi) + 1u;
        goto L_100357f7;
    }
E_1003583c:;
    esi = 0u;
L_1003583e:;
E_1003583e:;
    *out_ecx = ecx;
    t22 = ((uint32_t)fn_10312090((uintptr_t)(&g_10462698), arg2, 0x103u, eax, (*out_edx), out_edx));
    t23 = (*out_ecx);
    t24 = g_103517d0[(int32_t)((uint32_t)esi)];
    t25 = ((uint32_t)fn_10313560((uintptr_t)(&g_10462698), t24, 0x103u, t22, t24, out_edx));
    t26 = (*out_edx);
    if (g_1046393c == 0)
    {
        eax = t25;
        ecx = (uintptr_t)g_1046393c;
        edx = t26;
    }
    else
    {
        eax = t25;
        ecx = (uintptr_t)g_1046393c;
        edx = t26;
    E_10035872:;
        *out_eax = eax;
        *out_ecx = ecx;
        *out_edx = edx;
        t27 = (YmSoundElem_init_globals_inner_step_b((uintptr_t)(&g_10462698), 0u, esi), 0u);
        t28 = (*out_ecx);
        t29 = (*out_edx);
        eax = t27;
        ecx = t28;
        edx = t29;
    }
E_1003587e:;
    if ((((uint32_t)esi) + 1u) < 9u)
    {
        esi = ((uint32_t)esi) + 1u;
        goto L_1003583e;
    }
E_10035884:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return ((uint32_t)eax & 0xffffff00u) | 1u;
L_1003588a:;
E_1003588a:;
    esi = 0u;
L_1003588c:;
E_1003588c:;
    t30 = g_1035176c[(int32_t)((uint32_t)esi)];
    *out_edx = edx;
    t31 = ((uint32_t)fn_10312090((uintptr_t)(&g_104637f0), t30, 0x103u, t30, (*out_edx), out_edx));
    t32 = (uint32_t)(*out_edx);
    if (g_1046393c == 0)
    {
        eax = t31;
        ecx = (uintptr_t)g_1046393c;
        edx = t32;
    }
    else
    {
        eax = t31;
        ecx = (uintptr_t)g_1046393c;
        edx = t32;
    E_100358b0:;
        *out_eax = eax;
        *out_ecx = ecx;
        *out_edx = edx;
        t33 = (YmSoundElem_init_globals_inner_step_a((uintptr_t)(&g_104637f0), esi, out_eax), (uint32_t)(*out_eax));
        t34 = (*out_ecx);
        t35 = (*out_edx);
        eax = t33;
        ecx = t34;
        edx = t35;
    }
E_100358bb:;
    if ((((uint32_t)esi) + 1u) < 8u)
    {
        esi = ((uint32_t)esi) + 1u;
        goto L_1003588c;
    }
E_100358c1:;
    esi = 0u;
L_100358c3:;
E_100358c3:;
    t36 = g_1035178c[(int32_t)((uint32_t)esi)];
    *out_edx = edx;
    t37 = ((uint32_t)fn_10312090((uintptr_t)(&g_10462698), t36, 0x103u, eax, (*out_edx), out_edx));
    t38 = (uint32_t)(*out_edx);
    if (g_1046393c == 0)
    {
        eax = t37;
        edx = t38;
    }
    else
    {
        eax = t37;
        ecx = (uintptr_t)g_1046393c;
        edx = t38;
    E_100358e7:;
        *out_eax = eax;
        *out_edx = edx;
        t39 = (YmSoundElem_init_globals_inner_step_b((uintptr_t)(&g_10462698), 0u, esi), 0u);
        t40 = (*out_edx);
        eax = t39;
        edx = t40;
    }
E_100358f3:;
    if ((((uint32_t)esi) + 1u) < 8u)
    {
        esi = ((uint32_t)esi) + 1u;
        goto L_100358c3;
    }
E_100358f9:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return ((uint32_t)eax & 0xffffff00u) | 1u;
    return (uint32_t)eax;
}

#undef YmSoundElem_init_globals_inner_step_c
#undef YmSoundElem_init_globals_inner_step_b
#undef YmSoundElem_init_globals_inner_step_a
#undef fn_10312090
#undef fn_10313560
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define YmSoundElem_YmSoundElem_init_globals(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16) (XI_SP(a10) YmSoundElem_YmSoundElem_init_globals(((a0) == 0x1003576eu ? 1u : (a0) == 0x1003577eu ? 2u : (a0) == 0x10035783u ? 3u : (a0) == 0x1003578eu ? 4u : (a0) == 0x10035796u ? 5u : (a0) == 0x100357acu ? 6u : (a0) == 0x100357b3u ? 7u : (a0) == 0x100357b7u ? 8u : (a0) == 0x100357cbu ? 9u : (a0) == 0x100357d7u ? 10u : (a0) == 0x100357e8u ? 11u : (a0) == 0x100357f1u ? 12u : (a0) == 0x100357f7u ? 13u : (a0) == 0x1003582bu ? 14u : (a0) == 0x10035836u ? 15u : (a0) == 0x1003583cu ? 16u : (a0) == 0x1003583eu ? 17u : (a0) == 0x10035872u ? 18u : (a0) == 0x1003587eu ? 19u : (a0) == 0x10035884u ? 20u : (a0) == 0x1003588au ? 21u : (a0) == 0x1003588cu ? 22u : (a0) == 0x100358b0u ? 23u : (a0) == 0x100358bbu ? 24u : (a0) == 0x100358c1u ? 25u : (a0) == 0x100358c3u ? 26u : (a0) == 0x100358e7u ? 27u : (a0) == 0x100358f3u ? 28u : (a0) == 0x100358f9u ? 29u : 0u), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (a4), (a5), (a6), (a7), (a8), (uintptr_t)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16)))
