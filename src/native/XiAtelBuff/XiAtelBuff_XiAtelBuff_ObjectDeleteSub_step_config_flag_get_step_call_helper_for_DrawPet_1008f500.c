/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1008f500 */
#define XI_TYPED
#include "XiAtelBuff_XiAtelBuff_ObjectDeleteSub_step_config_flag_get_step_call_helper_for_DrawPet_1008f500.h"
#include "CTkSubWindow_CTkSubWindow_call_helper_for_DrawPet_101cc510.h"
#include "CTkTarget_OnDrawPrimitive_shared_step_a_1008e180.h"
#include "XiAtelBuff_ObjectDeleteSub_step_config_flag_get_shared_step_1008e1e0.h"
#include "XiAtelBuff_ObjectDeleteSub_step_config_flag_get_step_call_helper_for_DrawPet_inner_step_10203260.h"
#include "XiAtelBuff_is_dead_status_10097a60.h"
#include "YkCommon_ActorPairTest1FF_101cc220.h"
#include "YkPartyListBase_IsParty_102031f0.h"
#include "menu_fulllog_fn_101cc4f0_101cc4f0.h"

uint32_t XiAtelBuff_XiAtelBuff_ObjectDeleteSub_step_config_flag_get_step_call_helper_for_DrawPet(uint32_t pnx_entry, struct o_1008f360_v124 *arg4, uintptr_t arg2, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uint32_t in_zf, struct o_1007eb60_v57 *machine_ebp, uintptr_t machine_ebx, struct o_10015510_v188 *machine_edi, struct o_10015510_v188 *machine_esi, uintptr_t arg_0x4, uintptr_t arg_0xc, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_1c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(uint32_t *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6732 l_1c;
    struct o_10005a40_v6146 l_18;
    struct o_100013c0_t3 l_14;
    struct o_10005a40_v6146 l_10;
    uint32_t l_c;
    struct o_10005a40_v6146 l_8;
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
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
    uint32_t t20;
    uint32_t t21;
    uintptr_t t22;
    uintptr_t t23;
    uintptr_t t24;
    uint32_t t25;
    uintptr_t t26;
    uintptr_t t27;
    uintptr_t t28;
    uintptr_t t29;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    uint32_t zf;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            in_ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            zf = in_zf;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebp = l_14.f_0;
            *out_ebp = l_14.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_1008f514;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            in_ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            zf = in_zf;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebp = l_14.f_0;
            loc_c = l_c;
            loc_4 = l_4.f_0;
            *out_ebp = l_14.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_1008f532;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            in_ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            zf = in_zf;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebp = l_14.f_0;
            loc_c = l_c;
            loc_4 = l_4.f_0;
            *out_ebp = l_14.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_1008f53b;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            in_ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            zf = in_zf;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebp = l_14.f_0;
            loc_c = l_c;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_14.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_1008f543;
        case 5:
            eax = (*out_eax);
            edx = (*out_edx);
            ebp = (uintptr_t)machine_ebp;
            edi = (uintptr_t)machine_edi;
            zf = in_zf;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebp = l_14.f_0;
            in_ebx = l_10.f_0;
            loc_c = l_c;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_14.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_1008f55a;
        case 6:
            eax = (*out_eax);
            edx = (*out_edx);
            ebp = (uintptr_t)machine_ebp;
            edi = (uintptr_t)machine_edi;
            zf = in_zf;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebp = l_14.f_0;
            in_ebx = l_10.f_0;
            loc_c = l_c;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_14.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_1008f55e;
        case 7:
            eax = (*out_eax);
            edx = (*out_edx);
            ebp = (uintptr_t)machine_ebp;
            edi = (uintptr_t)machine_edi;
            zf = in_zf;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebp = l_14.f_0;
            in_ebx = l_10.f_0;
            loc_c = l_c;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_14.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_1008f567;
        case 8:
            eax = (*out_eax);
            edx = (*out_edx);
            ebp = (uintptr_t)machine_ebp;
            edi = (uintptr_t)machine_edi;
            zf = in_zf;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebp = l_14.f_0;
            in_ebx = l_10.f_0;
            loc_c = l_c;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_14.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_1008f56b;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = (uintptr_t)machine_ebp;
            edi = (uintptr_t)machine_edi;
            zf = in_zf;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebp = l_14.f_0;
            in_ebx = l_10.f_0;
            loc_c = l_c;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_14.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_1008f56d;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = (uintptr_t)machine_ebp;
            edi = (uintptr_t)machine_edi;
            zf = in_zf;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebp = l_14.f_0;
            in_ebx = l_10.f_0;
            loc_c = l_c;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_14.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_1008f573;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            edi = (uintptr_t)machine_edi;
            zf = in_zf;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebp = l_14.f_0;
            in_ebx = l_10.f_0;
            loc_c = l_c;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_14.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_1008f575;
        case 12:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            edi = (uintptr_t)machine_edi;
            zf = in_zf;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebp = l_14.f_0;
            in_ebx = l_10.f_0;
            loc_c = l_c;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_14.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_1008f583;
        case 13:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            zf = in_zf;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebp = l_14.f_0;
            in_ebx = l_10.f_0;
            loc_c = l_c;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_14.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_1008f587;
        case 14:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            edi = (uintptr_t)machine_edi;
            zf = in_zf;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebp = l_14.f_0;
            in_ebx = l_10.f_0;
            loc_c = l_c;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_14.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_1008f58b;
        case 15:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            edi = (uintptr_t)machine_edi;
            zf = in_zf;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebp = l_14.f_0;
            in_ebx = l_10.f_0;
            loc_c = l_c;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_14.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_1008f598;
        case 16:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            edi = (uintptr_t)machine_edi;
            zf = in_zf;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebp = l_14.f_0;
            in_ebx = l_10.f_0;
            loc_c = l_c;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_14.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_1008f5a4;
        case 17:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            zf = in_zf;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebp = l_14.f_0;
            in_ebx = l_10.f_0;
            loc_c = l_c;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_14.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_1008f5ad;
        case 18:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            edi = (uintptr_t)machine_edi;
            zf = in_zf;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebp = l_14.f_0;
            in_ebx = l_10.f_0;
            loc_c = l_c;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_14.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_1008f5b6;
        case 19:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            edi = (uintptr_t)machine_edi;
            zf = in_zf;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebp = l_14.f_0;
            in_ebx = l_10.f_0;
            loc_c = l_c;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_14.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_1008f5bf;
        case 20:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            edi = (uintptr_t)machine_edi;
            zf = in_zf;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebp = l_14.f_0;
            in_ebx = l_10.f_0;
            loc_c = l_c;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_14.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_1008f5ca;
        case 21:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            zf = in_zf;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebp = l_14.f_0;
            in_ebx = l_10.f_0;
            loc_c = l_c;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_14.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_1008f5cf;
        case 22:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            zf = in_zf;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebp = l_14.f_0;
            in_ebx = l_10.f_0;
            loc_c = l_c;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_14.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_1008f5f4;
        case 23:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            zf = in_zf;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebp = l_14.f_0;
            in_ebx = l_10.f_0;
            loc_c = l_c;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_14.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_1008f5fb;
        case 24:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            zf = in_zf;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebp = l_14.f_0;
            in_ebx = l_10.f_0;
            loc_c = l_c;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_14.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_1008f603;
        case 25:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            zf = in_zf;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebp = l_14.f_0;
            in_ebx = l_10.f_0;
            loc_c = l_c;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_14.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_1008f60b;
        case 26:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            zf = in_zf;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebp = l_14.f_0;
            in_ebx = l_10.f_0;
            loc_c = l_c;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_14.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_1008f617;
        case 27:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            zf = in_zf;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebp = l_14.f_0;
            in_ebx = l_10.f_0;
            loc_c = l_c;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_14.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_1008f62a;
        case 28:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            zf = in_zf;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebp = l_14.f_0;
            in_ebx = l_10.f_0;
            loc_c = l_c;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_14.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_1008f632;
        case 29:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            zf = in_zf;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebp = l_14.f_0;
            in_ebx = l_10.f_0;
            loc_c = l_c;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_14.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_1008f63a;
        case 30:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            zf = in_zf;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebp = l_14.f_0;
            in_ebx = l_10.f_0;
            loc_c = l_c;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_14.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_1008f642;
        case 31:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            zf = in_zf;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebp = l_14.f_0;
            in_ebx = l_10.f_0;
            loc_c = l_c;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_14.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_1008f64a;
        case 32:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            zf = in_zf;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebp = l_14.f_0;
            in_ebx = l_10.f_0;
            loc_c = l_c;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_14.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_1008f652;
        case 33:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            zf = in_zf;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebp = l_14.f_0;
            in_ebx = l_10.f_0;
            loc_c = l_c;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_14.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_1008f66b;
        case 34:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            zf = in_zf;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebp = l_14.f_0;
            in_ebx = l_10.f_0;
            loc_c = l_c;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_14.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_1008f677;
        case 35:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            zf = in_zf;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebp = l_14.f_0;
            in_ebx = l_10.f_0;
            loc_c = l_c;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_14.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_1008f67f;
        case 36:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            zf = in_zf;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebp = l_14.f_0;
            in_ebx = l_10.f_0;
            loc_c = l_c;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_14.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_1008f681;
        case 37:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            zf = in_zf;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebp = l_14.f_0;
            in_ebx = l_10.f_0;
            loc_c = l_c;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_14.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_1008f687;
        case 38:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            zf = in_zf;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebp = l_14.f_0;
            in_ebx = l_10.f_0;
            loc_c = l_c;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_14.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_1008f697;
        case 39:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            zf = in_zf;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebp = l_14.f_0;
            in_ebx = l_10.f_0;
            loc_c = l_c;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_14.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_1008f69b;
        case 40:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            zf = in_zf;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebp = l_14.f_0;
            in_ebx = l_10.f_0;
            loc_c = l_c;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_14.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_1008f6a7;
        case 41:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            zf = in_zf;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebp = l_14.f_0;
            in_ebx = l_10.f_0;
            loc_c = l_c;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_14.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_1008f6ab;
        case 42:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            zf = in_zf;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebp = l_14.f_0;
            in_ebx = l_10.f_0;
            loc_c = l_c;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_14.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_1008f6af;
        case 43:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            zf = in_zf;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebp = l_14.f_0;
            in_ebx = l_10.f_0;
            loc_c = l_c;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_14.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_1008f6b7;
        case 44:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            zf = in_zf;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebp = l_14.f_0;
            in_ebx = l_10.f_0;
            loc_c = l_c;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_14.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_1008f6c3;
        case 45:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            zf = in_zf;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebp = l_14.f_0;
            in_ebx = l_10.f_0;
            loc_c = l_c;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_14.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_1008f6cb;
        case 46:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            zf = in_zf;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebp = l_14.f_0;
            in_ebx = l_10.f_0;
            loc_c = l_c;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_14.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_1008f6d7;
        case 47:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            zf = in_zf;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebp = l_14.f_0;
            in_ebx = l_10.f_0;
            loc_c = l_c;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_14.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_1008f6db;
        case 48:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            zf = in_zf;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebp = l_14.f_0;
            in_ebx = l_10.f_0;
            loc_c = l_c;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_14.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_1008f6f0;
        case 49:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            zf = in_zf;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebp = l_14.f_0;
            in_ebx = l_10.f_0;
            loc_c = l_c;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_14.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_1008f6fc;
        case 50:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            zf = in_zf;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebp = l_14.f_0;
            in_ebx = l_10.f_0;
            loc_c = l_c;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_14.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_1008f700;
        case 51:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            zf = in_zf;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebp = l_14.f_0;
            in_ebx = l_10.f_0;
            loc_c = l_c;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_14.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_1008f704;
        case 52:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            zf = in_zf;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebp = l_14.f_0;
            in_ebx = l_10.f_0;
            loc_c = l_c;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_14.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_1008f710;
        default:
            break;
    }
    if (g_106643a8 == 0)
    {
        eax = g_106643a8;
        goto L_1008f710;
    }
E_1008f514:;
    t1 = arg_0xc;
    if (arg_0x4 == 0)
    {
        eax = (((uint32_t)t1 >> 7u) & 0xffffff00u) | (((uint32_t)t1 >> 7u) & 1u);
        ebp = arg_0x4;
        loc_4 = (uint32_t)t1 & 0xfu;
        loc_c = (l_c & 0xffffffu) | ((((uint32_t)t1 >> 7u) & 1u) << 0x18u);
    E_1008f53b:;
        loc_8 = 0u;
    }
    else
    {
        ebp = arg_0x4;
        loc_4 = (uint32_t)t1 & 0xfu;
        loc_c = (l_c & 0xffffffu) | ((((uint32_t)t1 >> 7u) & 1u) << 0x18u);
    E_1008f532:;
        t2 = ((struct o_1008f500_v402 *)ebp)->f_78;
        eax = t2;
        loc_8 = t2;
    }
E_1008f543:;
    *out_eax = eax;
    {
        pnx_callee_eax = (*out_eax);
        t3 = (XiAtelBuff_ObjectDeleteSub_step_config_flag_get_shared_step((struct o_1008e180_0 *)arg2, &pnx_callee_eax, in_edx), pnx_callee_eax);
    }
    t4 = (*out_edx);
    if (arg4 == 0)
    {
        eax = t3;
        edx = t4;
        edi = t3;
        goto L_1008f567;
    }
    eax = t3;
    edx = t4;
    edi = t3;
E_1008f55a:;
    if ((uintptr_t)arg4 == arg2)
    {
        ecx = (uintptr_t)arg4;
        goto L_1008f573;
    }
E_1008f55e:;
    *out_eax = eax;
    {
        pnx_callee_eax = (*out_eax);
        t5 = (XiAtelBuff_ObjectDeleteSub_step_config_flag_get_shared_step((struct o_1008e180_0 *)arg4, &pnx_callee_eax, edx), pnx_callee_eax);
    }
    t6 = (*out_ecx);
    t7 = (*out_edx);
    eax = t5;
    ecx = t6;
    edx = t7;
    zf = t5 == arg2;
L_1008f56d:;
E_1008f56d:;
    if (!zf)
    {
        goto L_1008f710;
    }
L_1008f573:;
E_1008f573:;
    ebx = ((uint32_t)in_ebx & 0xffffff00u) | 1u;
L_1008f575:;
E_1008f575:;
    arg_0xc = ((uint32_t)arg_0xc & (~(0xffu << 0))) | (((uint32_t)((uint8_t)0u)) << 0);
    arg_0x4 = ((uint32_t)arg_0x4 & (~(0xffu << 0))) | (((uint32_t)((uint8_t)0u)) << 0);
    if (((uint8_t)ebx) == 0u)
    {
        goto L_1008f58b;
    }
E_1008f583:;
    if (edi == 0)
    {
        esi = arg2;
    }
    else
    {
    E_1008f587:;
        esi = (uintptr_t)((struct o_10015510_v188 *)edi);
    }
L_1008f5cf:;
E_1008f5cf:;
    *out_edx = edx;
    t20 = ((struct o_10057c20_v82 *)esi)->f_78;
    {
        l_1c.f_0 = in_edi;
        l_18.f_0 = in_esi;
        t21 = (uint32_t)YkCommon_ActorPairTest1FF((struct o_101cc220_0 *)((struct o_10057c20_v82 *)esi), eax);
    }
    t22 = (*out_edx);
    *out_edx = t22;
    t23 = XiAtelBuff_is_dead_status((struct o_10084370_v0 *)((struct o_10057c20_v82 *)esi), (*out_edx), out_edx);
    t24 = (*out_edx);
    if ((loc_4 - 2u) > 7u)
    {
        eax = t23;
        goto L_1008f710;
    }
    eax = t23;
    ecx = loc_4 - 2u;
    edx = t24;
    ebx = ((uint32_t)ebx & 0xffffff00u) | ((uint8_t)t21);
    edi = t20;
E_1008f5f4:;
    switch ((uint32_t)ecx)
    {
        case 0:
            goto L_1008f5fb;
        case 3:
            goto L_1008f62a;
        case 1:
            goto L_1008f642;
        case 4:
            goto L_1008f677;
        case 7:
            goto L_1008f6a7;
        case 6:
            goto L_1008f6d7;
        case 5:
            goto L_1008f6fc;
        case 2:
            goto L_1008f710;
        default:
            XI_TRAP(0u, "switch");
    }
    return 0;
L_1008f567:;
E_1008f567:;
    if (edi == 0)
    {
        ecx = (uintptr_t)arg4;
        ebx = (uint32_t)in_ebx & 0xffffff00u;
        goto L_1008f575;
    }
E_1008f56b:;
    ecx = (uintptr_t)arg4;
    zf = edi == ebp;
    goto L_1008f56d;
L_1008f58b:;
E_1008f58b:;
    *out_esi = arg2;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t8 = (CTkTarget_OnDrawPrimitive_shared_step_a((struct o_1008e180_0 *)arg2, &pnx_callee_eax, (*out_esi)), pnx_callee_eax);
    }
    t9 = (*out_ecx);
    t10 = (*out_edx);
    if (t8 == 0)
    {
        eax = t8;
        ecx = t9;
        edx = t10;
        goto L_1008f5b6;
    }
    eax = t8;
    ecx = t9;
    edx = t10;
    edi = t8;
