/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101491a0 */
#define XI_TYPED
#include "CTkPersonaMainSubB_OnCalc_step_SetItem_step_TestFlagBit_101491a0.h"
#include "Acter_TestFlagBit_10097e80.h"
#include "CTkMenuResource_do_RecvEquipList_10160fb0.h"
#include "CTkMenuResource_get_entry_101c8020.h"
#include "CTkPersonaMainSubB_OnCalc_step_SetItem_step_TestFlagBit_inner_step_10160f30.h"
#include "CTkPersonaMainSubB_OnCalc_step_reset_thunk_a_shared_step_10160f00.h"
#include "CTkPersonaMain_OnInitialUpdatePrimitive_a_shared_step_a_100991d0.h"
#include "YkWndListItem_Set_101f4b20.h"
#include "merit_do_RecvEquipList_10161010.h"

void CTkPersonaMainSubB_OnCalc_step_SetItem_step_TestFlagBit(uint32_t pnx_entry, uintptr_t self, uintptr_t arg1, uint32_t arg2, uintptr_t in_eax, uint32_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t machine_ebp, uintptr_t machine_ebx, uintptr_t machine_edi, uintptr_t machine_esi, uintptr_t arg_0xc, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_3c (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-60)))
#define l_38 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-56)))
#define l_34 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-52)))
#define l_30 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-48)))
#define l_2c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(uint32_t *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(uint32_t *)(uintptr_t)(xi_my + (-16)))
#define l_8 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-8)))
#else
    struct o_10005a40_v6146 l_3c;
    struct o_10005a40_v6146 l_38;
    struct o_100013c0_t3 l_34;
    struct o_100013c0_t3 l_30;
    struct o_100013c0_t3 l_2c;
    struct o_100013c0_t3 l_28;
    uint32_t l_24;
    struct o_10005a40_v6146 l_20;
    struct o_100013c0_t3 l_1c;
    struct o_100013c0_t3 l_18;
    struct o_100013c0_t3 l_14;
    uint32_t l_10;
    struct o_10005a40_v6146 l_8;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax;
    uintptr_t ebp;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t esi;
    uint32_t loc_10;
    uint32_t loc_14;
    uintptr_t loc_18;
    uintptr_t loc_1c;
    uintptr_t loc_20;
    uint32_t loc_24;
    uintptr_t loc_28;
    uintptr_t loc_2c;
    uintptr_t loc_8;
    uint32_t pf;
    uint32_t sf;
    uint32_t t1;
    uint32_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t15;
    struct o_101491a0_v514 *t16;
    uint32_t t17;
    uint32_t t18;
    uintptr_t t19;
    uintptr_t t2;
    uintptr_t t20;
    uintptr_t t21;
    uintptr_t t22;
    uint32_t t23;
    uintptr_t t24;
    uintptr_t t25;
    uint32_t t26;
    uintptr_t t27;
    uintptr_t t28;
    uintptr_t t29;
    uint32_t t3;
    uint32_t t30;
    uint32_t t31;
    uintptr_t t32;
    uint32_t t33;
    uintptr_t t34;
    uintptr_t t35;
    uintptr_t t4;
    uint32_t t5;
    uintptr_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    uint32_t zf;
    switch (pnx_entry)
    {
        case 1:
            in_eax = (*out_eax);
            self = (*out_ecx);
            in_edx = (*out_edx);
            in_ebx = machine_ebx;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            in_edi = l_38.f_0;
            in_esi = l_34.f_0;
            in_ebp = l_30.f_0;
            *out_ebp = l_30.f_0;
            *out_edi = l_38.f_0;
            *out_esi = l_34.f_0;
            goto E_101491b6;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            self = machine_edi;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            in_edi = l_38.f_0;
            in_esi = l_34.f_0;
            in_ebp = l_30.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10;
            *out_ebp = l_30.f_0;
            *out_edi = l_38.f_0;
            *out_esi = l_34.f_0;
            goto E_101491e3;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            esi = machine_esi;
            self = machine_edi;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            in_edi = l_38.f_0;
            in_esi = l_34.f_0;
            in_ebp = l_30.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10;
            loc_8 = l_8.f_0;
            *out_ebp = l_30.f_0;
            *out_edi = l_38.f_0;
            *out_esi = l_34.f_0;
            goto E_10149205;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            self = machine_edi;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            in_edi = l_38.f_0;
            in_esi = l_34.f_0;
            in_ebp = l_30.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10;
            loc_8 = l_8.f_0;
            *out_ebp = l_30.f_0;
            *out_edi = l_38.f_0;
            *out_esi = l_34.f_0;
            goto E_10149212;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            esi = machine_esi;
            self = machine_edi;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            in_edi = l_38.f_0;
            in_esi = l_34.f_0;
            in_ebp = l_30.f_0;
            loc_24 = l_24;
            loc_14 = l_14.f_0;
            loc_10 = l_10;
            loc_8 = l_8.f_0;
            *out_ebp = l_30.f_0;
            *out_edi = l_38.f_0;
            *out_esi = l_34.f_0;
            goto E_10149216;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            esi = machine_esi;
            self = machine_edi;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            in_edi = l_38.f_0;
            in_esi = l_34.f_0;
            in_ebp = l_30.f_0;
            loc_24 = l_24;
            loc_14 = l_14.f_0;
            loc_10 = l_10;
            loc_8 = l_8.f_0;
            *out_ebp = l_30.f_0;
            *out_edi = l_38.f_0;
            *out_esi = l_34.f_0;
            goto E_1014921b;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            esi = machine_esi;
            self = machine_edi;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            in_edi = l_38.f_0;
            in_esi = l_34.f_0;
            in_ebp = l_30.f_0;
            loc_24 = l_24;
            loc_14 = l_14.f_0;
            loc_10 = l_10;
            loc_8 = l_8.f_0;
            *out_ebp = l_30.f_0;
            *out_edi = l_38.f_0;
            *out_esi = l_34.f_0;
            goto E_1014922c;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            esi = machine_esi;
            self = machine_edi;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            in_edi = l_38.f_0;
            in_esi = l_34.f_0;
            in_ebp = l_30.f_0;
            loc_24 = l_24;
            loc_14 = l_14.f_0;
            loc_10 = l_10;
            loc_8 = l_8.f_0;
            *out_ebp = l_30.f_0;
            *out_edi = l_38.f_0;
            *out_esi = l_34.f_0;
            goto E_10149231;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            esi = machine_esi;
            self = machine_edi;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            in_edi = l_38.f_0;
            in_esi = l_34.f_0;
            in_ebp = l_30.f_0;
            loc_24 = l_24;
            loc_14 = l_14.f_0;
            loc_10 = l_10;
            loc_8 = l_8.f_0;
            *out_ebp = l_30.f_0;
            *out_edi = l_38.f_0;
            *out_esi = l_34.f_0;
            goto E_10149242;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            esi = machine_esi;
            self = machine_edi;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            in_edi = l_38.f_0;
            in_esi = l_34.f_0;
            in_ebp = l_30.f_0;
            loc_24 = l_24;
            loc_14 = l_14.f_0;
            loc_10 = l_10;
            loc_8 = l_8.f_0;
            *out_ebp = l_30.f_0;
            *out_edi = l_38.f_0;
            *out_esi = l_34.f_0;
            goto E_10149247;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            esi = machine_esi;
            self = machine_edi;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            in_edi = l_38.f_0;
            in_esi = l_34.f_0;
            in_ebp = l_30.f_0;
            loc_24 = l_24;
            loc_14 = l_14.f_0;
            loc_10 = l_10;
            loc_8 = l_8.f_0;
            *out_ebp = l_30.f_0;
            *out_edi = l_38.f_0;
            *out_esi = l_34.f_0;
            goto E_10149251;
        case 12:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            esi = machine_esi;
            self = machine_edi;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            in_edi = l_38.f_0;
            in_esi = l_34.f_0;
            in_ebp = l_30.f_0;
            loc_24 = l_24;
            loc_14 = l_14.f_0;
            loc_10 = l_10;
            loc_8 = l_8.f_0;
            *out_ebp = l_30.f_0;
            *out_edi = l_38.f_0;
            *out_esi = l_34.f_0;
            goto E_10149255;
        case 13:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            esi = machine_esi;
            self = machine_edi;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            in_edi = l_38.f_0;
            in_esi = l_34.f_0;
            in_ebp = l_30.f_0;
            loc_24 = l_24;
            loc_14 = l_14.f_0;
            loc_10 = l_10;
            loc_8 = l_8.f_0;
            *out_ebp = l_30.f_0;
            *out_edi = l_38.f_0;
            *out_esi = l_34.f_0;
            goto E_1014925d;
        case 14:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            in_ebx = machine_ebx;
            self = machine_edi;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            in_edi = l_38.f_0;
            in_esi = l_34.f_0;
            in_ebp = l_30.f_0;
            *out_ebp = l_30.f_0;
            *out_edi = l_38.f_0;
            *out_esi = l_34.f_0;
            goto E_101492b8;
        case 15:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            esi = machine_esi;
            self = machine_edi;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            in_edi = l_38.f_0;
            in_esi = l_34.f_0;
            in_ebp = l_30.f_0;
            loc_28 = l_28.f_0;
            loc_24 = l_24;
            loc_14 = l_14.f_0;
            loc_10 = l_10;
            loc_8 = l_8.f_0;
            *out_ebp = l_30.f_0;
            *out_edi = l_38.f_0;
            *out_esi = l_34.f_0;
            goto E_101492c4;
        case 16:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            in_ebx = l_3c.f_0;
            in_edi = l_38.f_0;
            in_esi = l_34.f_0;
            in_ebp = l_30.f_0;
            loc_2c = l_2c.f_0;
            loc_28 = l_28.f_0;
            loc_24 = l_24;
            loc_20 = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10;
            loc_8 = l_8.f_0;
            *out_ebp = l_30.f_0;
            *out_ebx = l_3c.f_0;
            *out_edi = l_38.f_0;
            *out_esi = l_34.f_0;
            goto E_101492d6;
        case 17:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            self = machine_edi;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            in_ebx = l_3c.f_0;
            in_edi = l_38.f_0;
            in_esi = l_34.f_0;
            in_ebp = l_30.f_0;
            loc_2c = l_2c.f_0;
            loc_28 = l_28.f_0;
            loc_24 = l_24;
            loc_20 = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10;
            loc_8 = l_8.f_0;
            *out_ebp = l_30.f_0;
            *out_ebx = l_3c.f_0;
            *out_edi = l_38.f_0;
            *out_esi = l_34.f_0;
            goto E_101492da;
        case 18:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            in_ebx = l_3c.f_0;
            in_edi = l_38.f_0;
            in_esi = l_34.f_0;
            in_ebp = l_30.f_0;
            loc_2c = l_2c.f_0;
            loc_28 = l_28.f_0;
            loc_24 = l_24;
            loc_20 = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10;
            loc_8 = l_8.f_0;
            *out_ebp = l_30.f_0;
            *out_ebx = l_3c.f_0;
            *out_edi = l_38.f_0;
            *out_esi = l_34.f_0;
            goto E_101492fa;
        case 19:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            in_ebx = l_3c.f_0;
            in_edi = l_38.f_0;
            in_esi = l_34.f_0;
            in_ebp = l_30.f_0;
            loc_2c = l_2c.f_0;
            loc_28 = l_28.f_0;
            loc_24 = l_24;
            loc_20 = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10;
            loc_8 = l_8.f_0;
            *out_ebp = l_30.f_0;
            *out_ebx = l_3c.f_0;
            *out_edi = l_38.f_0;
            *out_esi = l_34.f_0;
            goto E_10149308;
        case 20:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            in_ebx = l_3c.f_0;
            in_edi = l_38.f_0;
            in_esi = l_34.f_0;
            in_ebp = l_30.f_0;
            loc_2c = l_2c.f_0;
            loc_28 = l_28.f_0;
            loc_24 = l_24;
            loc_20 = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10;
            loc_8 = l_8.f_0;
            *out_ebp = l_30.f_0;
            *out_ebx = l_3c.f_0;
            *out_edi = l_38.f_0;
            *out_esi = l_34.f_0;
            goto E_10149318;
        case 21:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            in_ebx = l_3c.f_0;
            in_edi = l_38.f_0;
            in_esi = l_34.f_0;
            in_ebp = l_30.f_0;
            loc_2c = l_2c.f_0;
            loc_28 = l_28.f_0;
            loc_24 = l_24;
            loc_20 = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10;
            loc_8 = l_8.f_0;
            *out_ebp = l_30.f_0;
            *out_ebx = l_3c.f_0;
            *out_edi = l_38.f_0;
            *out_esi = l_34.f_0;
            goto E_10149320;
        case 22:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            in_ebx = l_3c.f_0;
            in_edi = l_38.f_0;
            in_esi = l_34.f_0;
            in_ebp = l_30.f_0;
            loc_2c = l_2c.f_0;
            loc_28 = l_28.f_0;
            loc_24 = l_24;
            loc_20 = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10;
            loc_8 = l_8.f_0;
            *out_ebp = l_30.f_0;
            *out_ebx = l_3c.f_0;
            *out_edi = l_38.f_0;
            *out_esi = l_34.f_0;
            goto E_1014932b;
        case 23:
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            in_ebx = l_3c.f_0;
            in_edi = l_38.f_0;
            in_esi = l_34.f_0;
            in_ebp = l_30.f_0;
            loc_2c = l_2c.f_0;
            loc_28 = l_28.f_0;
            loc_24 = l_24;
            loc_20 = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10;
            loc_8 = l_8.f_0;
            *out_ebp = l_30.f_0;
            *out_ebx = l_3c.f_0;
            *out_edi = l_38.f_0;
            *out_esi = l_34.f_0;
            goto E_10149337;
        case 24:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            in_ebx = l_3c.f_0;
            in_edi = l_38.f_0;
            in_esi = l_34.f_0;
            in_ebp = l_30.f_0;
            loc_2c = l_2c.f_0;
            loc_28 = l_28.f_0;
            loc_24 = l_24;
            loc_20 = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10;
            loc_8 = l_8.f_0;
            *out_ebp = l_30.f_0;
            *out_ebx = l_3c.f_0;
            *out_edi = l_38.f_0;
            *out_esi = l_34.f_0;
            goto E_1014934b;
        case 25:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            in_ebx = l_3c.f_0;
            in_edi = l_38.f_0;
            in_esi = l_34.f_0;
            in_ebp = l_30.f_0;
            loc_2c = l_2c.f_0;
            loc_28 = l_28.f_0;
            loc_24 = l_24;
            loc_20 = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10;
            loc_8 = l_8.f_0;
            *out_ebp = l_30.f_0;
            *out_ebx = l_3c.f_0;
            *out_edi = l_38.f_0;
            *out_esi = l_34.f_0;
            goto E_10149356;
        case 26:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            in_ebx = l_3c.f_0;
            in_edi = l_38.f_0;
            in_esi = l_34.f_0;
            in_ebp = l_30.f_0;
            loc_2c = l_2c.f_0;
            loc_28 = l_28.f_0;
            loc_24 = l_24;
            loc_20 = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10;
            loc_8 = l_8.f_0;
            *out_ebp = l_30.f_0;
            *out_ebx = l_3c.f_0;
            *out_edi = l_38.f_0;
            *out_esi = l_34.f_0;
            goto E_1014935e;
        case 27:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            in_ebx = l_3c.f_0;
            in_edi = l_38.f_0;
            in_esi = l_34.f_0;
            in_ebp = l_30.f_0;
            loc_2c = l_2c.f_0;
            loc_28 = l_28.f_0;
            loc_24 = l_24;
            loc_20 = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10;
            loc_8 = l_8.f_0;
            *out_ebp = l_30.f_0;
            *out_ebx = l_3c.f_0;
            *out_edi = l_38.f_0;
            *out_esi = l_34.f_0;
            goto E_1014936e;
        case 28:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            in_ebx = l_3c.f_0;
            in_edi = l_38.f_0;
            in_esi = l_34.f_0;
            in_ebp = l_30.f_0;
            loc_2c = l_2c.f_0;
            loc_28 = l_28.f_0;
            loc_24 = l_24;
            loc_20 = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10;
            loc_8 = l_8.f_0;
            *out_ebp = l_30.f_0;
            *out_ebx = l_3c.f_0;
            *out_edi = l_38.f_0;
            *out_esi = l_34.f_0;
            goto E_10149375;
        case 29:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            in_ebx = l_3c.f_0;
            in_edi = l_38.f_0;
            in_esi = l_34.f_0;
            in_ebp = l_30.f_0;
            loc_2c = l_2c.f_0;
            loc_28 = l_28.f_0;
            loc_24 = l_24;
            loc_20 = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10;
            loc_8 = l_8.f_0;
            *out_ebp = l_30.f_0;
            *out_ebx = l_3c.f_0;
            *out_edi = l_38.f_0;
            *out_esi = l_34.f_0;
            goto E_1014937e;
        case 30:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            in_ebx = l_3c.f_0;
            in_edi = l_38.f_0;
            in_esi = l_34.f_0;
            in_ebp = l_30.f_0;
            loc_2c = l_2c.f_0;
            loc_28 = l_28.f_0;
            loc_24 = l_24;
            loc_20 = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10;
            loc_8 = l_8.f_0;
            *out_ebp = l_30.f_0;
            *out_ebx = l_3c.f_0;
            *out_edi = l_38.f_0;
            *out_esi = l_34.f_0;
            goto E_10149393;
        case 31:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            in_ebx = l_3c.f_0;
            in_edi = l_38.f_0;
            in_esi = l_34.f_0;
            in_ebp = l_30.f_0;
            loc_2c = l_2c.f_0;
            loc_28 = l_28.f_0;
            loc_24 = l_24;
            loc_20 = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10;
            loc_8 = l_8.f_0;
            *out_ebp = l_30.f_0;
            *out_ebx = l_3c.f_0;
            *out_edi = l_38.f_0;
            *out_esi = l_34.f_0;
            goto E_10149397;
        case 32:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            in_ebx = l_3c.f_0;
            in_edi = l_38.f_0;
            in_esi = l_34.f_0;
            in_ebp = l_30.f_0;
            loc_2c = l_2c.f_0;
            loc_28 = l_28.f_0;
            loc_24 = l_24;
            loc_20 = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10;
            loc_8 = l_8.f_0;
            *out_ebp = l_30.f_0;
            *out_ebx = l_3c.f_0;
            *out_edi = l_38.f_0;
            *out_esi = l_34.f_0;
            goto E_101493a2;
        case 33:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            in_ebx = l_3c.f_0;
            in_edi = l_38.f_0;
            in_esi = l_34.f_0;
            in_ebp = l_30.f_0;
            loc_2c = l_2c.f_0;
            loc_28 = l_28.f_0;
            loc_24 = l_24;
            loc_20 = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10;
            loc_8 = l_8.f_0;
            *out_ebp = l_30.f_0;
            *out_ebx = l_3c.f_0;
            *out_edi = l_38.f_0;
            *out_esi = l_34.f_0;
            goto E_101493b5;
        case 34:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            in_ebx = l_3c.f_0;
            in_edi = l_38.f_0;
            in_esi = l_34.f_0;
            in_ebp = l_30.f_0;
            loc_2c = l_2c.f_0;
            loc_28 = l_28.f_0;
            loc_24 = l_24;
            loc_20 = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10;
            loc_8 = l_8.f_0;
            *out_ebp = l_30.f_0;
            *out_ebx = l_3c.f_0;
            *out_edi = l_38.f_0;
            *out_esi = l_34.f_0;
            goto E_101493c3;
        case 35:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            in_ebx = l_3c.f_0;
            in_edi = l_38.f_0;
            in_esi = l_34.f_0;
            in_ebp = l_30.f_0;
            loc_2c = l_2c.f_0;
            loc_28 = l_28.f_0;
            loc_24 = l_24;
            loc_20 = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10;
            loc_8 = l_8.f_0;
            *out_ebp = l_30.f_0;
            *out_ebx = l_3c.f_0;
            *out_edi = l_38.f_0;
            *out_esi = l_34.f_0;
            goto E_101493d5;
        case 36:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            in_ebx = l_3c.f_0;
            in_edi = l_38.f_0;
            in_esi = l_34.f_0;
            in_ebp = l_30.f_0;
            loc_2c = l_2c.f_0;
            loc_28 = l_28.f_0;
            loc_24 = l_24;
            loc_20 = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10;
            loc_8 = l_8.f_0;
            *out_ebp = l_30.f_0;
            *out_ebx = l_3c.f_0;
            *out_edi = l_38.f_0;
            *out_esi = l_34.f_0;
            goto E_101493dd;
        case 37:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            in_ebx = l_3c.f_0;
            in_edi = l_38.f_0;
            in_esi = l_34.f_0;
            in_ebp = l_30.f_0;
            loc_2c = l_2c.f_0;
            loc_28 = l_28.f_0;
            loc_24 = l_24;
            loc_20 = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10;
            loc_8 = l_8.f_0;
            *out_ebp = l_30.f_0;
            *out_ebx = l_3c.f_0;
            *out_edi = l_38.f_0;
            *out_esi = l_34.f_0;
            goto E_101493e1;
        case 38:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            in_ebx = l_3c.f_0;
            in_edi = l_38.f_0;
            in_esi = l_34.f_0;
            in_ebp = l_30.f_0;
            loc_2c = l_2c.f_0;
            loc_28 = l_28.f_0;
            loc_24 = l_24;
            loc_20 = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10;
            loc_8 = l_8.f_0;
            *out_ebp = l_30.f_0;
            *out_ebx = l_3c.f_0;
            *out_edi = l_38.f_0;
            *out_esi = l_34.f_0;
            goto E_101493ea;
        case 39:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            in_ebx = l_3c.f_0;
            in_edi = l_38.f_0;
            in_esi = l_34.f_0;
            in_ebp = l_30.f_0;
            loc_2c = l_2c.f_0;
            loc_28 = l_28.f_0;
            loc_24 = l_24;
            loc_20 = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10;
            loc_8 = l_8.f_0;
            *out_ebp = l_30.f_0;
            *out_ebx = l_3c.f_0;
            *out_edi = l_38.f_0;
            *out_esi = l_34.f_0;
            goto E_101493ec;
        case 40:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            in_ebx = l_3c.f_0;
            in_edi = l_38.f_0;
            in_esi = l_34.f_0;
            in_ebp = l_30.f_0;
            loc_2c = l_2c.f_0;
            loc_28 = l_28.f_0;
            loc_24 = l_24;
            loc_20 = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10;
            loc_8 = l_8.f_0;
            *out_ebp = l_30.f_0;
            *out_ebx = l_3c.f_0;
            *out_edi = l_38.f_0;
            *out_esi = l_34.f_0;
            goto E_101493f9;
        case 41:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            in_ebx = l_3c.f_0;
            in_edi = l_38.f_0;
            in_esi = l_34.f_0;
            in_ebp = l_30.f_0;
            loc_2c = l_2c.f_0;
            loc_28 = l_28.f_0;
            loc_24 = l_24;
            loc_20 = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10;
            loc_8 = l_8.f_0;
            *out_ebp = l_30.f_0;
            *out_ebx = l_3c.f_0;
            *out_edi = l_38.f_0;
            *out_esi = l_34.f_0;
            goto E_10149403;
        case 42:
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            in_ebx = l_3c.f_0;
            in_edi = l_38.f_0;
            in_esi = l_34.f_0;
            in_ebp = l_30.f_0;
            loc_2c = l_2c.f_0;
            loc_28 = l_28.f_0;
            loc_24 = l_24;
            loc_20 = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10;
            loc_8 = l_8.f_0;
            *out_ebp = l_30.f_0;
            *out_ebx = l_3c.f_0;
            *out_edi = l_38.f_0;
            *out_esi = l_34.f_0;
            goto E_10149409;
        case 43:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            in_ebx = l_3c.f_0;
            in_edi = l_38.f_0;
            in_esi = l_34.f_0;
            in_ebp = l_30.f_0;
            loc_2c = l_2c.f_0;
            loc_28 = l_28.f_0;
            loc_24 = l_24;
            loc_20 = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10;
            loc_8 = l_8.f_0;
            *out_ebp = l_30.f_0;
            *out_ebx = l_3c.f_0;
            *out_edi = l_38.f_0;
            *out_esi = l_34.f_0;
            goto E_10149411;
        case 44:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            in_ebx = l_3c.f_0;
            in_edi = l_38.f_0;
            in_esi = l_34.f_0;
            in_ebp = l_30.f_0;
            loc_2c = l_2c.f_0;
            loc_28 = l_28.f_0;
            loc_24 = l_24;
            loc_20 = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10;
            loc_8 = l_8.f_0;
            *out_ebp = l_30.f_0;
            *out_ebx = l_3c.f_0;
            *out_edi = l_38.f_0;
            *out_esi = l_34.f_0;
            goto E_10149419;
        case 45:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            in_ebx = l_3c.f_0;
            in_edi = l_38.f_0;
            in_esi = l_34.f_0;
            in_ebp = l_30.f_0;
            loc_2c = l_2c.f_0;
            loc_28 = l_28.f_0;
            loc_24 = l_24;
            loc_20 = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10;
            loc_8 = l_8.f_0;
            *out_ebp = l_30.f_0;
            *out_ebx = l_3c.f_0;
            *out_edi = l_38.f_0;
            *out_esi = l_34.f_0;
            goto E_10149468;
        case 46:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            in_ebx = l_3c.f_0;
            in_edi = l_38.f_0;
            in_esi = l_34.f_0;
            in_ebp = l_30.f_0;
            loc_2c = l_2c.f_0;
            loc_28 = l_28.f_0;
            loc_24 = l_24;
            loc_20 = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10;
            loc_8 = l_8.f_0;
            *out_ebp = l_30.f_0;
            *out_ebx = l_3c.f_0;
            *out_edi = l_38.f_0;
            *out_esi = l_34.f_0;
            goto E_1014947f;
        case 47:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            in_edi = l_38.f_0;
            in_esi = l_34.f_0;
            in_ebp = l_30.f_0;
            loc_2c = l_2c.f_0;
            loc_28 = l_28.f_0;
            loc_24 = l_24;
            loc_20 = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10;
            loc_8 = l_8.f_0;
            *out_ebp = l_30.f_0;
            *out_edi = l_38.f_0;
            *out_esi = l_34.f_0;
            goto E_10149480;
        default:
            break;
    }
    if (arg1 == 0)
    {
        goto L_101492b8;
    }
