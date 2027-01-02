/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100fdbf0 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "module_do_ntTimeNowGetMSec_100fdbf0.h"
#include "net_cipher_encrypt_shared_step_100df780.h"

uintptr_t module_do_ntTimeNowGetMSec(uint32_t pnx_entry, uintptr_t self, uintptr_t arg5, struct o_100dd590_2 *arg6, struct o_100fdbf0_4 *arg1, uint32_t in_df, uintptr_t in_eax, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, struct o_100fdbf0_12 *machine_ebp, struct o_10001520_v178 *machine_ebx, uintptr_t machine_edi, uintptr_t machine_esi, uintptr_t arg_0x8, uintptr_t arg_0xc, uintptr_t arg_0x10, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_18 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_18;
    struct o_100013c0_t3 l_14;
    struct o_100013c0_t3 l_10;
    struct o_100013c0_t3 l_c;
    struct o_100013c0_t3 l_8;
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t eax;
    uintptr_t ebp;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uint32_t loc_4;
    uint32_t loc_8;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uintptr_t t12;
    uint32_t t13;
    struct o_10023290_v5 *t14;
    struct o_10001520_v178 *t15;
    uint32_t t16;
    uint32_t t17;
    uint32_t t18;
    uintptr_t t19;
    uint32_t t2;
    uintptr_t t20;
    uintptr_t t21;
    uint32_t t22;
    uint32_t t23;
    uint32_t t24;
    uintptr_t t25;
    uintptr_t t26;
    uint32_t t27;
    uint32_t t28;
    uint32_t t29;
    uintptr_t t3;
    uint32_t t30;
    uint32_t t31;
    uint32_t t32;
    uint32_t t33;
    uintptr_t t34;
    uint32_t t4;
    uintptr_t t5;
    uintptr_t t6;
    struct o_100fdbf0_17 *t7;
    uintptr_t t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_100fdc11;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_100fdc19;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_100fdc4a;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_100fdc4c;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_100fdc50;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_100fdc6d;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_100fdc76;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_100fdc90;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_100fdc99;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_100fdcad;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_100fdcce;
        case 12:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_100fdcda;
        case 13:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_100fdcfc;
        case 14:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_100fdd15;
        case 15:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_100fdd1c;
        case 16:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_100fdd28;
        case 17:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_100fdd69;
        case 18:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_100fdd84;
        case 19:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_100fdd88;
        case 20:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_100fdda7;
        case 21:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_100fddaf;
        case 22:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_100fddc9;
        case 23:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_100fddd0;
        case 24:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_100fddde;
        default:
            break;
    }
    t1 = (uint16_t)arg_0xc;
    t2 = (uint16_t)arg_0x10;
    arg1->f_0 = (uint16_t)((uint16_t)t1);
    arg1->f_2 = (uint16_t)((uint16_t)t2);
    *out_eax = ((uint32_t)in_eax & 0xffff0000u) | t1;
    *out_ecx = ((uint32_t)self & 0xffff0000u) | t2;
    *out_edx = in_edx;
    t3 = XI_CALL_AT(-24, (uintptr_t)c_100dc140, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 0u);
    t4 = (uint32_t)(*out_ecx);
    t5 = (*out_edx);
    eax = t3;
    ecx = t4;
    edx = t5;
E_100fdc11:;
    arg1->f_4 = eax;
    *out_eax = eax;
    t6 = XI_CALL_AT(-24, (uintptr_t)c_100dc130, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 0u);
    eax = t6;
E_100fdc19:;
    t7 = ((struct o_100fdbf0_17 *)arg_0x8);
    arg1->f_8 = eax;
    t8 = t7->f_c;
    arg_0x10 = (uintptr_t)(&arg1->p_1c);
    arg_0x8 = t8;
    t9 = xi_divs((uint32_t)t8, (uint32_t)t7->f_4);
    t10 = xi_mods((uint32_t)t8, (uint32_t)t7->f_4);
    if (t10 == t7->f_8)
    {
        ebp = (uintptr_t)t7;
        goto L_100fdd88;
    }
    eax = t9;
    ebp = (uintptr_t)t7;
    esi = t8;
E_100fdc4a:;
    loc_4 = 0x1cu;
    loc_8 = 0x1cu;
L_100fdc50:;
E_100fdc50:;
    if ((((struct o_n22115 *)((struct o_100fdbf0_v196 *)ebp)->f_0)->a_0[(int32_t)((uint32_t)esi)].f_0 & 0x1ffu) == 0u)
    {
        goto L_100fdd69;
    }
    eax = ((uint32_t)eax & 0xffff0000u) | ((struct o_n22115 *)((struct o_100fdbf0_v196 *)ebp)->f_0)->a_0[(int32_t)((uint32_t)esi)].f_0;
    edx = ((struct o_100fdbf0_v196 *)ebp)->f_0;
    ebx = (uintptr_t)(&((struct o_n22115 *)((struct o_100fdbf0_v196 *)ebp)->f_0)->a_0[(int32_t)((uint32_t)esi)]);