E_1008f598:;
    if ((loc_c >> 0x18u) != 0u)
    {
        eax = ((uint32_t)eax & 0xffffff00u) | (loc_c >> 0x18u);
        goto L_1008f710;
    }
    eax = ((uint32_t)eax & 0xffffff00u) | (loc_c >> 0x18u);
E_1008f5a4:;
    *out_ecx = ecx;
    *out_edx = edx;
    t11 = menu_fulllog_fn_101cc4f0();
    t12 = (*out_ecx);
    t13 = (*out_edx);
    if (edi != t11)
    {
        eax = t11;
        ecx = t12;
        edx = t13;
        esi = arg2;
    }
    else
    {
        eax = t11;
        ecx = t12;
        edx = t13;
    E_1008f5ad:;
        arg_0xc = ((uint32_t)arg_0xc & (~(0xffu << 0))) | (((uint32_t)((uint8_t)1u)) << 0);
        esi = (uintptr_t)((struct o_10015510_v188 *)edi);
    }
    goto L_1008f5cf;
L_1008f5b6:;
E_1008f5b6:;
    *out_ecx = ecx;
    *out_edx = edx;
    t14 = (uintptr_t)CTkSubWindow_CTkSubWindow_call_helper_for_DrawPet(eax, out_ecx, out_edx);
    t15 = (*out_ecx);
    t16 = (*out_edx);
    if (t14 == 0)
    {
        eax = t14;
        ecx = t15;
        edx = t16;
        esi = arg2;
    }
    else
    {
        eax = t14;
        edx = t16;
    E_1008f5bf:;
        *out_esi = arg2;
        *out_eax = eax;
        *out_edx = edx;
        {
            pnx_callee_eax = (*out_eax);
            t17 = (CTkTarget_OnDrawPrimitive_shared_step_a((struct o_1008e180_0 *)eax, &pnx_callee_eax, (*out_esi)), pnx_callee_eax);
        }
        t18 = (*out_ecx);
        t19 = (*out_edx);
        if (t17 != arg2)
        {
            eax = t17;
            ecx = t18;
            edx = t19;
            esi = arg2;
        }
        else
        {
            eax = t17;
            ecx = t18;
            edx = t19;
        E_1008f5ca:;
            arg_0x4 = ((uint32_t)arg_0x4 & (~(0xffu << 0))) | (((uint32_t)((uint8_t)1u)) << 0);
            esi = arg2;
        }
    }
    goto L_1008f5cf;
