/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1009d9d0 */
#define XI_TYPED
#include "recv_0x03A_magicschedulor_1009d9d0.h"
#include "spell_id_is_valid_10086fc0.h"

uintptr_t recv_0x03A_magicschedulor(uint32_t pnx_entry, struct o_1009d9d0_1 *arg3, uintptr_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_ebp, uint32_t machine_ebx, uint32_t machine_edi, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_18 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#else
    struct o_100013c0_t3 l_18;
    struct o_100013c0_t3 l_14;
    struct o_100013c0_t3 l_10;
    struct o_100013c0_t3 l_c;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t eax;
    uint32_t ebp;
    uintptr_t ebx;
    uintptr_t ecx;
    uint32_t edi;
    uintptr_t edx;
    uintptr_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    struct o_1009d9d0_v585 *t15;
    uintptr_t t16;
    uintptr_t t17;
    uint32_t t18;
    struct o_1009d9d0_v570 *t19;
    uintptr_t t2;
    uintptr_t t20;
    uintptr_t t21;
    uint32_t t22;
    struct o_1009d9d0_v555 *t23;
    uintptr_t t24;
    uintptr_t t25;
    uint32_t t26;
    struct o_1009d9d0_v540 *t27;
    uintptr_t t28;
    uintptr_t t29;
    uintptr_t t3;
    uint32_t t30;
    struct o_1009d9d0_v526 *t31;
    uintptr_t t32;
    uintptr_t t33;
    uint32_t t34;
    struct o_1009d9d0_v511 *t35;
    uintptr_t t36;
    uintptr_t t37;
    uint32_t t38;
    struct o_1009d9d0_v496 *t39;
    uint32_t t4;
    uintptr_t t40;
    uintptr_t t41;
    uint32_t t42;
    struct o_1009d9d0_v481 *t43;
    uintptr_t t44;
    uintptr_t t45;
    uint32_t t46;
    struct o_1009d9d0_v466 *t47;
    uintptr_t t48;
    uintptr_t t49;
    uintptr_t t5;
    uint32_t t50;
    struct o_1009d9d0_v451 *t51;
    uintptr_t t52;
    uintptr_t t53;
    uint32_t t54;
    struct o_1009d9d0_v436 *t55;
    uintptr_t t56;
    uintptr_t t57;
    uint32_t t58;
    struct o_1009d9d0_v421 *t59;
    uintptr_t t6;
    uintptr_t t60;
    uintptr_t t61;
    uint32_t t62;
    struct o_10057fb0_v24128 *t63;
    uintptr_t t64;
    uintptr_t t65;
    uintptr_t t7;
    uintptr_t t8;
    uint32_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_1009d9ee;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_1009d9f6;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_1009da09;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_1009da11;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_1009da1c;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_1009da26;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_1009da31;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_1009da3b;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_1009da56;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_1009da60;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_1009da65;
        case 12:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_1009da6f;
        case 13:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_1009da7f;
        case 14:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_1009da89;
        case 15:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_1009da99;
        case 16:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_1009daa3;
        case 17:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_1009dab6;
        case 18:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_1009dac0;
        case 19:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_1009daca;
        case 20:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_1009dacf;
        case 21:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_1009dad9;
        case 22:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_1009dae3;
        case 23:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_1009daed;
        case 24:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_1009daf7;
        case 25:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_1009db05;
        case 26:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_1009db0f;
        case 27:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_1009db1d;
        case 28:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_1009db27;
        case 29:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_1009db41;
        case 30:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_1009db48;
        case 31:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_1009db6b;
        case 32:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_1009db8a;
        case 33:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_1009dba9;
        case 34:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_1009dbc8;
        case 35:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_1009dbe7;
        case 36:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_1009dc06;
        case 37:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_1009dc25;
        case 38:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_1009dc44;
        case 39:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_1009dc63;
        case 40:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_1009dc82;
        case 41:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_1009dca1;
        case 42:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_1009dcc0;
        case 43:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_1009dcd5;
        default:
            break;
    }
    t1 = arg3->f_c;
    *out_ecx = t1;
    *out_edx = in_edx;
    {
        pnx_callee_eax = in_eax;
        t2 = (spell_id_is_valid(t1, &pnx_callee_eax), pnx_callee_eax);
    }
    t3 = (*out_ecx);
    t4 = (uint32_t)(*out_edx);
    if (((uint8_t)t2) != 0u)
    {
        eax = t2;
        ecx = t3;
        goto L_1009d9f6;
    }
    eax = t2;
    edx = t4;