E_100fdc6d:;
    if ((((uint32_t)eax >> 8u) & 0xfeu) == 0u)
    {
        goto L_100fdd69;
    }
E_100fdc76:;
    if (((((uint16_t)eax) >> 9u) << 2u) > 0x104u)
    {
        goto L_100fddde;
    }
    ecx = (((uint16_t)eax) >> 9u) << 2u;
E_100fdc90:;
    if (((struct o_10023bd0_v525 *)ebx)->f_2 == 0u)
    {
        edx = ((uint32_t)edx & 0xffff0000u) | ((struct o_10023bd0_v525 *)ebx)->f_2;
        goto L_100fdcce;
    }
    edx = ((uint32_t)edx & 0xffff0000u) | ((struct o_10023bd0_v525 *)ebx)->f_2;
E_100fdc99:;
    if (((int32_t)((uint16_t)((uint32_t)arg5 - (uint32_t)edx))) > 32767)
    {
        goto L_100fdcce;
    }
E_100fdcad:;
    ((struct o_100224d0_v747 *)ebx)->f_2 = (uint16_t)0u;
    ((struct o_100224d0_v747 *)ebx)->f_0 = (uint16_t)((uint32_t)eax & 0xfe00u);
    t11 = xi_divs((uint32_t)((struct o_100fdbf0_v196 *)ebp)->f_c + 1u, (uint32_t)((struct o_100fdbf0_v196 *)ebp)->f_4);
    t12 = xi_mods((uint32_t)((struct o_100fdbf0_v196 *)ebp)->f_c + 1u, (uint32_t)((struct o_100fdbf0_v196 *)ebp)->f_4);
    ((struct o_100fdbf0_v196 *)ebp)->f_10 = (uint32_t)((uint32_t)((struct o_100fdbf0_v196 *)ebp)->f_10 + 1u);
    ((struct o_100fdbf0_v196 *)ebp)->f_c = t12;
L_100fdd69:;
E_100fdd69:;
    t18 = xi_divs((uint32_t)esi + 1u, (uint32_t)((struct o_100fdbf0_v196 *)ebp)->f_4);
    t19 = xi_mods((uint32_t)esi + 1u, (uint32_t)((struct o_100fdbf0_v196 *)ebp)->f_4);
    t20 = ((struct o_100fdbf0_v196 *)ebp)->f_4;
    arg_0x8 = t19;
    t21 = xi_divs((uint32_t)t19, (uint32_t)t20);
    t22 = xi_mods((uint32_t)t19, (uint32_t)t20);
    if (t22 != ((struct o_100fdbf0_v196 *)ebp)->f_8)
    {
        eax = t21;
        goto L_100fdc4c;
    }
L_100fdd84:;
E_100fdd84:;
L_100fdd88:;
E_100fdd88:;
    t23 = xi_divs(((struct o_100fdbf0_v237 *)ebp)->f_8 + 1u, (uint32_t)((struct o_100fdbf0_v237 *)ebp)->f_4);
    t24 = xi_mods(((struct o_100fdbf0_v237 *)ebp)->f_8 + 1u, (uint32_t)((struct o_100fdbf0_v237 *)ebp)->f_4);
    t25 = ((struct o_100fdbf0_v237 *)ebp)->f_4;
    t26 = ((struct o_100fdbf0_v237 *)ebp)->f_c;
    ((struct o_100fdbf0_v237 *)ebp)->f_10 = 0u;
    t27 = xi_divs(t24, (uint32_t)t25);
    t28 = xi_mods(t24, (uint32_t)t25);
    if (t28 != t26)
    {
        ecx = t24;
        esi = t25;
        edi = t26;
    E_100fdda7:;
        arg_0xc = 0u;
    L_100fddaf:;
    E_100fddaf:;
        t29 = (uint32_t)arg_0xc + 1u;
        arg_0xc = t29;
        t30 = xi_divs((uint32_t)ecx + 1u, (uint32_t)esi);
        t31 = xi_mods((uint32_t)ecx + 1u, (uint32_t)esi);
        t32 = xi_divs(t31, (uint32_t)esi);
        t33 = xi_mods(t31, (uint32_t)esi);
        if (t33 != edi)
        {
            ecx = t31;
            goto L_100fddaf;
        }
    E_100fddc9:;
        t34 = arg_0xc;
        ((struct o_100fdbf0_v267 *)ebp)->f_10 = t34;
    }
E_100fddd0:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return (uint32_t)(((uintptr_t)((struct o_10023290_v5 *)arg_0x10) - (uintptr_t)arg1) / XI_BY(1, 4) * XI_BY(1, 4));
L_100fdc4c:;
E_100fdc4c:;
    esi = arg_0x8;
    goto L_100fdc50;
L_100fdcce:;
E_100fdcce:;
    *out_eax = (uintptr_t)arg6;
    {
        pnx_callee_eax = (*out_eax);
        t13 = (net_cipher_encrypt_shared_step(ebx, ecx, (struct o_100df780_2 *)arg6, &pnx_callee_eax), (uint32_t)pnx_callee_eax);
    }
    eax = t13;
