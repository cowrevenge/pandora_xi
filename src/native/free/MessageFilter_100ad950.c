/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100ad950 */
#define XI_TYPED
#include "MessageFilter_100ad950.h"
#include "NetCellFont_SelectNext_100e8c70.h"
#include "YkWndPartyLeader1_fn_100e8b80_100e8b80.h"
#include "gcConfGet_100ade80.h"

uintptr_t MessageFilter(uint32_t pnx_entry, uint8_t *arg5, struct o_100ad950_2 *arg1, struct o_100ad950_2 *arg2, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uintptr_t in_esi, uint32_t machine_ebp, uint32_t machine_ebx, uint32_t machine_edi, uintptr_t machine_esi, uintptr_t arg_0xc, uintptr_t arg_0x10, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_10 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_10;
    struct o_100013c0_t3 l_c;
    struct o_100013c0_t3 l_8;
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uintptr_t t17;
    uintptr_t t18;
    uintptr_t t19;
    uintptr_t t2;
    uintptr_t *t20;
    uintptr_t t21;
    uintptr_t t22;
    uintptr_t t23;
    uintptr_t t24;
    uintptr_t t25;
    uintptr_t t26;
    uintptr_t t27;
    uintptr_t *t28;
    uintptr_t t29;
    uintptr_t t3;
    uintptr_t t30;
    uintptr_t t31;
    uintptr_t t32;
    uintptr_t t33;
    uintptr_t t34;
    uintptr_t t35;
    uintptr_t t36;
    uintptr_t t37;
    uintptr_t t38;
    uintptr_t t39;
    uintptr_t t4;
    uintptr_t t40;
    uintptr_t t41;
    uintptr_t t42;
    uintptr_t t43;
    uintptr_t t44;
    uintptr_t t45;
    uintptr_t t46;
    uintptr_t t47;
    uintptr_t t48;
    uintptr_t t49;
    uintptr_t t5;
    uintptr_t t50;
    uintptr_t t51;
    uintptr_t t52;
    uintptr_t t53;
    uintptr_t t54;
    uintptr_t t55;
    uintptr_t t56;
    uintptr_t t57;
    uintptr_t t58;
    uintptr_t t59;
    uintptr_t t6;
    uintptr_t t60;
    uintptr_t t61;
    uintptr_t t62;
    uintptr_t t63;
    uintptr_t t64;
    uintptr_t t65;
    uintptr_t t66;
    uintptr_t t67;
    uintptr_t *t68;
    uintptr_t t69;
    uintptr_t t7;
    uintptr_t t70;
    uintptr_t t71;
    uintptr_t t72;
    uintptr_t t73;
    uintptr_t t74;
    uintptr_t t75;
    uintptr_t t76;
    uintptr_t t77;
    uintptr_t t78;
    uintptr_t t79;
    uintptr_t t8;
    uintptr_t t80;
    uintptr_t t81;
    uintptr_t t82;
    uintptr_t *t83;
    uintptr_t t84;
    uintptr_t t85;
    uintptr_t t86;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            in_esi = machine_esi;
            in_edi = machine_edi;
            goto E_100ad970;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_100ad991;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_100ad9a2;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_100ad9ae;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_100ad9c0;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_100ad9cb;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_100ad9ea;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_100ad9f9;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_100ada04;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_100ada11;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_100ada34;
        case 12:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_100ada38;
        case 13:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_100ada3c;
        case 14:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_100ada4d;
        case 15:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_100ada58;
        case 16:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_100ada65;
        case 17:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_100ada84;
        case 18:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_100ada97;
        case 19:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_100adab1;
        case 20:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_100adaba;
        case 21:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_100adaca;
        case 22:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_100adacf;
        case 23:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_100adadb;
        case 24:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_100adae8;
        case 25:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_100adaf7;
        case 26:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_100adb02;
        case 27:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_100adb07;
        case 28:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_100adb16;
        case 29:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_100adb23;
        case 30:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_100adb27;
        case 31:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_100adb2c;
        case 32:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_100adb31;
        case 33:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_100adb36;
        case 34:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_100adb3b;
        case 35:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_100adb3f;
        case 36:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_100adb44;
        case 37:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_100adb51;
        case 38:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_100adb55;
        case 39:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_100adb76;
        case 40:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_100adb8a;
        case 41:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_100adba4;
        case 42:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_100adbad;
        case 43:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_100adbbd;
        case 44:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_100adbc2;
        case 45:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_100adbce;
        case 46:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_100adbdb;
        case 47:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_100adbea;
        case 48:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_100adbf5;
        case 49:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_100adbfa;
        case 50:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_100adc09;
        case 51:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_100adc16;
        case 52:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_100adc1a;
        case 53:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_100adc1f;
        case 54:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_100adc24;
        case 55:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_100adc29;
        case 56:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_100adc2e;
        case 57:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_100adc32;
        case 58:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_100adc37;
        case 59:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_100adc44;
        case 60:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_100adc48;
        case 61:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_100adc69;
        case 62:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_100adc7e;
        case 63:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_100adc8f;
        case 64:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_100adc9d;
        case 65:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_100adca7;
        case 66:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_100adcb9;
        case 67:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_100adcc3;
        case 68:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_100adcd0;
        case 69:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_100adcf1;
        case 70:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_100adcff;
        case 71:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_100add08;
        case 72:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_100add11;
        case 73:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_100add24;
        case 74:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_100add36;
        case 75:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_100add48;
        case 76:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_100add56;
        case 77:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_100add68;
        case 78:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_100add72;
        case 79:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_100add80;
        case 80:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_100adda2;
        case 81:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_100addc4;
        case 82:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_100addd2;
        case 83:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_100addd7;
        case 84:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_100adde0;
        case 85:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_100addec;
        case 86:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_100ade0d;
        case 87:
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_100ade2f;
        case 88:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_100ade34;
        case 89:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_100ade56;
        default:
            break;
    }
    t1 = arg_0x10;
    t2 = arg_0xc;
    arg_0x10 = t1;
    arg_0xc = t2;