E_101491b6:;
    *out_edx = in_edx;
    t1 = (uint32_t)CTkPersonaMain_OnInitialUpdatePrimitive_a_shared_step_a();
    t2 = (*out_edx);
    *out_edi = self;
    *out_edx = t2;
    t3 = merit_do_RecvEquipList(arg1, (*out_edx), out_edx);
    t4 = (*out_edx);
    {
        pnx_callee_eax = (*out_eax);
        t5 = (CTkPersonaMainSubB_OnCalc_step_SetItem_step_TestFlagBit_inner_step((uintptr_t)g_106218fc, arg1, &pnx_callee_eax), (uint32_t)pnx_callee_eax);
    }
    if (t5 == 0u)
    {
        goto L_10149480;
    }
    eax = t5;
    loc_14 = t1;
    loc_10 = t3;
E_101491e3:;
    t6 = ((struct o_101491a0_v455 *)eax)->f_4;
    t7 = ((struct o_101491a0_v455 *)eax)->f_8;
    if (g_10485640.f_0_1 == 0u)
    {
        ecx = (((struct o_101491a0_v455 *)eax)->f_0 & 0xffffff00u) | g_10485640.f_0_1;
        eax = t7;
        edx = t6;
        loc_8 = t6;
    E_10149212:;
        loc_24 = 0u;
    }
    else
    {
        ecx = (((struct o_101491a0_v455 *)eax)->f_0 & 0xffffff00u) | g_10485640.f_0_1;
        edx = t6;
        pf = PARITY(g_10485640.f_0_1);
        zf = g_10485640.f_0_1 == 0u;
        sf = ((int8_t)g_10485640.f_0_1) < 0;
        loc_8 = t6;
    E_10149205:;
        t8 = 1u << ((uint32_t)ecx & 0x1fu);
        eax = t8;
        loc_24 = t8;
    }