E_1009d9ee:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    *out_edx = edx;
    return eax;
L_1009d9f6:;
E_1009d9f6:;
    t5 = arg3->f_e;
    *out_ecx = ecx;
    *out_edx = t5;
    {
        pnx_callee_eax = eax;
        t6 = (spell_id_is_valid(t5, &pnx_callee_eax), pnx_callee_eax);
    }
    t7 = (*out_ecx);
    t8 = (*out_edx);
    if (((uint8_t)t6) != 0u)
    {
        eax = t6;
        ecx = t7;
        edx = t8;
        goto L_1009da11;
    }
    eax = t6;
    edx = t8;
E_1009da09:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    *out_edx = edx;
    return eax;
L_1009da11:;
E_1009da11:;
    if (g_10480af0.a_0[(int32_t)((uint32_t)ecx)] != 0)
    {
        ecx = g_10480af0.a_0[(int32_t)((uint32_t)ecx)];
        goto L_1009da26;
    }
E_1009da1c:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    *out_edx = edx;
    return (uint32_t)eax & 0xffffff00u;
L_1009da26:;
E_1009da26:;
    if (g_10480af0.a_0[(int32_t)((uint32_t)edx)] != 0)
    {
        eax = g_10480af0.a_0[(int32_t)((uint32_t)edx)];
        goto L_1009da3b;
    }
    eax = g_10480af0.a_0[(int32_t)((uint32_t)edx)];
E_1009da31:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    *out_edx = edx;
    return (uint32_t)eax & 0xffffff00u;
L_1009da3b:;
E_1009da3b:;
    t9 = ((struct o_1009d9d0_v315 *)ecx)->f_74;
    t10 = ((struct o_1009d9d0_v315 *)eax)->f_74;
    if (((struct o_1009d9d0_v315 *)ecx)->f_78 == arg3->f_4)
    {
        edx = ((struct o_1009d9d0_v315 *)ecx)->f_78;
        edi = ((struct o_1009d9d0_v315 *)eax)->f_78;
        goto L_1009da60;
    }
    edx = ((struct o_1009d9d0_v315 *)ecx)->f_78;
E_1009da56:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    *out_edx = edx;
    return (uint32_t)eax & 0xffffff00u;
L_1009da60:;
E_1009da60:;
    if (edi == arg3->f_8)
    {
        goto L_1009da6f;
    }
E_1009da65:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    *out_edx = edx;
    return (uint32_t)eax & 0xffffff00u;
L_1009da6f:;
E_1009da6f:;
    t11 = ((struct o_10084a80_v2 *)ecx)->f_120;
    if ((t11 >> 9u) & 1u)
    {
        ebp = t11;
        goto L_1009da89;
    }
    edx = t11 >> 9u;
E_1009da7f:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    *out_edx = edx;
    return (uint32_t)eax & 0xffffff00u;
L_1009da89:;
E_1009da89:;
    t12 = ((struct o_10084a80_v2 *)eax)->f_120;
    if ((t12 >> 9u) & 1u)
    {
        edi = t12;
        goto L_1009daa3;
    }
    edx = t12 >> 9u;
E_1009da99:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    *out_edx = edx;
    return (uint32_t)eax & 0xffffff00u;
L_1009daa3:;
E_1009daa3:;
    if (((((uint32_t)g_104808fc.f_0_4 | (uint32_t)g_1047fb40.f_0_4) >> 8u) & 8u) == 0u)
    {
        edx = (uint32_t)g_104808fc.f_0_4 | (uint32_t)g_1047fb40.f_0_4;
        goto L_1009daca;
    }
    edx = (uint32_t)g_104808fc.f_0_4 | (uint32_t)g_1047fb40.f_0_4;
    ebx = g_1047fb40.f_0_4;
E_1009dab6:;
    if (g_10487e48 == 0u)
    {
        goto L_1009daca;
    }
E_1009dac0:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    *out_edx = edx;
    return (uint32_t)eax & 0xffffff00u;
L_1009daca:;
E_1009daca:;
    if (((uint32_t)edx & 0x20u) == 0u)
    {
        goto L_1009daf7;
    }
E_1009dacf:;
    if (!((ebp >> 7u) & 1u))
    {
        goto L_1009dae3;
    }
    edx = ebp >> 7u;
E_1009dad9:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    *out_edx = edx;
    return (uint32_t)eax & 0xffffff00u;
L_1009dae3:;
E_1009dae3:;
    if (!((edi >> 7u) & 1u))
    {
        goto L_1009daf7;
    }
    edx = edi >> 7u;