E_100ad970:;
    *arg5 = (uint8_t)0u;
    g_1048991c = (uintptr_t)(&g_1035cfa4);
    if (arg1 == 0)
    {
        goto L_100ade56;
    }
E_100ad991:;
    if (g_10480af0.a_0[(int32_t)((uint32_t)arg1->f_0)] == 0)
    {
        goto L_100ade56;
    }
    esi = arg1->f_0;
E_100ad9a2:;
    if (arg2 == 0)
    {
        goto L_100ade56;
    }
E_100ad9ae:;
    if (g_10480af0.a_0[(int32_t)((uint32_t)arg2->f_0)] == 0)
    {
        goto L_100ade56;
    }
    edx = arg2->f_0;
E_100ad9c0:;
    if (edx != (uint32_t)((int16_t)g_10485f7a.f_0_2))
    {
        ecx = (uint32_t)((int16_t)g_10485f7a.f_0_2);
        goto L_100ad9ea;
    }
E_100ad9cb:;
    t3 = arg_0x10;
    t4 = arg_0xc;
    *out_eax = t3;
    t5 = *((uintptr_t *)&g_1035cfa4.a_0[1]);
    {
        *out_edx = t5;
        t6 = gcConfGet((struct x_menu_conf1 *)arg5, t4, t3, t5, out_ecx, out_edx);
    }
    t7 = (*out_edx);
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    *out_edx = t7;
    return t6;
L_100ad9ea:;
E_100ad9ea:;
    if (((uint32_t)arg2->f_4 & 0xff000000u) != 0x1000000u)
    {
        eax = (uint32_t)arg2->f_4 & 0xff000000u;
        goto L_100ada38;
    }
E_100ad9f9:;
    if (g_10480af0.a_0[(int32_t)((uint32_t)ecx)] == 0)
    {
        eax = g_10480af0.a_0[(int32_t)((uint32_t)ecx)];
        goto L_100ada38;
    }
    eax = g_10480af0.a_0[(int32_t)((uint32_t)ecx)];
E_100ada04:;
    if (edx != ((struct o_100875d0_v2 *)eax)->f_1fa)
    {
        goto L_100ada34;
    }
E_100ada11:;
    t8 = arg_0x10;
    t9 = arg_0xc;
    *out_eax = t9;
    {
        *out_edx = t8;
        t10 = gcConfGet((struct x_menu_conf1 *)arg5, t9, t8, *((uintptr_t *)&g_1035cfa4.a_0[1]), out_ecx, out_edx);
    }
    t11 = (*out_edx);
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    *out_edx = t11;
    return t10;
