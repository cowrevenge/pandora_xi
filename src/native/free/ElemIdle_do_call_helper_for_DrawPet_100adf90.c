/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100adf90 */
#define XI_TYPED
#include "ElemIdle_do_call_helper_for_DrawPet_100adf90.h"
#include "CTkSubWindow_CTkSubWindow_call_helper_for_DrawPet_101cc510.h"
#include "NetCellFont_SelectNext_100e8c70.h"
#include "XiActor_get_target_actor_1008e220.h"
#include "XiAtelBuff_fn_1008e130_1008e130.h"
#include "YkWndPartyLeader1_fn_100e8b80_100e8b80.h"

uintptr_t ElemIdle_do_call_helper_for_DrawPet(uint32_t pnx_entry, struct o_100adf90_1 *arg2, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t machine_ebp, uintptr_t machine_ebx, uintptr_t machine_edi, uintptr_t machine_esi, uintptr_t arg_0x4, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_1c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_1c;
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
    uintptr_t loc_8;
    uint32_t loc_c;
    uint32_t t1;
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
    uintptr_t t20;
    uintptr_t t21;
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
    uint32_t t5;
    uintptr_t t50;
    uintptr_t t51;
    uintptr_t t52;
    uintptr_t t53;
    uintptr_t t54;
    uintptr_t t55;
    uintptr_t t56;
    uintptr_t t6;
    struct o_1003c7d0_v16 *t7;
    uintptr_t t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            in_edx = (*out_edx);
            in_ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebx = l_10.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_100adfb0;
        case 2:
            eax = (*out_eax);
            in_edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebx = l_10.f_0;
            loc_c = l_c.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_100adfb7;
        case 3:
            eax = (*out_eax);
            in_edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebx = l_10.f_0;
            loc_c = l_c.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_100adfbe;
        case 4:
            in_edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebx = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_100adfc6;
        case 5:
            eax = (*out_eax);
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebx = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_100adfd1;
        case 6:
            eax = (*out_eax);
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebx = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_100adfd8;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_ebp = l_1c.f_0;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebx = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_1c.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_100adfe8;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_ebp = l_1c.f_0;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebx = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_1c.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_100adffa;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_ebp = l_1c.f_0;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebx = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_1c.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_100adffe;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_ebp = l_1c.f_0;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebx = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_1c.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_100ae006;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_ebp = l_1c.f_0;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebx = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_1c.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_100ae00e;
        case 12:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebx = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_100ae013;
        case 13:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebx = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_100ae021;
        case 14:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebx = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_100ae02b;
        case 15:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebx = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_100ae032;
        case 16:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebx = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_100ae036;
        case 17:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebx = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_100ae041;
        case 18:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebx = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_100ae04c;
        case 19:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebx = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_100ae055;
        case 20:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebx = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_100ae063;
        case 21:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebx = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_100ae068;
        case 22:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebx = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_100ae071;
        case 23:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebx = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_100ae073;
        case 24:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebx = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_100ae07d;
        case 25:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebx = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_100ae084;
        case 26:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebx = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_100ae092;
        case 27:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebx = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_100ae097;
        case 28:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebx = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_100ae0a0;
        case 29:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebx = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_100ae0aa;
        case 30:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            esi = machine_esi;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebx = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_100ae0b9;
        case 31:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            esi = machine_esi;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebx = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_100ae0c7;
        case 32:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            esi = machine_esi;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebx = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_100ae0cb;
        case 33:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebx = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_100ae0d3;
        case 34:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebx = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_100ae0dc;
        case 35:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebx = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_100ae0e0;
        case 36:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebx = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_100ae0e8;
        case 37:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebx = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_100ae0f5;
        case 38:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebx = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_100ae0f8;
        case 39:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebx = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_100ae0fd;
        case 40:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebx = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_100ae101;
        case 41:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebx = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_100ae10c;
        case 42:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebx = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_100ae117;
        case 43:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebx = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_100ae120;
        case 44:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebx = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_100ae12e;
        case 45:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebx = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_100ae139;
        case 46:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebx = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_100ae142;
        case 47:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebx = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_100ae144;
        case 48:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebx = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_100ae147;
        case 49:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebx = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_100ae14c;
        case 50:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebx = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_100ae15a;
        case 51:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebx = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_100ae15e;
        case 52:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebx = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_100ae163;
        case 53:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebx = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_100ae16c;
        case 54:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebx = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_100ae16f;
        default:
            break;
    }
    if (arg_0x4 == 0)
    {
        ebx = 0u;
        esi = 0u;
        edi = arg_0x4;
        loc_c = 0u;
    }
    else
    {
        edi = arg_0x4;
    E_100adfb0:;
        if (((struct o_1002c990_v205 *)edi)->f_70 == 0u)
        {
            ebx = 0u;
            esi = ((struct o_1002c990_v205 *)edi)->f_70;
            loc_c = 0u;
        }
        else
        {
            esi = ((struct o_1002c990_v205 *)edi)->f_70;
        E_100adfb7:;
            t1 = ((struct o_10057c20_v82 *)esi)->f_78;
            ebx = t1;
            loc_c = t1;
        }
    }