L_1008f5fb:;
E_1008f5fb:;
    if (((uint8_t)eax) != 0u)
    {
        goto L_1008f710;
    }
E_1008f603:;
    if (((uint8_t)ebx) != 0u)
    {
        goto L_1008f710;
    }
E_1008f60b:;
    if (((uint8_t)arg_0xc) != 0u)
    {
        eax = ((uint32_t)eax & 0xffffff00u) | ((uint8_t)arg_0xc);
        goto L_1008f710;
    }
    eax = ((uint32_t)eax & 0xffffff00u) | ((uint8_t)arg_0xc);
E_1008f617:;
    *out_ebx = ebx;
    *out_eax = eax;
    t29 = XiAtelBuff_ObjectDeleteSub_step_config_flag_get_step_call_helper_for_DrawPet_inner_step(0u, edi, loc_8, (*out_eax), (*out_ebx), (*out_ecx), (*out_edx), (*out_esi), (*out_eax), (*out_ebx), &pnx_callee_ebx, &pnx_callee_edi, &pnx_callee_esi);
    eax = t29;
L_1008f697:;
E_1008f697:;
    if (((uint8_t)eax) == 0u)
    {
        goto L_1008f710;
    }
E_1008f69b:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return ((uint32_t)eax & 0xffffff00u) | 1u;
L_1008f62a:;
E_1008f62a:;
    if (((uint8_t)eax) != 0u)
    {
        goto L_1008f710;
    }