E_1009daed:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    *out_edx = edx;
    return (uint32_t)eax & 0xffffff00u;
L_1009daf7:;
E_1009daf7:;
    if ((((struct o_10062900_v21 *)ecx)->f_124 >> 0x1fu) == 0u)
    {
        goto L_1009db0f;
    }
    edx = ((struct o_10062900_v21 *)ecx)->f_124 >> 0x1fu;
E_1009db05:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    *out_edx = edx;
    return (uint32_t)eax & 0xffffff00u;
L_1009db0f:;
E_1009db0f:;
    if ((((struct o_10062900_v21 *)eax)->f_124 >> 0x1fu) == 0u)
    {
        goto L_1009db27;
    }
    edx = ((struct o_10062900_v21 *)eax)->f_124 >> 0x1fu;
E_1009db1d:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    *out_edx = edx;
    return (uint32_t)eax & 0xffffff00u;
L_1009db27:;
E_1009db27:;
    if (arg3->f_12 > 0xcu)
    {
        eax = ((struct o_1008b460_v2590 *)eax)->f_a0;
        edx = arg3->f_12;
        goto L_1009dcd5;
    }
    eax = ((struct o_1008b460_v2590 *)eax)->f_a0;
    ecx = ((struct o_1004e8d0_v14810 *)ecx)->f_a0;
    edx = arg3->f_12;
E_1009db41:;
    switch ((uint32_t)edx)
    {
        case 0:
            goto L_1009db48;
        case 1:
            goto L_1009db6b;
        case 2:
            goto L_1009db8a;
        case 3:
            goto L_1009dba9;
        case 4:
            goto L_1009dbc8;
        case 5:
            goto L_1009dbe7;
        case 6:
            goto L_1009dc06;
        case 7:
            goto L_1009dc25;
        case 8:
            goto L_1009dc44;
        case 9:
            goto L_1009dc63;
        case 10:
            goto L_1009dc82;
        case 11:
            goto L_1009dca1;
        case 12:
            goto L_1009dcc0;
        default:
            XI_TRAP(0u, "switch");
    }
    return 0;
L_1009db48:;
E_1009db48:;
    t62 = arg3->f_10;
    *out_eax = t62;
    *out_edx = (uintptr_t)(*((struct o_10057fb0_v24128 **)ecx));
    t63 = *((struct o_10057fb0_v24128 **)ecx);
    t64 = XI_CALL_AT(-24, (uintptr_t)t63->f_2c4, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10057fb0_v24128 **)ecx), (uintptr_t)0u, 5u, (uintptr_t)t62, (uintptr_t)eax, (uintptr_t)0x6e69616du, (uintptr_t)0u, (uintptr_t)0u);
    t65 = (*out_edx);
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    *out_edx = t65;
    return ((uint32_t)t64 & 0xffffff00u) | 1u;
L_1009db6b:;
E_1009db6b:;
    t58 = arg3->f_10;
    *out_eax = t58;
    *out_edx = (uintptr_t)(*((struct o_1009d9d0_v421 **)ecx));
    t59 = *((struct o_1009d9d0_v421 **)ecx);
    t60 = XI_CALL_AT(-24, (uintptr_t)t59->f_2d0, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_1009d9d0_v421 **)ecx), (uintptr_t)0u, 3u, (uintptr_t)t58, (uintptr_t)eax, (uintptr_t)0x6e69616du);
    t61 = (*out_edx);
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    *out_edx = t61;
    return ((uint32_t)t60 & 0xffffff00u) | 1u;
L_1009db8a:;
E_1009db8a:;
    t54 = arg3->f_10;
    *out_eax = t54;
    *out_edx = (uintptr_t)(*((struct o_1009d9d0_v436 **)ecx));
    t55 = *((struct o_1009d9d0_v436 **)ecx);
    t56 = XI_CALL_AT(-24, (uintptr_t)t55->f_2cc, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_1009d9d0_v436 **)ecx), (uintptr_t)0u, 3u, (uintptr_t)t54, (uintptr_t)eax, (uintptr_t)0x6e69616du);
    t57 = (*out_edx);
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    *out_edx = t57;
    return ((uint32_t)t56 & 0xffffff00u) | 1u;
L_1009dba9:;
E_1009dba9:;
    t50 = arg3->f_10;
    *out_eax = t50;
    *out_edx = (uintptr_t)(*((struct o_1009d9d0_v451 **)ecx));
    t51 = *((struct o_1009d9d0_v451 **)ecx);
    t52 = XI_CALL_AT(-24, (uintptr_t)t51->f_2d4, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_1009d9d0_v451 **)ecx), (uintptr_t)0u, 3u, (uintptr_t)t50, (uintptr_t)eax, (uintptr_t)0x6e69616du);
    t53 = (*out_edx);
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    *out_edx = t53;
    return ((uint32_t)t52 & 0xffffff00u) | 1u;