E_100adfbe:;
    if (arg2 == 0)
    {
        eax = (uintptr_t)arg2;
        edx = in_edx;
        loc_8 = 0u;
        loc_4 = 0u;
    }
    else
    {
    E_100adfc6:;
        t2 = arg2->f_70;
        if (arg2->f_70 == 0)
        {
            eax = t2;
            edx = in_edx;
            loc_8 = t2;
            loc_4 = 0u;
        }
        else
        {
            eax = t2;
            loc_8 = t2;
        E_100adfd1:;
            t3 = ((struct o_10057c20_v82 *)eax)->f_78;
            edx = t3;
            loc_4 = t3;
        }
    }
E_100adfd8:;
    arg_0x4 = 0u;
    *out_ecx = 0u;
    *out_edx = edx;
    t4 = (uintptr_t)CTkSubWindow_CTkSubWindow_call_helper_for_DrawPet(eax, out_ecx, out_edx);
    t5 = (uint32_t)(*out_ecx);
    t6 = (*out_edx);
    if (edi == 0)
    {
        eax = t4;
        ecx = t5;
        edx = t6;
        ebp = t4;
        goto L_100adffa;
    }
    edx = t6;
    ebp = t4;
E_100adfe8:;
    *out_eax = (uintptr_t)(*((struct o_1003c7d0_v16 **)edi));
    *out_edx = edx;
    t7 = *((struct o_1003c7d0_v16 **)edi);
    t8 = XI_CALL_AT(-28, (uintptr_t)t7->f_304, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_1003c7d0_v16 **)edi), (uintptr_t)0u, 0u);
    t9 = (*out_ecx);
    t10 = (*out_edx);
    if (((uint8_t)t8) != 0u)
    {
        eax = t8;
        ecx = t9;
        edx = t10;
        ebx = loc_c;
        goto L_100ae006;
    }
    eax = t8;
    ecx = t9;
    edx = t10;
    ebx = loc_c;
L_100adffa:;
E_100adffa:;
    if (ebp == 0)
    {
        goto L_100ae00e;
    }
E_100adffe:;
    if (((struct o_1004e8d0_v14810 *)ebp)->f_a0 != edi)
    {
        goto L_100ae00e;
    }
L_100ae006:;
E_100ae006:;
    arg_0x4 = 1u;
L_100ae00e:;
E_100ae00e:;
    if (esi != 0)
    {
    E_100ae013:;
        if (!((((struct o_10084a80_v2 *)esi)->f_120 >> 0xdu) & 1u))
        {
            ecx = ((struct o_10084a80_v2 *)esi)->f_120 >> 0xdu;
        }
        else
        {
            ecx = ((struct o_10084a80_v2 *)esi)->f_120 >> 0xdu;
        E_100ae021:;
            t11 = ((uint32_t)arg_0x4 & 0xffffff00u) | ((uint8_t)((uint32_t)arg_0x4 | 2u));
            arg_0x4 = t11;
            eax = t11;
        }
    }
