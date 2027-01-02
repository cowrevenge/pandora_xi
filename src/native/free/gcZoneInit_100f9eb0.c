/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100f9eb0 */
#define XI_TYPED
#include "gcZoneInit_100f9eb0.h"
#include "advance_touch_globals_indirect_a_wrapper_100f91c0.h"
#include "blowfish_init_key_wrapper_100dd520.h"
#include "enQueSpecialSet_100dddc0.h"
#include "fn_10312090_10312090.h"
#include "gcZoneInit_inner_step_100fca00.h"
#include "gcZoneInit_inner_step_a_100f91e0.h"
#include "gcZoneInit_inner_step_b_100dda10.h"
#include "gcZoneInit_step_sqInetGetSafeUdpPort_100dc430.h"
#include "gcZoneSysInit_100fa050.h"

uintptr_t gcZoneInit(uint32_t pnx_entry, uintptr_t arg4, uintptr_t arg5, uintptr_t arg6, uintptr_t arg7, uintptr_t arg8, uintptr_t arg9, uintptr_t arg10, uint32_t arg1, uintptr_t arg2, uintptr_t arg3, uint32_t in_df, uintptr_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uintptr_t in_esi, uintptr_t machine_ebp, uint32_t machine_edi, uintptr_t machine_esi, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_24 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-36)))
#define l_18 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-24)))
#define l_10 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_24;
    struct o_100013c0_t3 l_18;
    struct o_100013c0_t3 l_10;
    struct o_100013c0_t3 l_c;
    struct o_10005a40_v6146 l_8;
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax;
    uintptr_t ebp;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uint32_t loc_10;
    uintptr_t loc_18;
    uint32_t loc_24;
    struct o_100f9eb0_v146 *t1;
    uintptr_t t10;
    uint32_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uintptr_t t17;
    uintptr_t t18;
    uintptr_t t19;
    uintptr_t t2;
    uintptr_t t20;
    uint32_t t21;
    uintptr_t t22;
    uintptr_t t23;
    uintptr_t t24;
    uintptr_t t25;
    uintptr_t t26;
    uintptr_t t27;
    uintptr_t t28;
    uintptr_t t29;
    uint32_t t3;
    uintptr_t t30;
    uint32_t t31;
    uintptr_t t32;
    uint32_t t33;
    uint32_t t34;
    uintptr_t t35;
    uintptr_t t36;
    uintptr_t t37;
    uintptr_t t38;
    uintptr_t t39;
    uintptr_t t4;
    uintptr_t t40;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uint32_t t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_100f9eca;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_18 = l_18.f_0;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_100f9f04;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_24 = l_24.f_0;
            loc_18 = l_18.f_0;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_100f9f17;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_24 = l_24.f_0;
            loc_18 = l_18.f_0;
            loc_10 = l_10.f_0;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_100f9f79;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_24 = l_24.f_0;
            loc_18 = l_18.f_0;
            loc_10 = l_10.f_0;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_100f9f84;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_24 = l_24.f_0;
            loc_18 = l_18.f_0;
            in_ebp = l_10.f_0;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_100f9f96;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_24 = l_24.f_0;
            loc_18 = l_18.f_0;
            in_ebp = l_10.f_0;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_100f9f9d;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_24 = l_24.f_0;
            loc_18 = l_18.f_0;
            in_ebp = l_10.f_0;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_100f9fa7;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_24 = l_24.f_0;
            loc_18 = l_18.f_0;
            loc_10 = l_10.f_0;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_100f9fb1;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_24 = l_24.f_0;
            loc_18 = l_18.f_0;
            loc_10 = l_10.f_0;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_100f9fbe;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_24 = l_24.f_0;
            loc_18 = l_18.f_0;
            loc_10 = l_10.f_0;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_100f9fc5;
        case 12:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_24 = l_24.f_0;
            loc_18 = l_18.f_0;
            loc_10 = l_10.f_0;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_100f9fd2;
        case 13:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_24 = l_24.f_0;
            loc_18 = l_18.f_0;
            loc_10 = l_10.f_0;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_100f9fd9;
        case 14:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_24 = l_24.f_0;
            loc_18 = l_18.f_0;
            loc_10 = l_10.f_0;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_100f9fdf;
        case 15:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_24 = l_24.f_0;
            loc_18 = l_18.f_0;
            loc_10 = l_10.f_0;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_100f9fe6;
        case 16:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_24 = l_24.f_0;
            loc_18 = l_18.f_0;
            loc_10 = l_10.f_0;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_100f9fee;
        case 17:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_24 = l_24.f_0;
            loc_18 = l_18.f_0;
            loc_10 = l_10.f_0;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_100f9ff5;
        case 18:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_24 = l_24.f_0;
            loc_18 = l_18.f_0;
            loc_10 = l_10.f_0;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_100fa000;
        case 19:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_24 = l_24.f_0;
            loc_18 = l_18.f_0;
            loc_10 = l_10.f_0;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_100fa007;
        case 20:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_24 = l_24.f_0;
            loc_18 = l_18.f_0;
            loc_10 = l_10.f_0;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_100fa00d;
        case 21:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_24 = l_24.f_0;
            loc_18 = l_18.f_0;
            loc_10 = l_10.f_0;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_100fa019;
        case 22:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_24 = l_24.f_0;
            loc_18 = l_18.f_0;
            loc_10 = l_10.f_0;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_100fa025;
        case 23:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_24 = l_24.f_0;
            loc_18 = l_18.f_0;
            loc_10 = l_10.f_0;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_100fa031;
        case 24:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_24 = l_24.f_0;
            loc_18 = l_18.f_0;
            loc_10 = l_10.f_0;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_100fa03d;
        default:
            break;
    }
    if (arg1 >= ((struct o_100f9940_v16 *)g_104dfd94)->f_40e40)
    {
        eax = g_104dfd94;
        goto L_100fa007;
    }
    eax = g_104dfd94;