E_100fdcda:;
    if ((((uint32_t)eax + loc_8) + 4u) >= (((struct o_10103440_v5 *)g_104e0af4)->f_448 - 0x31u))
    {
        goto L_100fdd84;
    }
E_100fdcfc:;
    if ((loc_4 + (((*((uint16_t *)ebx)) >> 9u) * 4u)) >= 0xfa0u)
    {
        goto L_100fdd84;
    }
    ecx = ((*((uint16_t *)ebx)) >> 9u) << 2u;
    edx = loc_4 + (((*((uint16_t *)ebx)) >> 9u) * 4u);
E_100fdd15:;
    if (((struct o_10023bd0_v525 *)ebx)->f_2 == 0u)
    {
    E_100fdd1c:;
        ((struct o_10023bd0_v525 *)ebx)->f_2 = (uint16_t)((uint16_t)arg_0xc);
        eax = (uint32_t)eax + 4u;
    }
E_100fdd28:;
    t14 = ((struct o_10023290_v5 *)arg_0x10);
    esi = (uintptr_t)((struct o_1002d9a0_2 *)ebx);
    edi = (uintptr_t)t14;
    ecx = (uint32_t)ecx >> 2u;
    while ((uint32_t)ecx)
    {
        ((struct o_100013c0_t3 *)edi)->f_0 = ((struct o_100013c0_t3 *)esi)->f_0;
        esi = (uint32_t)esi + (in_df ? (-4) : 4u);
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ecx--;
    }
    ecx = ((uint32_t)ecx) & 3u;
    while ((uint32_t)ecx)
    {
        *((uint8_t *)edi) = (uint8_t)(*((uint8_t *)esi));
        esi = (uint32_t)esi + (in_df ? (-1) : 1u);
        edi = (uint32_t)edi + (in_df ? (-1) : 1u);
        ecx--;
    }
    t15 = &((struct o_10023290_v5 *)arg_0x10)->a_0[(int32_t)(((struct o_1002d9a0_2 *)ebx)->f_0 >> 9u)];
    t16 = ((struct o_1002d9a0_2 *)ebx)->f_0;
    arg_0x10 = (uintptr_t)t15;
    t17 = loc_4 + ((t16 >> 9u) * 4u);
    esi = arg_0x8;
    loc_4 = t17;
    loc_8 = (uint32_t)eax + loc_8;
    goto L_100fdd69;
L_100fddde:;
E_100fddde:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return 0u;
}

#undef l_10
#undef l_14
#undef l_18
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define module_do_ntTimeNowGetMSec(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22, a23, a24, a25, a26) ((uint32_t)(uintptr_t)(XI_SP(a16) module_do_ntTimeNowGetMSec(((a0) == 0x100fdc11u ? 1u : (a0) == 0x100fdc19u ? 2u : (a0) == 0x100fdc4au ? 3u : (a0) == 0x100fdc4cu ? 4u : (a0) == 0x100fdc50u ? 5u : (a0) == 0x100fdc6du ? 6u : (a0) == 0x100fdc76u ? 7u : (a0) == 0x100fdc90u ? 8u : (a0) == 0x100fdc99u ? 9u : (a0) == 0x100fdcadu ? 10u : (a0) == 0x100fdcceu ? 11u : (a0) == 0x100fdcdau ? 12u : (a0) == 0x100fdcfcu ? 13u : (a0) == 0x100fdd15u ? 14u : (a0) == 0x100fdd1cu ? 15u : (a0) == 0x100fdd28u ? 16u : (a0) == 0x100fdd69u ? 17u : (a0) == 0x100fdd84u ? 18u : (a0) == 0x100fdd88u ? 19u : (a0) == 0x100fdda7u ? 20u : (a0) == 0x100fddafu ? 21u : (a0) == 0x100fddc9u ? 22u : (a0) == 0x100fddd0u ? 23u : (a0) == 0x100fdddeu ? 24u : 0u), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (struct o_100dd590_2 *)(uintptr_t)(a3), (struct o_100fdbf0_4 *)(uintptr_t)(a4), (a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (uintptr_t)(uintptr_t)(a10), (uintptr_t)(uintptr_t)(a11), (struct o_100fdbf0_12 *)(uintptr_t)(a12), (struct o_10001520_v178 *)(uintptr_t)(a13), (uintptr_t)(uintptr_t)(a14), (uintptr_t)(uintptr_t)(a15), (uintptr_t)(uintptr_t)(a17), (uintptr_t)(uintptr_t)(a18), (uintptr_t)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20), (uintptr_t *)(uintptr_t)(a21), (uintptr_t *)(uintptr_t)(a22), (uintptr_t *)(uintptr_t)(a23), (uintptr_t *)(uintptr_t)(a24), (uintptr_t *)(uintptr_t)(a25), (uintptr_t *)(uintptr_t)(a26))))