E_100ae02b:;
    if ((((uint8_t)arg_0x4) & 3u) == 0u)
    {
    E_100ae032:;
        if (esi == 0)
        {
            goto L_100ae055;
        }
    E_100ae036:;
        *out_edx = edx;
        {
            pnx_callee_eax = eax;
            t12 = (XiAtelBuff_fn_1008e130((struct o_1008e130_0 *)esi, &pnx_callee_eax), pnx_callee_eax);
        }
        t13 = (*out_ecx);
        t14 = (*out_edx);
        if (((uint8_t)t12) == 0u)
        {
            eax = t12;
            ecx = t13;
            edx = t14;
            goto L_100ae055;
        }
        eax = t12;
        edx = t14;
    E_100ae041:;
        *out_eax = eax;
        *out_edx = edx;
        t15 = (XiActor_get_target_actor((struct o_1008e220_0 *)((struct o_1007a4c0_v217 *)esi), &pnx_callee_eax), pnx_callee_eax);
        t16 = (*out_ecx);
        t17 = (*out_edx);
        if (t15 == 0)
        {
            eax = t15;
            ecx = t16;
            edx = t17;
            goto L_100ae055;
        }
        eax = t15;
        ecx = t16;
        edx = t17;
    E_100ae04c:;
        if ((((struct o_10083430_v411 *)eax)->f_1d0 & 4u) != 0u)
        {
            goto L_100ae073;
        }
    L_100ae055:;
    E_100ae055:;
        *out_eax = eax;
        *out_edx = edx;
        t18 = YkWndPartyLeader1_fn_100e8b80(0u, out_ecx, out_edx);
        t19 = (*out_ecx);
        t20 = (*out_edx);
        if (t18 == 0)
        {
            eax = t18;
            ecx = t19;
            edx = t20;
            goto L_100ae07d;
        }
        eax = t18;
        ecx = t19;
        edx = t20;
    L_100ae063:;
    E_100ae063:;
        if (((struct o_10028cd0_v255 *)eax)->f_14 == ebx)
        {
            goto L_100ae073;
        }
    E_100ae068:;
        *out_eax = eax;
        *out_ecx = ecx;
        *out_edx = edx;
        t21 = (XI_AT(-28) NetCellFont_SelectNext((*out_edx), (*out_edx), &pnx_callee_eax, out_edx));
        t22 = (*out_ecx);
        t23 = (*out_edx);
        if (t21 != 0)
        {
            eax = t21;
            ecx = t22;
            edx = t23;
            goto L_100ae063;
        }
        eax = t21;
        ecx = t22;
        edx = t23;
    E_100ae071:;
    L_100ae07d:;
    E_100ae07d:;
        if ((((uint8_t)arg_0x4) & 3u) == 0u)
        {
        E_100ae084:;
            *out_eax = eax;
            *out_edx = edx;
            t25 = YkWndPartyLeader1_fn_100e8b80(0u, out_ecx, out_edx);
            t26 = (*out_ecx);
            t27 = (*out_edx);
            if (t25 == 0)
            {
                ecx = t26;
                edx = t27;
                goto L_100ae0a0;
            }
            eax = t25;
            ecx = t26;
            edx = t27;
        L_100ae092:;
        E_100ae092:;
            if (((struct o_10028cd0_v255 *)eax)->f_14 == ebx)
            {
                goto L_100ae0aa;
            }
        E_100ae097:;
            *out_eax = eax;
            *out_ecx = ecx;
            *out_edx = edx;
            t28 = (XI_AT(-28) NetCellFont_SelectNext((*out_edx), (*out_edx), &pnx_callee_eax, out_edx));
            t29 = (*out_ecx);
            t30 = (*out_edx);
            if (t28 != 0)
            {
                eax = t28;
                ecx = t29;
                edx = t30;
                goto L_100ae092;
            }
            ecx = t29;
            edx = t30;
        L_100ae0a0:;
        E_100ae0a0:;
            t31 = ((uint32_t)arg_0x4 & 0xffffff00u) | ((uint8_t)((uint32_t)arg_0x4 | 8u));
            arg_0x4 = t31;
            eax = t31;
        }
    }
L_100ae0aa:;
E_100ae0aa:;
    *out_ecx = ecx;
    *out_edx = edx;
    t32 = (uintptr_t)CTkSubWindow_CTkSubWindow_call_helper_for_DrawPet(eax, out_ecx, out_edx);
    t33 = (*out_ecx);
    t34 = (*out_edx);
    if (arg2 == 0)
    {
        eax = t32;
        ecx = t33;
        edx = t34;
        esi = t32;
        goto L_100ae0c7;
    }
    eax = t32;
    esi = t32;
E_100ae0b9:;
    *out_eax = eax;
    *out_edx = arg2->f_0;
    t35 = arg2->f_0;
    t36 = XI_CALL_AT(-24, (uintptr_t)((struct o_100adf90_v535 *)t35)->f_304, 0x12u, (uintptr_t)0u, (uintptr_t)arg2, (uintptr_t)0u, 0u);
    t37 = (*out_ecx);
    t38 = (*out_edx);
    if (((uint8_t)t36) != 0u)
    {
        eax = t36;
        ecx = t37;
        edx = t38;
        goto L_100ae0d3;
    }
    eax = t36;
    ecx = t37;
    edx = t38;