L_100ada34:;
E_100ada34:;
L_100ada38:;
E_100ada38:;
    if (esi == ecx)
    {
        goto L_100ada65;
    }
E_100ada3c:;
    if (((uint32_t)arg1->f_4 & 0xff000000u) != 0x1000000u)
    {
        edx = (uint32_t)arg1->f_4 & 0xff000000u;
        goto L_100ada84;
    }
    edx = (uint32_t)arg1->f_4 & 0xff000000u;
E_100ada4d:;
    if (g_10480af0.a_0[(int32_t)((uint32_t)ecx)] == 0)
    {
        eax = g_10480af0.a_0[(int32_t)((uint32_t)ecx)];
        goto L_100ada84;
    }
    eax = g_10480af0.a_0[(int32_t)((uint32_t)ecx)];
E_100ada58:;
    if (esi != ((struct o_100875d0_v2 *)eax)->f_1fa)
    {
        ecx = ((struct o_100875d0_v2 *)eax)->f_1fa;
        goto L_100ada84;
    }
L_100ada65:;
E_100ada65:;
    t77 = arg_0x10;
    t78 = arg_0xc;
    *out_eax = t78;
    {
        *out_edx = t77;
        t79 = gcConfGet((struct x_menu_conf1 *)arg5, t78, t77, (uintptr_t)g_1035cfa4.a_0[0], out_ecx, out_edx);
    }
    t80 = (*out_edx);
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    *out_edx = t80;
    return t79;
L_100ada84:;
E_100ada84:;
    *out_eax = eax;
    *out_edx = edx;
    t12 = YkWndPartyLeader1_fn_100e8b80(0u, out_ecx, out_edx);
    t13 = (*out_ecx);
    t14 = (*out_edx);
    if (t12 == 0)
    {
        eax = t12;
        ecx = t13;
        edx = t14;
        goto L_100adb76;
    }
    eax = t12;
    esi = 0u;