L_1009dbc8:;
E_1009dbc8:;
    t46 = arg3->f_10;
    *out_eax = t46;
    *out_edx = (uintptr_t)(*((struct o_1009d9d0_v466 **)ecx));
    t47 = *((struct o_1009d9d0_v466 **)ecx);
    t48 = XI_CALL_AT(-24, (uintptr_t)t47->f_2d8, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_1009d9d0_v466 **)ecx), (uintptr_t)0u, 3u, (uintptr_t)t46, (uintptr_t)eax, (uintptr_t)0x6e69616du);
    t49 = (*out_edx);
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    *out_edx = t49;
    return ((uint32_t)t48 & 0xffffff00u) | 1u;
L_1009dbe7:;
E_1009dbe7:;
    t42 = arg3->f_10;
    *out_eax = t42;
    *out_edx = (uintptr_t)(*((struct o_1009d9d0_v481 **)ecx));
    t43 = *((struct o_1009d9d0_v481 **)ecx);
    t44 = XI_CALL_AT(-24, (uintptr_t)t43->f_2dc, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_1009d9d0_v481 **)ecx), (uintptr_t)0u, 3u, (uintptr_t)t42, (uintptr_t)eax, (uintptr_t)0x6e69616du);
    t45 = (*out_edx);
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    *out_edx = t45;
    return ((uint32_t)t44 & 0xffffff00u) | 1u;
L_1009dc06:;
E_1009dc06:;
    t38 = arg3->f_10;
    *out_eax = t38;
    *out_edx = (uintptr_t)(*((struct o_1009d9d0_v496 **)ecx));
    t39 = *((struct o_1009d9d0_v496 **)ecx);
    t40 = XI_CALL_AT(-24, (uintptr_t)t39->f_2f0, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_1009d9d0_v496 **)ecx), (uintptr_t)0u, 3u, (uintptr_t)t38, (uintptr_t)eax, (uintptr_t)0x6e69616du);
    t41 = (*out_edx);
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    *out_edx = t41;
    return ((uint32_t)t40 & 0xffffff00u) | 1u;
L_1009dc25:;
E_1009dc25:;
    t34 = arg3->f_10;
    *out_eax = t34;
    *out_edx = (uintptr_t)(*((struct o_1009d9d0_v511 **)ecx));
    t35 = *((struct o_1009d9d0_v511 **)ecx);
    t36 = XI_CALL_AT(-24, (uintptr_t)t35->f_2f8, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_1009d9d0_v511 **)ecx), (uintptr_t)0u, 3u, (uintptr_t)t34, (uintptr_t)eax, (uintptr_t)0x6e69616du);
    t37 = (*out_edx);
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    *out_edx = t37;
    return ((uint32_t)t36 & 0xffffff00u) | 1u;
L_1009dc44:;
E_1009dc44:;
    t30 = arg3->f_10;
    *out_eax = t30;
    *out_edx = (uintptr_t)(*((struct o_1009d9d0_v526 **)ecx));
    t31 = *((struct o_1009d9d0_v526 **)ecx);
    t32 = XI_CALL_AT(-24, (uintptr_t)t31->f_2e0, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_1009d9d0_v526 **)ecx), (uintptr_t)0u, 3u, (uintptr_t)t30, (uintptr_t)eax, (uintptr_t)0x6e69616du);
    t33 = (*out_edx);
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    *out_edx = t33;
    return ((uint32_t)t32 & 0xffffff00u) | 1u;
L_1009dc63:;
E_1009dc63:;
    t26 = arg3->f_10;
    *out_eax = t26;
    *out_edx = (uintptr_t)(*((struct o_1009d9d0_v540 **)ecx));
    t27 = *((struct o_1009d9d0_v540 **)ecx);
    t28 = XI_CALL_AT(-24, (uintptr_t)t27->f_2f4, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_1009d9d0_v540 **)ecx), (uintptr_t)0u, 3u, (uintptr_t)t26, (uintptr_t)eax, (uintptr_t)0x6e69616du);
    t29 = (*out_edx);
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    *out_edx = t29;
    return ((uint32_t)t28 & 0xffffff00u) | 1u;