E_1008f632:;
    if (((uint8_t)ebx) != 0u)
    {
        goto L_1008f710;
    }
E_1008f63a:;
    eax = ((uint32_t)eax & 0xffffff00u) | ((uint8_t)arg_0xc);
    zf = ((uint8_t)arg_0xc) == 0u;
L_1008f681:;
E_1008f681:;
    if (!zf)
    {
        goto L_1008f710;
    }
E_1008f687:;
    *out_ebx = ebx;
    t28 = YkPartyListBase_IsParty(edi, 0u, 1u, eax, out_edx);
    eax = t28;
    goto L_1008f697;
L_1008f642:;
E_1008f642:;
    if (((uint8_t)eax) != 0u)
    {
        goto L_1008f710;
    }
E_1008f64a:;
    if (((uint8_t)ebx) != 0u)
    {
        goto L_1008f710;
    }
E_1008f652:;
    *out_ebx = ebx;
    *out_eax = loc_8;
    t27 = XiAtelBuff_ObjectDeleteSub_step_config_flag_get_step_call_helper_for_DrawPet_inner_step(0u, edi, loc_8, (*out_eax), (*out_ebx), (*out_ecx), (*out_edx), (*out_esi), (*out_eax), (*out_ebx), &pnx_callee_ebx, &pnx_callee_edi, &pnx_callee_esi);
    if (((uint8_t)t27) == 0u)
    {
        eax = t27;
        goto L_1008f710;
    }
    eax = t27;