L_100ada97:;
E_100ada97:;
    if (((struct o_100446a0_v234 *)eax)->f_14 == ((struct o_10077950_v12 *)g_10480af0.a_0[(int32_t)((uint32_t)((int16_t)g_10485f7a.f_0_2))])->f_78)
    {
        ecx = g_10480af0.a_0[(int32_t)((uint32_t)((int16_t)g_10485f7a.f_0_2))];
        edx = ((struct o_100446a0_v234 *)eax)->f_14;
    }
    else
    {
        ecx = g_10480af0.a_0[(int32_t)((uint32_t)((int16_t)g_10485f7a.f_0_2))];
        edx = ((struct o_100446a0_v234 *)eax)->f_14;
    E_100adab1:;
        if (((struct o_100446a0_v238 *)eax)->f_18 == 0u)
        {
            eax = ((uint32_t)eax & 0xffff0000u) | ((struct o_100446a0_v238 *)eax)->f_18;
        }
        else
        {
            eax = ((uint32_t)eax & 0xffff0000u) | ((struct o_100446a0_v238 *)eax)->f_18;
        E_100adaba:;
            if (g_10480af0.a_0[(uint16_t)eax] == 0)
            {
                eax = g_10480af0.a_0[(uint16_t)eax];
            }
            else
            {
                eax = g_10480af0.a_0[(uint16_t)eax];
            E_100adaca:;
                if (((struct o_10057c20_v82 *)eax)->f_78 == edx)
                {
                E_100adacf:;
                    if (((struct o_100875d0_v2 *)eax)->f_1fa == 0u)
                    {
                        ecx = ((uint32_t)ecx & 0xffff0000u) | ((struct o_100875d0_v2 *)eax)->f_1fa;
                    }
                    else
                    {
                        ecx = ((uint32_t)ecx & 0xffff0000u) | ((struct o_100875d0_v2 *)eax)->f_1fa;
                    E_100adadb:;
                        if ((((struct o_10062900_v141 *)eax)->f_12c >> 0x16u) & 1u)
                        {
                            eax = ((struct o_10062900_v141 *)eax)->f_12c >> 0x16u;
                        }
                        else
                        {
                        E_100adae8:;
                            if (((uint32_t)arg1->f_4 & 0xff000000u) == 0x1000000u)
                            {
                            E_100adaf7:;
                                if (arg1->f_0 == (uint16_t)ecx)
                                {
                                E_100adb02:;
                                    esi = 2u;
                                }
                            }
                        E_100adb07:;
                            if (((uint32_t)arg2->f_4 & 0xff000000u) != 0x1000000u)
                            {
                                eax = (uint32_t)arg2->f_4 & 0xff000000u;
                            }
                            else
                            {
                            E_100adb16:;
                                if (arg2->f_0 != (uint16_t)ecx)
                                {
                                    eax = arg2->f_0;
                                    ecx = (uint16_t)ecx;
                                }
                                else
                                {
                                    eax = arg2->f_0;
                                    ecx = (uint16_t)ecx;
                                E_100adb23:;
                                    if (esi == 0)
                                    {
                                    E_100adb27:;
                                        esi = 3u;
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
    E_100adb2c:;
        if (edx == arg1->f_4)
        {
        E_100adb31:;
            esi = 2u;
        }
    E_100adb36:;
        if (edx == arg2->f_4)
        {
        E_100adb3b:;
            if (esi == 0)
            {
            E_100adb3f:;
                esi = 3u;
            }
        }
    }
E_100adb44:;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    t15 = (XI_AT(-20) NetCellFont_SelectNext((*out_edx), (*out_edx), &pnx_callee_eax, out_edx));
    t16 = (*out_ecx);
    t17 = (*out_edx);
    if (t15 != 0)
    {
        eax = t15;
        goto L_100ada97;
    }
    eax = t15;
    ecx = t16;
    edx = t17;
E_100adb51:;
    if (((int32_t)esi) <= 0)
    {
        goto L_100adb76;
    }
E_100adb55:;
    t18 = arg_0x10;
    t19 = arg_0xc;
    t20 = ((struct o_100ad950_v725 *)g_1048991c)->a_0[(int32_t)((uint32_t)esi)];
    *out_eax = g_1048991c;
    t21 = g_1048991c;
    {
        *out_edx = t19;
        t22 = gcConfGet((struct x_menu_conf1 *)arg5, t19, t18, (uintptr_t)t20, out_ecx, out_edx);
    }
    t23 = (*out_edx);
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    *out_edx = t23;
    return t22;
L_100adb76:;
E_100adb76:;
    *out_eax = eax;
    t24 = YkWndPartyLeader1_fn_100e8b80(5u, out_ecx, out_edx);
    if (t24 == 0)
    {
        goto L_100adc69;
    }
    eax = t24;
    esi = 0u;
L_100adb8a:;
E_100adb8a:;
    if (((struct o_10028cd0_v255 *)eax)->f_14 == ((struct o_10077950_v12 *)g_10480af0.a_0[(int32_t)((uint32_t)((int16_t)g_10485f7a.f_0_2))])->f_78)
    {
        ecx = g_10480af0.a_0[(int32_t)((uint32_t)((int16_t)g_10485f7a.f_0_2))];
        edx = ((struct o_10028cd0_v255 *)eax)->f_14;
    }
    else
    {
        ecx = g_10480af0.a_0[(int32_t)((uint32_t)((int16_t)g_10485f7a.f_0_2))];
        edx = ((struct o_10028cd0_v255 *)eax)->f_14;
    E_100adba4:;
        if (((struct o_100446a0_v238 *)eax)->f_18 == 0u)
        {
            eax = ((uint32_t)eax & 0xffff0000u) | ((struct o_100446a0_v238 *)eax)->f_18;
        }
        else
        {
            eax = ((uint32_t)eax & 0xffff0000u) | ((struct o_100446a0_v238 *)eax)->f_18;
        E_100adbad:;
            if (g_10480af0.a_0[(uint16_t)eax] == 0)
            {
                eax = g_10480af0.a_0[(uint16_t)eax];
            }
            else
            {
                eax = g_10480af0.a_0[(uint16_t)eax];
            E_100adbbd:;
                if (((struct o_10057c20_v82 *)eax)->f_78 == edx)
                {
                E_100adbc2:;
                    if (((struct o_100875d0_v2 *)eax)->f_1fa == 0u)
                    {
                        ecx = ((uint32_t)ecx & 0xffff0000u) | ((struct o_100875d0_v2 *)eax)->f_1fa;
                    }
                    else
                    {
                        ecx = ((uint32_t)ecx & 0xffff0000u) | ((struct o_100875d0_v2 *)eax)->f_1fa;
                    E_100adbce:;
                        if ((((struct o_10062900_v141 *)eax)->f_12c >> 0x16u) & 1u)
                        {
                            eax = ((struct o_10062900_v141 *)eax)->f_12c >> 0x16u;
                        }
                        else
                        {
                        E_100adbdb:;
                            if (((uint32_t)arg1->f_4 & 0xff000000u) == 0x1000000u)
                            {
                            E_100adbea:;
                                if (arg1->f_0 == (uint16_t)ecx)
                                {
                                E_100adbf5:;
                                    esi = 4u;
                                }
                            }
                        E_100adbfa:;
                            if (((uint32_t)arg2->f_4 & 0xff000000u) != 0x1000000u)
                            {
                                eax = (uint32_t)arg2->f_4 & 0xff000000u;
                            }
                            else
                            {
                            E_100adc09:;
                                if (arg2->f_0 != (uint16_t)ecx)
                                {
                                    eax = arg2->f_0;
                                    ecx = (uint16_t)ecx;
                                }
                                else
                                {
                                    eax = arg2->f_0;
                                    ecx = (uint16_t)ecx;
                                E_100adc16:;
                                    if (esi == 0)
                                    {
                                    E_100adc1a:;
                                        esi = 5u;
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
    E_100adc1f:;
        if (edx == arg1->f_4)
        {
        E_100adc24:;
            esi = 4u;
        }
    E_100adc29:;
        if (edx == arg2->f_4)
        {
        E_100adc2e:;
            if (esi == 0)
            {
            E_100adc32:;
                esi = 5u;
            }
        }
    }
E_100adc37:;
    *out_eax = eax;
    t25 = (XI_AT(-20) NetCellFont_SelectNext((*out_edx), (*out_edx), &pnx_callee_eax, out_edx));
    if (t25 != 0)
    {
        eax = t25;
        goto L_100adb8a;
    }
E_100adc44:;
    if (((int32_t)esi) <= 0)
    {
        goto L_100adc69;
    }
E_100adc48:;
    t26 = arg_0x10;
    t27 = arg_0xc;
    t28 = ((struct o_100ad950_v725 *)g_1048991c)->a_0[(int32_t)((uint32_t)esi)];
    *out_eax = g_1048991c;
    t29 = g_1048991c;
    {
        *out_edx = t27;
        t30 = gcConfGet((struct x_menu_conf1 *)arg5, t27, t26, (uintptr_t)t28, out_ecx, out_edx);
    }
    t31 = (*out_edx);
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    *out_edx = t31;
    return t30;
L_100adc69:;
E_100adc69:;
    if (((uint32_t)arg1->f_4 & 0xff000000u) != 0x1000000u)
    {
        goto L_100add11;
    }
E_100adc7e:;
    if (g_10480af0.a_0[(int32_t)((uint32_t)arg1->f_0)] == 0)
    {
        goto L_100add11;
    }
    eax = g_10480af0.a_0[(int32_t)((uint32_t)arg1->f_0)];
E_100adc8f:;
    if (!((((struct o_10084a80_v2 *)eax)->f_120 >> 0xdu) & 1u))
    {
        goto L_100add11;
    }
    ecx = ((struct o_10084a80_v2 *)eax)->f_120 >> 0xdu;
E_100adc9d:;
    if (((struct o_1004e8d0_v9170 *)eax)->f_188 == 0u)
    {
        goto L_100add11;
    }
    esi = ((struct o_1004e8d0_v9170 *)eax)->f_188;
E_100adca7:;
    if (g_10480af0.a_0[(int32_t)((uint32_t)((int16_t)g_10485f7a.f_0_2))] == 0)
    {
        eax = g_10480af0.a_0[(int32_t)((uint32_t)((int16_t)g_10485f7a.f_0_2))];
        edx = (uint32_t)((int16_t)g_10485f7a.f_0_2);
        goto L_100adcf1;
    }
    eax = g_10480af0.a_0[(int32_t)((uint32_t)((int16_t)g_10485f7a.f_0_2))];
    edx = (uint32_t)((int16_t)g_10485f7a.f_0_2);
E_100adcb9:;
    if (((struct o_1008db40_v802 *)eax)->f_18c == 0u)
    {
        ecx = ((struct o_1008db40_v802 *)eax)->f_18c;
        goto L_100adcf1;
    }
    ecx = ((struct o_1008db40_v802 *)eax)->f_18c;
E_100adcc3:;
    if ((((struct o_10076ff0_v2114 *)eax)->f_130 >> 0x19u) & 1u)
    {
        eax = ((struct o_10076ff0_v2114 *)eax)->f_130 >> 0x19u;
        goto L_100adcf1;
    }
E_100adcd0:;
    t32 = arg_0x10;
    t33 = arg_0xc;
    t34 = ((struct o_100ad950_v725 *)g_1048991c)->f_18;
    *out_eax = g_1048991c;
    t35 = g_1048991c;
    {
        *out_edx = t33;
        t36 = gcConfGet((struct x_menu_conf1 *)arg5, t33, t32, t34, out_ecx, out_edx);
    }
    t37 = (*out_edx);
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    *out_edx = t37;
    return t36;
L_100adcf1:;
E_100adcf1:;
    *out_eax = eax;
    *out_edx = edx;
    t38 = YkWndPartyLeader1_fn_100e8b80(0u, out_ecx, out_edx);
    t39 = (*out_ecx);
    t40 = (*out_edx);
    if (t38 == 0)
    {
        goto L_100add11;
    }
    eax = t38;
    ecx = t39;
    edx = t40;
L_100adcff:;
E_100adcff:;
    if (((struct o_10028cd0_v255 *)eax)->f_14 == esi)
    {
        goto L_100adda2;
    }
E_100add08:;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    t41 = (XI_AT(-20) NetCellFont_SelectNext((*out_edx), (*out_edx), &pnx_callee_eax, out_edx));
    t42 = (*out_ecx);
    t43 = (*out_edx);
    if (t41 != 0)
    {
        eax = t41;
        ecx = t42;
        edx = t43;
        goto L_100adcff;
    }
L_100add11:;
E_100add11:;
    if (((uint32_t)arg2->f_4 & 0xff000000u) != 0x1000000u)
    {
        goto L_100adde0;
    }
E_100add24:;
    if (g_10480af0.a_0[(int32_t)((uint32_t)arg2->f_0)] == 0)
    {
        goto L_100adde0;
    }
    eax = g_10480af0.a_0[(int32_t)((uint32_t)arg2->f_0)];
    ecx = arg2->f_0;
E_100add36:;
    if (!((((struct o_10084a80_v2 *)eax)->f_120 >> 0xdu) & 1u))
    {
        goto L_100adde0;
    }
    edx = ((struct o_10084a80_v2 *)eax)->f_120 >> 0xdu;
E_100add48:;
    if (((struct o_1004e8d0_v9170 *)eax)->f_188 == 0u)
    {
        goto L_100adde0;
    }
    esi = ((struct o_1004e8d0_v9170 *)eax)->f_188;
E_100add56:;
    if (g_10480af0.a_0[(int32_t)((uint32_t)((int16_t)g_10485f7a.f_0_2))] == 0)
    {
        eax = g_10480af0.a_0[(int32_t)((uint32_t)((int16_t)g_10485f7a.f_0_2))];
        goto L_100addc4;
    }
    eax = g_10480af0.a_0[(int32_t)((uint32_t)((int16_t)g_10485f7a.f_0_2))];
E_100add68:;
    if (((struct o_1008db40_v802 *)eax)->f_18c == 0u)
    {
        ecx = ((struct o_1008db40_v802 *)eax)->f_18c;
        goto L_100addc4;
    }
E_100add72:;
    if ((((struct o_10076ff0_v2114 *)eax)->f_130 >> 0x19u) & 1u)
    {
        ecx = ((struct o_10076ff0_v2114 *)eax)->f_130 >> 0x19u;
        goto L_100addc4;
    }
E_100add80:;
    t49 = arg_0x10;
    t50 = arg_0xc;
    t51 = ((struct o_100ad950_v725 *)g_1048991c)->f_1c;
    *out_eax = t50;
    {
        *out_edx = t51;
        t52 = gcConfGet((struct x_menu_conf1 *)arg5, t50, t49, t51, out_ecx, out_edx);
    }
    t53 = (*out_edx);
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    *out_edx = t53;
    return t52;
L_100adda2:;
E_100adda2:;
    t44 = arg_0x10;
    t45 = arg_0xc;
    t46 = ((struct o_100ad950_v725 *)g_1048991c)->f_18;
    *out_eax = t45;
    {
        *out_edx = t46;
        t47 = gcConfGet((struct x_menu_conf1 *)arg5, t45, t44, t46, out_ecx, out_edx);
    }
    t48 = (*out_edx);
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    *out_edx = t48;
    return t47;
L_100addc4:;
E_100addc4:;
    *out_eax = eax;
    *out_edx = edx;
    t54 = YkWndPartyLeader1_fn_100e8b80(0u, out_ecx, out_edx);
    t55 = (*out_ecx);
    t56 = (*out_edx);
    if (t54 == 0)
    {
        goto L_100adde0;
    }
    eax = t54;
    ecx = t55;
    edx = t56;
L_100addd2:;
E_100addd2:;
    if (((struct o_10028cd0_v255 *)eax)->f_14 == esi)
    {
        goto L_100ade0d;
    }
E_100addd7:;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    t57 = (XI_AT(-20) NetCellFont_SelectNext((*out_edx), (*out_edx), &pnx_callee_eax, out_edx));
    t58 = (*out_ecx);
    t59 = (*out_edx);
    if (t57 != 0)
    {
        eax = t57;
        ecx = t58;
        edx = t59;
        goto L_100addd2;
    }
L_100adde0:;
E_100adde0:;
    if (((uint32_t)arg1->f_4 & 0xff000000u) != 0u)
    {
        goto L_100ade2f;
    }
E_100addec:;
    t66 = arg_0x10;
    t67 = arg_0xc;
    t68 = ((struct o_100ad950_v725 *)g_1048991c)->f_20;
    *out_eax = g_1048991c;
    t69 = g_1048991c;
    {
        *out_edx = t67;
        t70 = gcConfGet((struct x_menu_conf1 *)arg5, t67, t66, (uintptr_t)t68, out_ecx, out_edx);
    }
    t71 = (*out_edx);
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    *out_edx = t71;
    return t70;
L_100ade0d:;
E_100ade0d:;
    t60 = arg_0x10;
    t61 = arg_0xc;
    t62 = ((struct o_100ad950_v725 *)g_1048991c)->f_1c;
    *out_eax = t62;
    t63 = g_1048991c;
    {
        *out_edx = t63;
        t64 = gcConfGet((struct x_menu_conf1 *)arg5, t61, t60, t62, out_ecx, out_edx);
    }
    t65 = (*out_edx);
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    *out_edx = t65;
    return t64;
L_100ade2f:;
E_100ade2f:;
    if (((uint32_t)arg2->f_4 & 0xff000000u) != 0u)
    {
        goto L_100ade56;
    }
E_100ade34:;
    t72 = arg_0x10;
    t73 = arg_0xc;
    t74 = ((struct o_100ad950_v725 *)g_1048991c)->f_24;
    *out_eax = t73;
    {
        *out_edx = t74;
        t75 = gcConfGet((struct x_menu_conf1 *)arg5, t73, t72, t74, out_ecx, out_edx);
    }
    t76 = (*out_edx);
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    *out_edx = t76;
    return t75;
L_100ade56:;
E_100ade56:;
    t81 = arg_0x10;
    t82 = arg_0xc;
    t83 = ((struct o_100ad950_v725 *)g_1048991c)->f_28;
    *out_eax = (uintptr_t)t83;
    t84 = g_1048991c;
    {
        *out_edx = t84;
        t85 = gcConfGet((struct x_menu_conf1 *)arg5, t82, t81, (uintptr_t)t83, out_ecx, out_edx);
    }
    t86 = (*out_edx);
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    *out_edx = t86;
    return t85;
}

#undef l_10
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define MessageFilter(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21) ((uint32_t)(uintptr_t)(XI_SP(a12) MessageFilter(((a0) == 0x100ad970u ? 1u : (a0) == 0x100ad991u ? 2u : (a0) == 0x100ad9a2u ? 3u : (a0) == 0x100ad9aeu ? 4u : (a0) == 0x100ad9c0u ? 5u : (a0) == 0x100ad9cbu ? 6u : (a0) == 0x100ad9eau ? 7u : (a0) == 0x100ad9f9u ? 8u : (a0) == 0x100ada04u ? 9u : (a0) == 0x100ada11u ? 10u : (a0) == 0x100ada34u ? 11u : (a0) == 0x100ada38u ? 12u : (a0) == 0x100ada3cu ? 13u : (a0) == 0x100ada4du ? 14u : (a0) == 0x100ada58u ? 15u : (a0) == 0x100ada65u ? 16u : (a0) == 0x100ada84u ? 17u : (a0) == 0x100ada97u ? 18u : (a0) == 0x100adab1u ? 19u : (a0) == 0x100adabau ? 20u : (a0) == 0x100adacau ? 21u : (a0) == 0x100adacfu ? 22u : (a0) == 0x100adadbu ? 23u : (a0) == 0x100adae8u ? 24u : (a0) == 0x100adaf7u ? 25u : (a0) == 0x100adb02u ? 26u : (a0) == 0x100adb07u ? 27u : (a0) == 0x100adb16u ? 28u : (a0) == 0x100adb23u ? 29u : (a0) == 0x100adb27u ? 30u : (a0) == 0x100adb2cu ? 31u : (a0) == 0x100adb31u ? 32u : (a0) == 0x100adb36u ? 33u : (a0) == 0x100adb3bu ? 34u : (a0) == 0x100adb3fu ? 35u : (a0) == 0x100adb44u ? 36u : (a0) == 0x100adb51u ? 37u : (a0) == 0x100adb55u ? 38u : (a0) == 0x100adb76u ? 39u : (a0) == 0x100adb8au ? 40u : (a0) == 0x100adba4u ? 41u : (a0) == 0x100adbadu ? 42u : (a0) == 0x100adbbdu ? 43u : (a0) == 0x100adbc2u ? 44u : (a0) == 0x100adbceu ? 45u : (a0) == 0x100adbdbu ? 46u : (a0) == 0x100adbeau ? 47u : (a0) == 0x100adbf5u ? 48u : (a0) == 0x100adbfau ? 49u : (a0) == 0x100adc09u ? 50u : (a0) == 0x100adc16u ? 51u : (a0) == 0x100adc1au ? 52u : (a0) == 0x100adc1fu ? 53u : (a0) == 0x100adc24u ? 54u : (a0) == 0x100adc29u ? 55u : (a0) == 0x100adc2eu ? 56u : (a0) == 0x100adc32u ? 57u : (a0) == 0x100adc37u ? 58u : (a0) == 0x100adc44u ? 59u : (a0) == 0x100adc48u ? 60u : (a0) == 0x100adc69u ? 61u : (a0) == 0x100adc7eu ? 62u : (a0) == 0x100adc8fu ? 63u : (a0) == 0x100adc9du ? 64u : (a0) == 0x100adca7u ? 65u : (a0) == 0x100adcb9u ? 66u : (a0) == 0x100adcc3u ? 67u : (a0) == 0x100adcd0u ? 68u : (a0) == 0x100adcf1u ? 69u : (a0) == 0x100adcffu ? 70u : (a0) == 0x100add08u ? 71u : (a0) == 0x100add11u ? 72u : (a0) == 0x100add24u ? 73u : (a0) == 0x100add36u ? 74u : (a0) == 0x100add48u ? 75u : (a0) == 0x100add56u ? 76u : (a0) == 0x100add68u ? 77u : (a0) == 0x100add72u ? 78u : (a0) == 0x100add80u ? 79u : (a0) == 0x100adda2u ? 80u : (a0) == 0x100addc4u ? 81u : (a0) == 0x100addd2u ? 82u : (a0) == 0x100addd7u ? 83u : (a0) == 0x100adde0u ? 84u : (a0) == 0x100addecu ? 85u : (a0) == 0x100ade0du ? 86u : (a0) == 0x100ade2fu ? 87u : (a0) == 0x100ade34u ? 88u : (a0) == 0x100ade56u ? 89u : 0u), (uint8_t *)(uintptr_t)(a1), (struct o_100ad950_2 *)(uintptr_t)(a2), (struct o_100ad950_2 *)(uintptr_t)(a3), (a4), (a5), (a6), (uintptr_t)(uintptr_t)(a7), (a8), (a9), (a10), (uintptr_t)(uintptr_t)(a11), (uintptr_t)(uintptr_t)(a13), (uintptr_t)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20), (uintptr_t *)(uintptr_t)(a21))))