E_100f9eca:;
    t1 = ((struct o_100f9eb0_v146 **)eax)[(int32_t)arg1];
    g_104dfd98 = (uintptr_t)t1;
    edi = (uintptr_t)t1;
    eax = 0u;
    ecx = 0x1038eu;
    while ((uint32_t)ecx)
    {
        ((struct o_100013c0_t3 *)edi)->f_0 = (uint32_t)eax;
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ecx--;
    }
    t1->f_4634 = arg1;
    t1->f_417c = (uint32_t)((uint32_t)arg9 * 5u);
    *out_ecx = arg6;
    *out_edx = (uintptr_t)(&t1->p_3c394);
    fn_10312090((struct o_10001520_v178 *)(&t1->p_3c394), arg6, 0x10u, (uint32_t)arg9 * 5u, (*out_edx), out_edx);
    t2 = (*out_ecx);
    t3 = (uint32_t)(*out_edx);
    ecx = t2;
    edx = t3;
    esi = (uintptr_t)t1;
    loc_18 = (uintptr_t)(&t1->p_3c394);
E_100f9f04:;
    *out_edx = edx;
    fn_10312090((struct o_10001520_v178 *)(esi + 246708), arg7, 0x50u, (uint32_t)esi + 0x3c3b4u, (*out_edx), out_edx);
    t4 = (*out_edx);
    edx = t4;
    loc_24 = (uint32_t)esi + 0x3c3b4u;
E_100f9f17:;
    ((struct o_100f9eb0_v179 *)esi)->f_3c390 = arg5;
    ((struct o_100f9eb0_v179 *)esi)->f_416c = arg2;
    ((struct o_100f9eb0_v179 *)esi)->f_4170 = (uint16_t)((uint16_t)arg3);
    ((struct o_100f9eb0_v179 *)esi)->f_3c404 = (uint8_t)((uint8_t)arg8);
    ((struct o_100f9eb0_v179 *)esi)->f_c = (uint8_t)1u;
    ((struct o_100f9eb0_v179 *)esi)->f_d = (uint8_t)0u;
    ((struct o_100f9eb0_v179 *)esi)->f_4172 = (uint16_t)((uint16_t)arg4);
    ((struct o_100f9eb0_v179 *)esi)->f_6 = (uint16_t)1u;
    ((struct o_100f9eb0_v179 *)esi)->f_41b0 = (uint32_t)((uint32_t)arg10 * 3u);
    *out_eax = (uint32_t)arg10 * 3u;
    *out_ecx = (uintptr_t)(&((struct o_100f9eb0_v179 *)esi)->p_40);
    *out_edx = ((uint32_t)edx & 0xffff0000u) | ((uint16_t)arg4);
    t5 = (gcZoneInit_inner_step_b((struct o_100dda10_0 *)(((unsigned char *)((struct o_100f9eb0_v179 *)esi) + 16)), (struct o_10001520_v178 *)(&((struct o_100f9eb0_v179 *)esi)->p_40), 0x1eu, 0xau, (uint32_t)(*out_eax), &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx), pnx_callee_eax);
    t6 = (*out_ecx);
    t7 = (*out_edx);
    eax = t5;
    ecx = t6;
    edx = t7;
    edi = (uintptr_t)(((unsigned char *)((struct o_100f9eb0_v179 *)esi) + 16));