L_100ae0c7:;
E_100ae0c7:;
    if (esi == 0)
    {
        goto L_100ae0dc;
    }
E_100ae0cb:;
    if (((struct o_100adf90_v547 *)esi)->f_a0 != (uintptr_t)arg2)
    {
        goto L_100ae0dc;
    }
L_100ae0d3:;
E_100ae0d3:;
    ebx = (uint32_t)arg_0x4 | 0x10u;
L_100ae0e0:;
E_100ae0e0:;
    if (loc_8 == 0)
    {
        esi = loc_8;
    }
    else
    {
        esi = loc_8;
    E_100ae0e8:;
        if (!((((struct o_10084a80_v2 *)esi)->f_120 >> 0xdu) & 1u))
        {
            eax = ((struct o_10084a80_v2 *)esi)->f_120 >> 0xdu;
        }
        else
        {
            eax = ((struct o_10084a80_v2 *)esi)->f_120 >> 0xdu;
        E_100ae0f5:;
            ebx = (uint32_t)ebx | 0x20u;
        }
    }
E_100ae0f8:;
    if (((uint32_t)ebx & 0x30u) == 0u)
    {
    E_100ae0fd:;
        if (esi == 0)
        {
            goto L_100ae120;
        }
    E_100ae101:;
        *out_edx = edx;
        {
            pnx_callee_eax = eax;
            t39 = (XiAtelBuff_fn_1008e130((struct o_1008e130_0 *)esi, &pnx_callee_eax), pnx_callee_eax);
        }
        t40 = (*out_ecx);
        t41 = (*out_edx);
        if (((uint8_t)t39) == 0u)
        {
            eax = t39;
            ecx = t40;
            edx = t41;
            goto L_100ae120;
        }
        eax = t39;
        edx = t41;
    E_100ae10c:;
        *out_eax = eax;
        *out_edx = edx;
        t42 = (XiActor_get_target_actor((struct o_1008e220_0 *)((struct o_1007a4c0_v217 *)esi), &pnx_callee_eax), pnx_callee_eax);
        t43 = (*out_ecx);
        t44 = (*out_edx);
        if (t42 == 0)
        {
            eax = t42;
            ecx = t43;
            edx = t44;
            goto L_100ae120;
        }
        eax = t42;
        ecx = t43;
        edx = t44;
    E_100ae117:;
        if ((((struct o_10083430_v411 *)eax)->f_1d0 & 4u) != 0u)
        {
            goto L_100ae144;
        }
    L_100ae120:;
    E_100ae120:;
        *out_eax = eax;
        *out_edx = edx;
        t45 = YkWndPartyLeader1_fn_100e8b80(0u, out_ecx, out_edx);
        t46 = (*out_ecx);
        t47 = (*out_edx);
        if (t45 == 0)
        {
            eax = t45;
            ecx = t46;
            edx = t47;
            goto L_100ae147;
        }
        eax = t45;
        edx = t47;
    L_100ae12e:;
    E_100ae12e:;
        if (((struct o_10028cd0_v255 *)eax)->f_14 == loc_4)
        {
            ecx = ((struct o_10028cd0_v255 *)eax)->f_14;
            eax = loc_4;
            goto L_100ae144;
        }
        ecx = ((struct o_10028cd0_v255 *)eax)->f_14;
        eax = loc_4;
    E_100ae139:;
        *out_eax = eax;
        *out_ecx = ecx;
        *out_edx = edx;
        t48 = (XI_AT(-28) NetCellFont_SelectNext((*out_edx), (*out_edx), &pnx_callee_eax, out_edx));
        t49 = (*out_ecx);
        t50 = (*out_edx);
        if (t48 != 0)
        {
            eax = t48;
            edx = t50;
            goto L_100ae12e;
        }
        eax = t48;
        ecx = t49;
        edx = t50;
    E_100ae142:;
    L_100ae147:;
    E_100ae147:;
        if (((uint32_t)ebx & 0x30u) == 0u)
        {
        E_100ae14c:;
            *out_eax = eax;
            *out_edx = edx;
            t51 = YkWndPartyLeader1_fn_100e8b80(0u, out_ecx, out_edx);
            t52 = (*out_ecx);
            t53 = (*out_edx);
            if (t51 == 0)
            {
                goto L_100ae16c;
            }
            eax = t51;
            ecx = t52;
            edx = t53;
        E_100ae15a:;
            esi = loc_4;
        L_100ae15e:;
        E_100ae15e:;
            if (((struct o_10028cd0_v255 *)eax)->f_14 == esi)
            {
                goto L_100ae16f;
            }
        E_100ae163:;
            *out_eax = eax;
            *out_ecx = ecx;
            *out_edx = edx;
            t54 = (XI_AT(-28) NetCellFont_SelectNext((*out_edx), (*out_edx), &pnx_callee_eax, out_edx));
            t55 = (*out_ecx);
            t56 = (*out_edx);
            if (t54 != 0)
            {
                eax = t54;
                ecx = t55;
                edx = t56;
                goto L_100ae15e;
            }
        L_100ae16c:;
        E_100ae16c:;
            ebx = ((uint32_t)ebx & 0xffffff00u) | ((uint8_t)((uint32_t)ebx | 0x80u));
        }
    }