E_1008f66b:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return ((uint32_t)eax & 0xffffff00u) | 1u;
L_1008f677:;
E_1008f677:;
    if (((uint8_t)eax) != 0u)
    {
        goto L_1008f710;
    }
E_1008f67f:;
    zf = ((uint8_t)ebx) == 0u;
    goto L_1008f681;
L_1008f6a7:;
E_1008f6a7:;
    if (((uint8_t)eax) != 0u)
    {
        goto L_1008f710;
    }
E_1008f6ab:;
    if (((uint8_t)ebx) != 0u)
    {
        goto L_1008f710;
    }
E_1008f6af:;
    if (((uint8_t)arg_0xc) == 0u)
    {
        eax = ((uint32_t)eax & 0xffffff00u) | ((uint8_t)arg_0xc);
        goto L_1008f6c3;
    }
    eax = ((uint32_t)eax & 0xffffff00u) | ((uint8_t)arg_0xc);
E_1008f6b7:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return ((uint32_t)eax & 0xffffff00u) | 1u;
L_1008f6c3:;
E_1008f6c3:;
    if (((uint8_t)arg_0x4) == 0u)
    {
        eax = ((uint32_t)eax & 0xffffff00u) | ((uint8_t)arg_0x4);
        goto L_1008f710;
    }
    eax = ((uint32_t)eax & 0xffffff00u) | ((uint8_t)arg_0x4);