E_100f9f79:;
    if (((uint8_t)eax) == 0u)
    {
        goto L_100fa007;
    }
E_100f9f84:;
    t8 = ((uint32_t)edx & 0xffff0000u) | ((struct o_100f9eb0_v214 *)esi)->f_4172;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = t8;
    t9 = XI_CALL_AT(-16, (uintptr_t)g_10329458, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)t8);
    t10 = (*out_ecx);
    t11 = (uint32_t)(*out_edx);
    eax = t9;
    ecx = t10;
    edx = t11;
    ebp = (uintptr_t)(&((struct o_100f9eb0_v214 *)esi)->p_4);
E_100f9f96:;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    t12 = XI_CALL_AT(-16, (uintptr_t)g_10329480, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)eax);
    t13 = (*out_ecx);
    t14 = (*out_edx);
    eax = t12;
    ecx = t13;
    edx = t14;
E_100f9f9d:;
    *((uint16_t *)ebp) = (uint16_t)((uint16_t)eax);
    *out_ebx = arg7;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t15 = (XI_AT(-24) gcZoneInit_step_sqInetGetSafeUdpPort(0u, in_df, (uint32_t)(*out_ebp), (*out_ebx), (*out_edi), (*out_esi), (uint32_t)(*out_ebp), (*out_ebx), (struct o_10004f10_18 *)(*out_edi), (struct o_100dc430_9 *)(*out_esi), (uintptr_t)((uint16_t *)ebp), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t16 = (*out_ecx);
    t17 = (*out_edx);
    eax = t15;
    ecx = t16;
    edx = t17;
E_100f9fa7:;
    ((struct o_10005a40_v6732 *)esi)->f_0 = eax;
    if (eax == 0)
    {
        goto L_100fa007;
    }
E_100f9fb1:;
    *out_eax = (uint32_t)esi + 0x2020u;
    *out_edx = edx;
    t18 = (XI_AT(-24) blowfish_init_key_wrapper((uint32_t)esi + 0x2020u, 0u, in_df, (*out_edx), out_ecx, out_edx));
    t19 = (*out_edx);
    eax = t18;
    edx = t19;
E_100f9fbe:;
    if (((uint8_t)eax) == 0u)
    {
        goto L_100fa007;
    }
E_100f9fc5:;
    *out_eax = eax;
    *out_ecx = (uint32_t)esi + 0x30c0u;
    *out_edx = edx;
    t20 = (XI_AT(-24) blowfish_init_key_wrapper((uint32_t)esi + 0x30c0u, 0u, in_df, (*out_edx), out_ecx, out_edx));
    t21 = (uint32_t)(*out_ecx);
    t22 = (*out_edx);
    eax = t20;
    ecx = t21;
    edx = t22;
E_100f9fd2:;
    if (((uint8_t)eax) == 0u)
    {
        goto L_100fa007;
    }
E_100f9fd9:;
    *out_eax = eax;
    *out_ecx = (uintptr_t)((void *)ecx);
    *out_edx = edx;
    {
        l_c.f_0 = in_edi;
        l_8.f_0 = in_esi;
        t23 = (XI_AT(-20) gcZoneSysInit_100fa050(((void *)(*out_ecx)), (*out_edx), ((struct o_100f9eb0_v298 *)esi), out_ecx, out_edx));
    }
    t24 = (*out_ecx);
    t25 = (*out_edx);
    eax = t23;
    ecx = t24;
    edx = t25;
E_100f9fdf:;
    if (((uint8_t)eax) != 1u)
    {
        goto L_100fa007;
    }
E_100f9fe6:;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t26 = (enQueSpecialSet((struct o_100dddc0_0 *)((struct o_1008e260_v5 *)edi), 0xcu, &pnx_callee_eax), pnx_callee_eax);
    }
    t27 = (*out_ecx);
    t28 = (*out_edx);
    eax = t26;
    ecx = t27;
    edx = t28;
E_100f9fee:;
    if (((uint8_t)eax) != 1u)
    {
        goto L_100fa007;
    }
E_100f9ff5:;
    *out_eax = eax;
    *out_ecx = ecx;
    {
        pnx_callee_eax = (*out_eax);
        t29 = (enQueSpecialSet((struct o_100dddc0_0 *)((struct o_1008e260_v5 *)edi), 0xf2u, &pnx_callee_eax), pnx_callee_eax);
    }
    t30 = (*out_ecx);
    eax = t29;
    ecx = t30;
E_100fa000:;
    if (((uint8_t)eax) == 1u)
    {
        goto L_100fa00d;
    }
L_100fa007:;
E_100fa007:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return (uint32_t)eax & 0xffffff00u;
L_100fa00d:;
E_100fa00d:;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = (uint32_t)esi + 0x4174u;
    {
        pnx_callee_eax = (*out_eax);
        t31 = (advance_touch_globals_indirect_a_wrapper((uint32_t)esi + 0x4174u, &pnx_callee_eax, out_ecx, out_edx), (uint32_t)pnx_callee_eax);
    }
    t32 = (*out_ecx);
    t33 = (uint32_t)(*out_edx);
    eax = t31;
    ecx = t32;
    edx = t33;
    loc_10 = (uint32_t)esi + 0x4174u;
E_100fa019:;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t34 = (advance_touch_globals_indirect_a_wrapper((uint32_t)esi + 0x4180u, &pnx_callee_eax, out_ecx, out_edx), (uint32_t)pnx_callee_eax);
    }
    t35 = (*out_ecx);
    t36 = (*out_edx);
    eax = t34;
    ecx = t35;
    edx = t36;
    edi = (uint32_t)esi + 0x4180u;