L_1009dc82:;
E_1009dc82:;
    t22 = arg3->f_10;
    *out_eax = t22;
    *out_edx = (uintptr_t)(*((struct o_1009d9d0_v555 **)ecx));
    t23 = *((struct o_1009d9d0_v555 **)ecx);
    t24 = XI_CALL_AT(-24, (uintptr_t)t23->f_2e4, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_1009d9d0_v555 **)ecx), (uintptr_t)0u, 3u, (uintptr_t)t22, (uintptr_t)eax, (uintptr_t)0x6e69616du);
    t25 = (*out_edx);
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    *out_edx = t25;
    return ((uint32_t)t24 & 0xffffff00u) | 1u;
L_1009dca1:;
E_1009dca1:;
    t18 = arg3->f_10;
    *out_eax = t18;
    *out_edx = (uintptr_t)(*((struct o_1009d9d0_v570 **)ecx));
    t19 = *((struct o_1009d9d0_v570 **)ecx);
    t20 = XI_CALL_AT(-24, (uintptr_t)t19->f_2e8, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_1009d9d0_v570 **)ecx), (uintptr_t)0u, 3u, (uintptr_t)t18, (uintptr_t)eax, (uintptr_t)0x6e69616du);
    t21 = (*out_edx);
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    *out_edx = t21;
    return ((uint32_t)t20 & 0xffffff00u) | 1u;
L_1009dcc0:;
E_1009dcc0:;
    t14 = arg3->f_10;
    *out_eax = t14;
    *out_edx = (uintptr_t)(*((struct o_1009d9d0_v585 **)ecx));
    t15 = *((struct o_1009d9d0_v585 **)ecx);
    t16 = XI_CALL_AT(-24, (uintptr_t)t15->f_2ec, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_1009d9d0_v585 **)ecx), (uintptr_t)0u, 3u, (uintptr_t)t14, (uintptr_t)eax, (uintptr_t)0x6e69616du);
    t17 = (*out_edx);
    eax = t16;
    edx = t17;
L_1009dcd5:;
E_1009dcd5:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    *out_edx = edx;
    return ((uint32_t)eax & 0xffffff00u) | 1u;
}

#undef l_10
#undef l_14
#undef l_18
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define recv_0x03A_magicschedulor(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18) ((uint32_t)(uintptr_t)(XI_SP(a11) recv_0x03A_magicschedulor(((a0) == 0x1009d9eeu ? 1u : (a0) == 0x1009d9f6u ? 2u : (a0) == 0x1009da09u ? 3u : (a0) == 0x1009da11u ? 4u : (a0) == 0x1009da1cu ? 5u : (a0) == 0x1009da26u ? 6u : (a0) == 0x1009da31u ? 7u : (a0) == 0x1009da3bu ? 8u : (a0) == 0x1009da56u ? 9u : (a0) == 0x1009da60u ? 10u : (a0) == 0x1009da65u ? 11u : (a0) == 0x1009da6fu ? 12u : (a0) == 0x1009da7fu ? 13u : (a0) == 0x1009da89u ? 14u : (a0) == 0x1009da99u ? 15u : (a0) == 0x1009daa3u ? 16u : (a0) == 0x1009dab6u ? 17u : (a0) == 0x1009dac0u ? 18u : (a0) == 0x1009dacau ? 19u : (a0) == 0x1009dacfu ? 20u : (a0) == 0x1009dad9u ? 21u : (a0) == 0x1009dae3u ? 22u : (a0) == 0x1009daedu ? 23u : (a0) == 0x1009daf7u ? 24u : (a0) == 0x1009db05u ? 25u : (a0) == 0x1009db0fu ? 26u : (a0) == 0x1009db1du ? 27u : (a0) == 0x1009db27u ? 28u : (a0) == 0x1009db41u ? 29u : (a0) == 0x1009db48u ? 30u : (a0) == 0x1009db6bu ? 31u : (a0) == 0x1009db8au ? 32u : (a0) == 0x1009dba9u ? 33u : (a0) == 0x1009dbc8u ? 34u : (a0) == 0x1009dbe7u ? 35u : (a0) == 0x1009dc06u ? 36u : (a0) == 0x1009dc25u ? 37u : (a0) == 0x1009dc44u ? 38u : (a0) == 0x1009dc63u ? 39u : (a0) == 0x1009dc82u ? 40u : (a0) == 0x1009dca1u ? 41u : (a0) == 0x1009dcc0u ? 42u : (a0) == 0x1009dcd5u ? 43u : 0u), (struct o_1009d9d0_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a3), (a4), (a5), (a6), (a7), (a8), (a9), (a10), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18))))