L_100ae16f:;
E_100ae16f:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return ebx;
L_100ae073:;
E_100ae073:;
    t24 = ((uint32_t)arg_0x4 & 0xffffff00u) | ((uint8_t)((uint32_t)arg_0x4 | 4u));
    arg_0x4 = t24;
    eax = t24;
    goto L_100ae07d;
L_100ae0dc:;
E_100ae0dc:;
    ebx = arg_0x4;
    goto L_100ae0e0;
L_100ae144:;
E_100ae144:;
    ebx = (uint32_t)ebx | 0x40u;
    goto L_100ae147;
    return 0u;
}

#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define ElemIdle_do_call_helper_for_DrawPet(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19) ((uint32_t)(uintptr_t)(XI_SP(a11) ElemIdle_do_call_helper_for_DrawPet(((a0) == 0x100adfb0u ? 1u : (a0) == 0x100adfb7u ? 2u : (a0) == 0x100adfbeu ? 3u : (a0) == 0x100adfc6u ? 4u : (a0) == 0x100adfd1u ? 5u : (a0) == 0x100adfd8u ? 6u : (a0) == 0x100adfe8u ? 7u : (a0) == 0x100adffau ? 8u : (a0) == 0x100adffeu ? 9u : (a0) == 0x100ae006u ? 10u : (a0) == 0x100ae00eu ? 11u : (a0) == 0x100ae013u ? 12u : (a0) == 0x100ae021u ? 13u : (a0) == 0x100ae02bu ? 14u : (a0) == 0x100ae032u ? 15u : (a0) == 0x100ae036u ? 16u : (a0) == 0x100ae041u ? 17u : (a0) == 0x100ae04cu ? 18u : (a0) == 0x100ae055u ? 19u : (a0) == 0x100ae063u ? 20u : (a0) == 0x100ae068u ? 21u : (a0) == 0x100ae071u ? 22u : (a0) == 0x100ae073u ? 23u : (a0) == 0x100ae07du ? 24u : (a0) == 0x100ae084u ? 25u : (a0) == 0x100ae092u ? 26u : (a0) == 0x100ae097u ? 27u : (a0) == 0x100ae0a0u ? 28u : (a0) == 0x100ae0aau ? 29u : (a0) == 0x100ae0b9u ? 30u : (a0) == 0x100ae0c7u ? 31u : (a0) == 0x100ae0cbu ? 32u : (a0) == 0x100ae0d3u ? 33u : (a0) == 0x100ae0dcu ? 34u : (a0) == 0x100ae0e0u ? 35u : (a0) == 0x100ae0e8u ? 36u : (a0) == 0x100ae0f5u ? 37u : (a0) == 0x100ae0f8u ? 38u : (a0) == 0x100ae0fdu ? 39u : (a0) == 0x100ae101u ? 40u : (a0) == 0x100ae10cu ? 41u : (a0) == 0x100ae117u ? 42u : (a0) == 0x100ae120u ? 43u : (a0) == 0x100ae12eu ? 44u : (a0) == 0x100ae139u ? 45u : (a0) == 0x100ae142u ? 46u : (a0) == 0x100ae144u ? 47u : (a0) == 0x100ae147u ? 48u : (a0) == 0x100ae14cu ? 49u : (a0) == 0x100ae15au ? 50u : (a0) == 0x100ae15eu ? 51u : (a0) == 0x100ae163u ? 52u : (a0) == 0x100ae16cu ? 53u : (a0) == 0x100ae16fu ? 54u : 0u), (struct o_100adf90_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (uintptr_t)(uintptr_t)(a10), (uintptr_t)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19))))