E_1008f6cb:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return ((uint32_t)eax & 0xffffff00u) | 1u;
L_1008f6d7:;
E_1008f6d7:;
    if (((uint8_t)ebx) != 0u)
    {
        goto L_1008f710;
    }
E_1008f6db:;
    *out_ebx = ebx;
    *out_eax = eax;
    t26 = XiAtelBuff_ObjectDeleteSub_step_config_flag_get_step_call_helper_for_DrawPet_inner_step(0u, edi, loc_8, (*out_eax), (*out_ebx), (*out_ecx), (*out_edx), (*out_esi), (*out_eax), (*out_ebx), &pnx_callee_ebx, &pnx_callee_edi, &pnx_callee_esi);
    if (((uint8_t)t26) == 0u)
    {
        eax = t26;
        goto L_1008f710;
    }
    eax = t26;
E_1008f6f0:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return ((uint32_t)eax & 0xffffff00u) | 1u;
L_1008f6fc:;
E_1008f6fc:;
    if (((uint8_t)eax) != 0u)
    {
        goto L_1008f710;
    }
E_1008f700:;
    if (((uint8_t)ebx) == 0u)
    {
        goto L_1008f710;
    }
E_1008f704:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return ((uint32_t)eax & 0xffffff00u) | 1u;
L_1008f710:;
E_1008f710:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return (uint32_t)eax & 0xffffff00u;
}