E_100fa025:;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    t37 = gcZoneInit_inner_step_a((struct o_10005a40_v7900 *)((struct o_10003710_t3 *)edi), (struct o_10056160_v50 *)((struct o_10003710_t3 *)edi), 0x3e8u);
    t38 = (*out_ecx);
    t39 = (*out_edx);
    eax = t37;
    ecx = t38;
    edx = t39;
E_100fa031:;
    *out_eax = eax;
    {
        pnx_callee_eax = (*out_eax);
        t40 = (gcZoneInit_inner_step((uint32_t)esi + 0x4638u, &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
    }
    eax = t40;
E_100fa03d:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return ((uint32_t)eax & 0xffffff00u) | 1u;
}

#undef l_10
#undef l_18
#undef l_24
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define gcZoneInit(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22, a23, a24, a25, a26) ((uint32_t)(uintptr_t)(XI_SP(a19) gcZoneInit(((a0) == 0x100f9ecau ? 1u : (a0) == 0x100f9f04u ? 2u : (a0) == 0x100f9f17u ? 3u : (a0) == 0x100f9f79u ? 4u : (a0) == 0x100f9f84u ? 5u : (a0) == 0x100f9f96u ? 6u : (a0) == 0x100f9f9du ? 7u : (a0) == 0x100f9fa7u ? 8u : (a0) == 0x100f9fb1u ? 9u : (a0) == 0x100f9fbeu ? 10u : (a0) == 0x100f9fc5u ? 11u : (a0) == 0x100f9fd2u ? 12u : (a0) == 0x100f9fd9u ? 13u : (a0) == 0x100f9fdfu ? 14u : (a0) == 0x100f9fe6u ? 15u : (a0) == 0x100f9feeu ? 16u : (a0) == 0x100f9ff5u ? 17u : (a0) == 0x100fa000u ? 18u : (a0) == 0x100fa007u ? 19u : (a0) == 0x100fa00du ? 20u : (a0) == 0x100fa019u ? 21u : (a0) == 0x100fa025u ? 22u : (a0) == 0x100fa031u ? 23u : (a0) == 0x100fa03du ? 24u : 0u), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (a8), (uintptr_t)(uintptr_t)(a9), (uintptr_t)(uintptr_t)(a10), (a11), (uintptr_t)(uintptr_t)(a12), (a13), (a14), (uintptr_t)(uintptr_t)(a15), (uintptr_t)(uintptr_t)(a16), (a17), (uintptr_t)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a20), (uintptr_t *)(uintptr_t)(a21), (uintptr_t *)(uintptr_t)(a22), (uintptr_t *)(uintptr_t)(a23), (uintptr_t *)(uintptr_t)(a24), (uintptr_t *)(uintptr_t)(a25), (uintptr_t *)(uintptr_t)(a26))))