E_10149216:;
    if (arg1 == 0x1au)
    {
    E_1014921b:;
        *out_eax = eax;
        *out_ecx = ecx;
        *out_edx = edx;
        {
            pnx_callee_eax = (*out_eax);
            t9 = (Acter_TestFlagBit(0xc98u, &pnx_callee_eax, out_ecx, out_edx), (uint32_t)pnx_callee_eax);
        }
        t10 = (uint32_t)(*out_ecx);
        t11 = (*out_edx);
        if (((uint8_t)t9) == 0u)
        {
            eax = t9;
            ecx = t10;
            edx = t11;
        }
        else
        {
            eax = t9;
            ecx = t10;
            edx = t11;
        E_1014922c:;
            loc_8 = ((uint32_t)loc_8 & 0xffffff00u) | ((uint8_t)(((uint8_t)loc_8) + 5u));
        }
    E_10149231:;
        *out_eax = eax;
        *out_ecx = ecx;
        *out_edx = edx;
        {
            pnx_callee_eax = (*out_eax);
            t12 = (Acter_TestFlagBit(0xc99u, &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
        }
        t13 = (*out_ecx);
        t14 = (*out_edx);
        if (((uint8_t)t12) == 0u)
        {
            eax = t12;
            ecx = t13;
            edx = t14;
        }
        else
        {
            eax = t12;
            ecx = t13;
            edx = t14;
        E_10149242:;
            loc_8 = ((uint32_t)loc_8 & 0xffffff00u) | ((uint8_t)(((uint8_t)loc_8) + 5u));
        }
    E_10149247:;
        if (((uint8_t)loc_8) <= 0x64u)
        {
            eax = ((uint32_t)eax & 0xffffff00u) | 0x64u;
        }
        else
        {
            eax = ((uint32_t)eax & 0xffffff00u) | 0x64u;
        E_10149251:;
            loc_8 = ((uint32_t)loc_8 & 0xffffff00u) | ((uint8_t)eax);
        }
    }
E_10149255:;
    if (((uint8_t)arg_0xc) == 0u)
    {
        loc_28 = 0u;
    }
    else
    {
    E_1014925d:;
        t15 = ((struct o_101491a0_1 *)self)->a_60[(int32_t)arg2];
        t16 = (struct o_101491a0_v514 *)XI_NARROW((uint32_t)((struct o_101491a0_1 *)self)->f_5c + (((uint32_t)((int8_t)((struct o_101491a0_1 *)self)->f_51)) * 0x54u));
        *out_eax = arg2;
        t17 = (uint32_t)YkWndListItem_Set((struct o_101f4b20_0 *)t16, 0x80808080u, 0u, 0xeu, t15, ((struct o_101491a0_1 *)self)->f_5c, out_edx);
        t18 = (uint32_t)YkWndListItem_Set((struct o_101f4b20_0 *)t16, 0x80808080u, 6u, 7u, (uint8_t)loc_8, (uint8_t)loc_8, out_edx);
        t19 = (*out_edx);
        t16->f_48 = 0xffffffffu;
        ((struct o_101491a0_1 *)self)->f_51 = (uint8_t)((uint8_t)(((struct o_101491a0_1 *)self)->f_51 + 1u));
        edx = t19;
        loc_28 = 0u;
    }
L_101492c4:;
E_101492c4:;
    t20 = ((uint32_t)arg1 * 0x20u) + (uint32_t)loc_28;
    ebx = t20;
    loc_20 = t20;
    loc_1c = l_1c.f_0;
    loc_18 = l_18.f_0;
L_101492da:;
E_101492da:;
    if (arg1 == 0)
    {
        eax = ((uint32_t)((int8_t)((struct o_101491a0_1 *)self)->f_51)) * 0x15u;
        ecx = (uintptr_t)g_106218fc;
        esi = (uint32_t)((struct o_101491a0_1 *)self)->f_5c + (((uint32_t)((int8_t)((struct o_101491a0_1 *)self)->f_51)) * 0x54u);
    E_10149308:;
        *out_eax = eax;
        *out_edx = loc_28;
        {
            pnx_callee_eax = (*out_eax);
            t23 = (CTkPersonaMainSubB_OnCalc_step_reset_thunk_a_shared_step(loc_28, loc_28, &pnx_callee_eax), (uint32_t)pnx_callee_eax);
        }
        t24 = (*out_edx);
        edx = t24;
        ebp = t23;
        loc_2c = t23;
    }
    else
    {
        eax = ((uint32_t)((int8_t)((struct o_101491a0_1 *)self)->f_51)) * 0x15u;
        ecx = (uintptr_t)g_106218fc;
        esi = (uint32_t)((struct o_101491a0_1 *)self)->f_5c + (((uint32_t)((int8_t)((struct o_101491a0_1 *)self)->f_51)) * 0x54u);
    E_101492fa:;
        *out_eax = eax;
        {
            pnx_callee_eax = (*out_eax);
            *out_edx = edx;
            t21 = ((XI_AT(-68) CTkMenuResource_get_entry((struct o_101c8020_0 *)ecx, ebx, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
        }
        t22 = (*out_edx);
        edx = t22;
        ebp = t21;
        loc_2c = t21;
    }
E_10149318:;
    if (ebp != 0)
    {
    E_10149320:;
        if ((*((uint16_t *)ebp)) != 0u)
        {
        E_1014932b:;
            if (arg1 == 0)
            {
                goto L_10149409;
            }
        E_10149337:;
            *out_edi = self;
            *out_eax = arg1;
            *out_ecx = (uintptr_t)g_106218fc;
            *out_edx = edx;
            t25 = (uintptr_t)g_106218fc;
            t26 = (uint32_t)CTkMenuResource_do_RecvEquipList((void *)((struct o_100bd9f0_v0 *)(*out_ecx)), ebx, (*out_edx), out_ecx, out_edx);
            t27 = (*out_ecx);
            t28 = (*out_edx);
            if (t26 == 0u)
            {
                eax = t26;
                ecx = t27;
                edx = t28;
                loc_1c = t26;
            E_10149356:;
                arg_0xc = 0u;
            }
            else
            {
                eax = t26;
                edx = t28;
                loc_1c = t26;
            E_1014934b:;
                t29 = ((struct o_1003ebf0_v275 *)eax)->f_2;
                arg_0xc = t29;
                ecx = t29;
            }
        E_1014935e:;
            if (((struct o_101491a0_1 *)self)->f_52 == 0u)
            {
                ebx = 0x80404040u;
                loc_18 = 0x80404040u;
            }
            else
            {
                ecx = ((uint32_t)ecx & 0xffffff00u) | ((struct o_101491a0_1 *)self)->f_52;
            E_1014936e:;
                if (arg1 != 0x1au)
                {
                    goto L_10149397;
                }
            E_10149375:;
                if ((*((uint8_t *)((unsigned char *)&g_10485640.f_0_4 + 1))) < 0x60u)
                {
                    ebx = 0x80404040u;
                    loc_18 = 0x80404040u;
                    goto L_101493dd;
                }
            E_1014937e:;
                *out_eax = eax;
                {
                    pnx_callee_eax = (*out_eax);
                    t30 = (Acter_TestFlagBit(0x80bu, &pnx_callee_eax, out_ecx, out_edx), (uint32_t)pnx_callee_eax);
                }
                if (((uint8_t)t30) == 0u)
                {
                    eax = (uint32_t)loc_1c;
                    ebx = 0x80404040u;
                    loc_18 = 0x80404040u;
                    goto L_101493dd;
                }
                eax = (uint32_t)loc_1c;
            E_10149393:;
                ebp = loc_2c;
            L_10149397:;
            E_10149397:;
                if ((loc_24 & ((struct o_10004a80_1 *)ebp)->f_8) == 0u)
                {
                    ebx = 0x80404040u;
                    loc_18 = 0x80404040u;
                }
                else
                {
                    edx = loc_24;
                E_101493a2:;
                    if (loc_14 == 0u)
                    {
                        ebx = g_10371858[(int32_t)arg2];
                        loc_18 = 0x80404040u;
                    }
                    else
                    {
                        ebx = g_10371858[(int32_t)arg2];
                        ebp = loc_14;
                    E_101493b5:;
                        if (((int32_t)arg_0xc) > ((int32_t)(((struct o_1003ebf0_v275 *)ebp)->f_2 & 0x7fu)))
                        {
                            loc_18 = 0x80404040u;
                        }
                        else
                        {
                        E_101493c3:;
                            if (((int32_t)loc_10) >= ((int32_t)((uint8_t)loc_8)))
                            {
                                loc_18 = 0x80404040u;
                            }
                            else
                            {
                            E_101493d5:;
                                loc_18 = 0x80808080u;
                            }
                        }
                    }
                }
            }
        L_101493dd:;
        E_101493dd:;
            if (eax == 0)
            {
            E_101493ea:;
                ebp = 0u;
            }
            else
            {
            E_101493e1:;
                t31 = ((struct o_1003e660_0 *)eax)->f_3;
                ebp = t31;
            }
        E_101493ec:;
            if (((uint32_t)ebp) != ((struct o_10005a40_v6148 *)loc_2c)->f_4)
            {
                eax = ((struct o_10005a40_v6148 *)loc_2c)->f_4;
                goto L_10149403;
            }
            eax = ((struct o_10005a40_v6148 *)loc_2c)->f_4;
        E_101493f9:;
            loc_1c = 0x802060a0u;
        L_10149411:;
        E_10149411:;
            arg_0xc = 0xffffffffu;
        L_10149419:;
        E_10149419:;
            YkWndListItem_Set((struct o_101f4b20_0 *)((struct o_101491a0_v514 *)esi), ebx, 1u, 0x1eu, loc_20, loc_20, out_edx);
            t32 = (*out_edx);
            *out_eax = loc_1c;
            t33 = (uint32_t)YkWndListItem_Set((struct o_101f4b20_0 *)((struct o_101491a0_v514 *)esi), loc_1c, 3u, 8u, ((uint32_t)ebp) + 1u, t32, out_edx);
            t34 = (uint32_t)arg_0xc + 1u;
            YkWndListItem_Set((struct o_101f4b20_0 *)((struct o_101491a0_v514 *)esi), loc_18, 5u, 0x1fu, t34, t34, out_edx);
            t35 = (*out_edx);
            ((struct o_101491a0_v514 *)esi)->f_48 = (uint32_t)((uint32_t)((int16_t)(*((uint16_t *)loc_2c))));
            ((struct o_101491a0_1 *)self)->f_51 = (uint8_t)((uint8_t)(((struct o_101491a0_1 *)self)->f_51 + 1u));
            edx = t35;
            ebx = loc_20;
        }
    }
E_10149468:;
    if (((int32_t)((uint32_t)loc_28 + 1u)) < 32)
    {
        loc_28 = (uint32_t)loc_28 + 1u;
        loc_20 = (uint32_t)ebx + 1u;
        ebx = (uint32_t)ebx + 1u;
        goto L_101492d6;
    }
E_1014947f:;
L_10149480:;
E_10149480:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return;
L_101492b8:;
E_101492b8:;
    edx = in_edx;
    loc_14 = l_14.f_0;
    loc_10 = l_10;
    loc_8 = l_8.f_0;
    loc_28 = 1u;
    loc_24 = 0u;
    goto L_101492c4;
L_101492d6:;
E_101492d6:;
    goto L_101492da;
L_10149403:;
E_10149403:;
    loc_1c = ebx;
    goto L_10149419;
L_10149409:;
E_10149409:;
    eax = arg1;
    ebx = 0x80808080u;
    ebp = 0xffffffffu;
    goto L_10149411;
    return;
}

#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_20
#undef l_24
#undef l_28
#undef l_2c
#undef l_30
#undef l_34
#undef l_38
#undef l_3c
#undef l_8

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkPersonaMainSubB_OnCalc_step_SetItem_step_TestFlagBit(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22, a23, a24, a25) (XI_SP(a17) CTkPersonaMainSubB_OnCalc_step_SetItem_step_TestFlagBit(((a0) == 0x101491b6u ? 1u : (a0) == 0x101491e3u ? 2u : (a0) == 0x10149205u ? 3u : (a0) == 0x10149212u ? 4u : (a0) == 0x10149216u ? 5u : (a0) == 0x1014921bu ? 6u : (a0) == 0x1014922cu ? 7u : (a0) == 0x10149231u ? 8u : (a0) == 0x10149242u ? 9u : (a0) == 0x10149247u ? 10u : (a0) == 0x10149251u ? 11u : (a0) == 0x10149255u ? 12u : (a0) == 0x1014925du ? 13u : (a0) == 0x101492b8u ? 14u : (a0) == 0x101492c4u ? 15u : (a0) == 0x101492d6u ? 16u : (a0) == 0x101492dau ? 17u : (a0) == 0x101492fau ? 18u : (a0) == 0x10149308u ? 19u : (a0) == 0x10149318u ? 20u : (a0) == 0x10149320u ? 21u : (a0) == 0x1014932bu ? 22u : (a0) == 0x10149337u ? 23u : (a0) == 0x1014934bu ? 24u : (a0) == 0x10149356u ? 25u : (a0) == 0x1014935eu ? 26u : (a0) == 0x1014936eu ? 27u : (a0) == 0x10149375u ? 28u : (a0) == 0x1014937eu ? 29u : (a0) == 0x10149393u ? 30u : (a0) == 0x10149397u ? 31u : (a0) == 0x101493a2u ? 32u : (a0) == 0x101493b5u ? 33u : (a0) == 0x101493c3u ? 34u : (a0) == 0x101493d5u ? 35u : (a0) == 0x101493ddu ? 36u : (a0) == 0x101493e1u ? 37u : (a0) == 0x101493eau ? 38u : (a0) == 0x101493ecu ? 39u : (a0) == 0x101493f9u ? 40u : (a0) == 0x10149403u ? 41u : (a0) == 0x10149409u ? 42u : (a0) == 0x10149411u ? 43u : (a0) == 0x10149419u ? 44u : (a0) == 0x10149468u ? 45u : (a0) == 0x1014947fu ? 46u : (a0) == 0x10149480u ? 47u : 0u), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a3), (uintptr_t)(uintptr_t)(a4), (a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (a10), (a11), (a12), (a13), (uintptr_t)(uintptr_t)(a14), (uintptr_t)(uintptr_t)(a15), (uintptr_t)(uintptr_t)(a16), (uintptr_t)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20), (uintptr_t *)(uintptr_t)(a21), (uintptr_t *)(uintptr_t)(a22), (uintptr_t *)(uintptr_t)(a23), (uintptr_t *)(uintptr_t)(a24), (uintptr_t *)(uintptr_t)(a25)))