#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiAtelBuff_XiAtelBuff_ObjectDeleteSub_step_config_flag_get_step_call_helper_for_DrawPet(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22) (XI_SP(a13) XiAtelBuff_XiAtelBuff_ObjectDeleteSub_step_config_flag_get_step_call_helper_for_DrawPet(((a0) == 0x1008f514u ? 1u : (a0) == 0x1008f532u ? 2u : (a0) == 0x1008f53bu ? 3u : (a0) == 0x1008f543u ? 4u : (a0) == 0x1008f55au ? 5u : (a0) == 0x1008f55eu ? 6u : (a0) == 0x1008f567u ? 7u : (a0) == 0x1008f56bu ? 8u : (a0) == 0x1008f56du ? 9u : (a0) == 0x1008f573u ? 10u : (a0) == 0x1008f575u ? 11u : (a0) == 0x1008f583u ? 12u : (a0) == 0x1008f587u ? 13u : (a0) == 0x1008f58bu ? 14u : (a0) == 0x1008f598u ? 15u : (a0) == 0x1008f5a4u ? 16u : (a0) == 0x1008f5adu ? 17u : (a0) == 0x1008f5b6u ? 18u : (a0) == 0x1008f5bfu ? 19u : (a0) == 0x1008f5cau ? 20u : (a0) == 0x1008f5cfu ? 21u : (a0) == 0x1008f5f4u ? 22u : (a0) == 0x1008f5fbu ? 23u : (a0) == 0x1008f603u ? 24u : (a0) == 0x1008f60bu ? 25u : (a0) == 0x1008f617u ? 26u : (a0) == 0x1008f62au ? 27u : (a0) == 0x1008f632u ? 28u : (a0) == 0x1008f63au ? 29u : (a0) == 0x1008f642u ? 30u : (a0) == 0x1008f64au ? 31u : (a0) == 0x1008f652u ? 32u : (a0) == 0x1008f66bu ? 33u : (a0) == 0x1008f677u ? 34u : (a0) == 0x1008f67fu ? 35u : (a0) == 0x1008f681u ? 36u : (a0) == 0x1008f687u ? 37u : (a0) == 0x1008f697u ? 38u : (a0) == 0x1008f69bu ? 39u : (a0) == 0x1008f6a7u ? 40u : (a0) == 0x1008f6abu ? 41u : (a0) == 0x1008f6afu ? 42u : (a0) == 0x1008f6b7u ? 43u : (a0) == 0x1008f6c3u ? 44u : (a0) == 0x1008f6cbu ? 45u : (a0) == 0x1008f6d7u ? 46u : (a0) == 0x1008f6dbu ? 47u : (a0) == 0x1008f6f0u ? 48u : (a0) == 0x1008f6fcu ? 49u : (a0) == 0x1008f700u ? 50u : (a0) == 0x1008f704u ? 51u : (a0) == 0x1008f710u ? 52u : 0u), (struct o_1008f360_v124 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (a8), (struct o_1007eb60_v57 *)(uintptr_t)(a9), (uintptr_t)(uintptr_t)(a10), (struct o_10015510_v188 *)(uintptr_t)(a11), (struct o_10015510_v188 *)(uintptr_t)(a12), (uintptr_t)(uintptr_t)(a14), (uintptr_t)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20), (uintptr_t *)(uintptr_t)(a21), (uintptr_t *)(uintptr_t)(a22)))
