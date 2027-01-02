/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1022c3a0 */
#define XI_TYPED
#include "KaMenuMagicSel_Create_1022c3a0.h"
#include "CTkMenuMng_CreateDrawMenu_1015e350.h"
#include "CTkMenuMng_fn_1015db80_1015db80.h"
#include "CheckUse_i_shared_step_a_100fcbc0.h"
#include "KaComDataBuf_KaComDataBuf_set_enable_const_1021e820.h"
#include "KaListBox_SetCursor_10221b90.h"
#include "KaListBox_SetListCnt_10221a80.h"
#include "KaMenuMagicSel_fn_10221900_10221900.h"
#include "KaMenuMagicSel_merge_spell_lists_1022c030.h"
#include "MenuPanels_IsEntryAvailable_1022b7d0.h"

void KaMenuMagicSel_Create(uint32_t pnx_entry, uintptr_t self, uintptr_t arg1, uint32_t arg2, uint32_t arg3, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uint32_t in_zf, uintptr_t machine_ebp, struct o_1022c3a0_12 *machine_ebx, uintptr_t machine_edi, uintptr_t machine_esi, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_38 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-56)))
#define l_34 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-52)))
#define l_30 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-48)))
#define l_2c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(uintptr_t *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(uint32_t *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(uintptr_t *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_1022c3a0_12 **)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_101a40b0_v176 **)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6146 l_38;
    struct o_10005a40_v6732 l_34;
    struct o_10005a40_v6732 l_30;
    struct o_10005a40_v6732 l_2c;
    uintptr_t l_28;
    struct o_100013c0_t3 l_24;
    struct o_100013c0_t3 l_20;
    uint32_t l_1c;
    struct o_10005a40_v6146 l_18;
    uintptr_t l_14;
    struct o_10005a40_v6146 l_10;
    struct o_1022c3a0_12 *l_c;
    struct o_101a40b0_v176 *l_8;
    struct o_10005a40_v6146 l_4;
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
    uintptr_t loc_10;
    uintptr_t loc_18;
    uint32_t loc_1c;
    uint32_t loc_20;
    uintptr_t loc_24;
    uintptr_t loc_28;
    uintptr_t loc_4;
    uintptr_t loc_8;
    uintptr_t loc_c;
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
    uintptr_t t20;
    struct o_101dfe30_t3 *t3;
    uint32_t t4;
    struct o_100aaf50_1 *t5;
    uintptr_t t6;
    uint32_t t7;
    uint32_t t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            in_ebp = machine_ebp;
            in_esi = machine_esi;
            self = machine_edi;
            in_edi = l_30.f_0;
            in_ebx = l_2c.f_0;
            loc_c = (uintptr_t)l_c;
            *out_ebx = l_2c.f_0;
            *out_edi = l_30.f_0;
            goto E_1022c3c4;
        case 2:
            eax = (*out_eax);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            in_esi = machine_esi;
            self = machine_edi;
            in_ebp = l_34.f_0;
            in_edi = l_30.f_0;
            in_ebx = l_2c.f_0;
            loc_c = (uintptr_t)l_c;
            loc_4 = l_4.f_0;
            *out_ebp = l_34.f_0;
            *out_ebx = l_2c.f_0;
            *out_edi = l_30.f_0;
            goto E_1022c403;
        case 3:
            eax = (*out_eax);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            in_esi = machine_esi;
            self = machine_edi;
            in_ebp = l_34.f_0;
            in_edi = l_30.f_0;
            in_ebx = l_2c.f_0;
            loc_c = (uintptr_t)l_c;
            loc_4 = l_4.f_0;
            *out_ebp = l_34.f_0;
            *out_ebx = l_2c.f_0;
            *out_edi = l_30.f_0;
            goto E_1022c409;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            in_esi = machine_esi;
            self = machine_edi;
            in_ebp = l_34.f_0;
            in_edi = l_30.f_0;
            in_ebx = l_2c.f_0;
            loc_c = (uintptr_t)l_c;
            loc_4 = l_4.f_0;
            *out_ebp = l_34.f_0;
            *out_ebx = l_2c.f_0;
            *out_edi = l_30.f_0;
            goto E_1022c410;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            ebx = (uintptr_t)machine_ebx;
            esi = machine_esi;
            self = machine_edi;
            in_esi = l_38.f_0;
            in_ebp = l_34.f_0;
            in_edi = l_30.f_0;
            in_ebx = l_2c.f_0;
            loc_24 = l_24.f_0;
            loc_c = (uintptr_t)l_c;
            loc_4 = l_4.f_0;
            *out_ebp = l_34.f_0;
            *out_ebx = l_2c.f_0;
            *out_edi = l_30.f_0;
            *out_esi = l_38.f_0;
            goto E_1022c42f;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = machine_esi;
            self = machine_edi;
            in_esi = l_38.f_0;
            in_ebp = l_34.f_0;
            in_edi = l_30.f_0;
            in_ebx = l_2c.f_0;
            loc_28 = l_28;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_1c = l_1c;
            loc_18 = l_18.f_0;
            loc_10 = l_10.f_0;
            loc_c = (uintptr_t)l_c;
            loc_8 = (uintptr_t)l_8;
            loc_4 = l_4.f_0;
            *out_ebp = l_34.f_0;
            *out_ebx = l_2c.f_0;
            *out_edi = l_30.f_0;
            *out_esi = l_38.f_0;
            goto E_1022c439;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = machine_esi;
            self = machine_edi;
            in_esi = l_38.f_0;
            in_ebp = l_34.f_0;
            in_edi = l_30.f_0;
            in_ebx = l_2c.f_0;
            loc_28 = l_28;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_1c = l_1c;
            loc_18 = l_18.f_0;
            loc_10 = l_10.f_0;
            loc_c = (uintptr_t)l_c;
            loc_8 = (uintptr_t)l_8;
            loc_4 = l_4.f_0;
            *out_ebp = l_34.f_0;
            *out_ebx = l_2c.f_0;
            *out_edi = l_30.f_0;
            *out_esi = l_38.f_0;
            goto E_1022c43d;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = machine_esi;
            self = machine_edi;
            in_esi = l_38.f_0;
            in_ebp = l_34.f_0;
            in_edi = l_30.f_0;
            in_ebx = l_2c.f_0;
            loc_28 = l_28;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_1c = l_1c;
            loc_18 = l_18.f_0;
            loc_10 = l_10.f_0;
            loc_c = (uintptr_t)l_c;
            loc_8 = (uintptr_t)l_8;
            loc_4 = l_4.f_0;
            *out_ebp = l_34.f_0;
            *out_ebx = l_2c.f_0;
            *out_edi = l_30.f_0;
            *out_esi = l_38.f_0;
            goto E_1022c451;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            in_esi = l_38.f_0;
            in_ebp = l_34.f_0;
            in_edi = l_30.f_0;
            in_ebx = l_2c.f_0;
            loc_28 = l_28;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_1c = l_1c;
            loc_18 = l_18.f_0;
            loc_10 = l_10.f_0;
            loc_c = (uintptr_t)l_c;
            loc_8 = (uintptr_t)l_8;
            loc_4 = l_4.f_0;
            *out_ebp = l_34.f_0;
            *out_ebx = l_2c.f_0;
            *out_edi = l_30.f_0;
            *out_esi = l_38.f_0;
            goto E_1022c467;
        case 10:
            eax = (*out_eax);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            in_esi = l_38.f_0;
            in_ebp = l_34.f_0;
            in_edi = l_30.f_0;
            in_ebx = l_2c.f_0;
            loc_28 = l_28;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_1c = l_1c;
            loc_18 = l_18.f_0;
            loc_10 = l_10.f_0;
            loc_c = (uintptr_t)l_c;
            loc_8 = (uintptr_t)l_8;
            loc_4 = l_4.f_0;
            *out_ebp = l_34.f_0;
            *out_ebx = l_2c.f_0;
            *out_edi = l_30.f_0;
            *out_esi = l_38.f_0;
            goto E_1022c46f;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            in_esi = l_38.f_0;
            in_ebp = l_34.f_0;
            in_edi = l_30.f_0;
            in_ebx = l_2c.f_0;
            loc_28 = l_28;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_1c = l_1c;
            loc_18 = l_18.f_0;
            loc_10 = l_10.f_0;
            loc_c = (uintptr_t)l_c;
            loc_8 = (uintptr_t)l_8;
            loc_4 = l_4.f_0;
            *out_ebp = l_34.f_0;
            *out_ebx = l_2c.f_0;
            *out_edi = l_30.f_0;
            *out_esi = l_38.f_0;
            goto E_1022c482;
        case 12:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            in_esi = l_38.f_0;
            in_ebp = l_34.f_0;
            in_edi = l_30.f_0;
            in_ebx = l_2c.f_0;
            loc_28 = l_28;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_1c = l_1c;
            loc_18 = l_18.f_0;
            loc_10 = l_10.f_0;
            loc_c = (uintptr_t)l_c;
            loc_8 = (uintptr_t)l_8;
            loc_4 = l_4.f_0;
            *out_ebp = l_34.f_0;
            *out_ebx = l_2c.f_0;
            *out_edi = l_30.f_0;
            *out_esi = l_38.f_0;
            goto E_1022c48e;
        case 13:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            in_esi = l_38.f_0;
            in_ebp = l_34.f_0;
            in_edi = l_30.f_0;
            in_ebx = l_2c.f_0;
            loc_28 = l_28;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_1c = l_1c;
            loc_18 = l_18.f_0;
            loc_10 = l_10.f_0;
            loc_c = (uintptr_t)l_c;
            loc_8 = (uintptr_t)l_8;
            loc_4 = l_4.f_0;
            *out_ebp = l_34.f_0;
            *out_ebx = l_2c.f_0;
            *out_edi = l_30.f_0;
            *out_esi = l_38.f_0;
            goto E_1022c49b;
        case 14:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            in_esi = l_38.f_0;
            in_ebp = l_34.f_0;
            in_edi = l_30.f_0;
            in_ebx = l_2c.f_0;
            loc_28 = l_28;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_1c = l_1c;
            loc_18 = l_18.f_0;
            loc_10 = l_10.f_0;
            loc_c = (uintptr_t)l_c;
            loc_8 = (uintptr_t)l_8;
            loc_4 = l_4.f_0;
            *out_ebp = l_34.f_0;
            *out_ebx = l_2c.f_0;
            *out_edi = l_30.f_0;
            *out_esi = l_38.f_0;
            goto E_1022c4b9;
        case 15:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            in_esi = l_38.f_0;
            in_ebp = l_34.f_0;
            in_edi = l_30.f_0;
            in_ebx = l_2c.f_0;
            loc_28 = l_28;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_1c = l_1c;
            loc_18 = l_18.f_0;
            loc_10 = l_10.f_0;
            loc_c = (uintptr_t)l_c;
            loc_8 = (uintptr_t)l_8;
            loc_4 = l_4.f_0;
            *out_ebp = l_34.f_0;
            *out_ebx = l_2c.f_0;
            *out_edi = l_30.f_0;
            *out_esi = l_38.f_0;
            goto E_1022c4c1;
        case 16:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            in_esi = l_38.f_0;
            in_ebp = l_34.f_0;
            in_edi = l_30.f_0;
            in_ebx = l_2c.f_0;
            loc_28 = l_28;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_1c = l_1c;
            loc_18 = l_18.f_0;
            loc_10 = l_10.f_0;
            loc_c = (uintptr_t)l_c;
            loc_8 = (uintptr_t)l_8;
            loc_4 = l_4.f_0;
            *out_ebp = l_34.f_0;
            *out_ebx = l_2c.f_0;
            *out_edi = l_30.f_0;
            *out_esi = l_38.f_0;
            goto E_1022c4c9;
        case 17:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_esi = l_38.f_0;
            in_ebp = l_34.f_0;
            in_edi = l_30.f_0;
            in_ebx = l_2c.f_0;
            loc_28 = l_28;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_1c = l_1c;
            loc_18 = l_18.f_0;
            self = l_14;
            loc_10 = l_10.f_0;
            loc_c = (uintptr_t)l_c;
            loc_8 = (uintptr_t)l_8;
            loc_4 = l_4.f_0;
            *out_ebp = l_34.f_0;
            *out_ebx = l_2c.f_0;
            *out_edi = l_30.f_0;
            *out_esi = l_38.f_0;
            goto E_1022c4d2;
        case 18:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            in_esi = l_38.f_0;
            in_ebp = l_34.f_0;
            in_edi = l_30.f_0;
            in_ebx = l_2c.f_0;
            loc_28 = l_28;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_1c = l_1c;
            loc_18 = l_18.f_0;
            loc_10 = l_10.f_0;
            loc_c = (uintptr_t)l_c;
            loc_8 = (uintptr_t)l_8;
            loc_4 = l_4.f_0;
            *out_ebp = l_34.f_0;
            *out_ebx = l_2c.f_0;
            *out_edi = l_30.f_0;
            *out_esi = l_38.f_0;
            goto E_1022c4dc;
        case 19:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_esi = l_38.f_0;
            in_ebp = l_34.f_0;
            in_edi = l_30.f_0;
            in_ebx = l_2c.f_0;
            loc_28 = l_28;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_1c = l_1c;
            loc_18 = l_18.f_0;
            self = l_14;
            loc_10 = l_10.f_0;
            loc_c = (uintptr_t)l_c;
            loc_8 = (uintptr_t)l_8;
            loc_4 = l_4.f_0;
            *out_ebp = l_34.f_0;
            *out_ebx = l_2c.f_0;
            *out_edi = l_30.f_0;
            *out_esi = l_38.f_0;
            goto E_1022c4e5;
        case 20:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_esi = l_38.f_0;
            in_ebp = l_34.f_0;
            in_edi = l_30.f_0;
            in_ebx = l_2c.f_0;
            loc_28 = l_28;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_1c = l_1c;
            loc_18 = l_18.f_0;
            self = l_14;
            loc_10 = l_10.f_0;
            loc_c = (uintptr_t)l_c;
            loc_8 = (uintptr_t)l_8;
            loc_4 = l_4.f_0;
            *out_ebp = l_34.f_0;
            *out_ebx = l_2c.f_0;
            *out_edi = l_30.f_0;
            *out_esi = l_38.f_0;
            goto E_1022c4ed;
        case 21:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_esi = l_38.f_0;
            in_ebp = l_34.f_0;
            in_edi = l_30.f_0;
            in_ebx = l_2c.f_0;
            loc_28 = l_28;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_1c = l_1c;
            loc_18 = l_18.f_0;
            self = l_14;
            loc_10 = l_10.f_0;
            loc_c = (uintptr_t)l_c;
            loc_8 = (uintptr_t)l_8;
            loc_4 = l_4.f_0;
            *out_ebp = l_34.f_0;
            *out_ebx = l_2c.f_0;
            *out_edi = l_30.f_0;
            *out_esi = l_38.f_0;
            goto E_1022c4f5;
        case 22:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_esi = l_38.f_0;
            in_ebp = l_34.f_0;
            in_edi = l_30.f_0;
            in_ebx = l_2c.f_0;
            loc_28 = l_28;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_1c = l_1c;
            loc_18 = l_18.f_0;
            self = l_14;
            loc_10 = l_10.f_0;
            loc_c = (uintptr_t)l_c;
            loc_8 = (uintptr_t)l_8;
            loc_4 = l_4.f_0;
            *out_ebp = l_34.f_0;
            *out_ebx = l_2c.f_0;
            *out_edi = l_30.f_0;
            *out_esi = l_38.f_0;
            goto E_1022c511;
        case 23:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_esi = l_38.f_0;
            in_ebp = l_34.f_0;
            in_edi = l_30.f_0;
            in_ebx = l_2c.f_0;
            loc_28 = l_28;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_1c = l_1c;
            loc_18 = l_18.f_0;
            self = l_14;
            loc_10 = l_10.f_0;
            loc_c = (uintptr_t)l_c;
            loc_8 = (uintptr_t)l_8;
            loc_4 = l_4.f_0;
            *out_ebp = l_34.f_0;
            *out_ebx = l_2c.f_0;
            *out_edi = l_30.f_0;
            *out_esi = l_38.f_0;
            goto E_1022c517;
        case 24:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_esi = l_38.f_0;
            in_ebp = l_34.f_0;
            in_edi = l_30.f_0;
            in_ebx = l_2c.f_0;
            loc_28 = l_28;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_1c = l_1c;
            loc_18 = l_18.f_0;
            self = l_14;
            loc_10 = l_10.f_0;
            loc_c = (uintptr_t)l_c;
            loc_8 = (uintptr_t)l_8;
            loc_4 = l_4.f_0;
            *out_ebp = l_34.f_0;
            *out_ebx = l_2c.f_0;
            *out_edi = l_30.f_0;
            *out_esi = l_38.f_0;
            goto E_1022c51d;
        case 25:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            in_esi = l_38.f_0;
            in_ebp = l_34.f_0;
            in_edi = l_30.f_0;
            in_ebx = l_2c.f_0;
            loc_28 = l_28;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_1c = l_1c;
            loc_18 = l_18.f_0;
            loc_10 = l_10.f_0;
            loc_c = (uintptr_t)l_c;
            loc_8 = (uintptr_t)l_8;
            loc_4 = l_4.f_0;
            *out_ebp = l_34.f_0;
            *out_ebx = l_2c.f_0;
            *out_edi = l_30.f_0;
            *out_esi = l_38.f_0;
            goto E_1022c525;
        case 26:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            in_esi = l_38.f_0;
            in_ebp = l_34.f_0;
            in_edi = l_30.f_0;
            in_ebx = l_2c.f_0;
            loc_28 = l_28;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_1c = l_1c;
            loc_18 = l_18.f_0;
            loc_10 = l_10.f_0;
            loc_c = (uintptr_t)l_c;
            loc_8 = (uintptr_t)l_8;
            loc_4 = l_4.f_0;
            *out_ebp = l_34.f_0;
            *out_ebx = l_2c.f_0;
            *out_edi = l_30.f_0;
            *out_esi = l_38.f_0;
            goto E_1022c52a;
        case 27:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            in_esi = l_38.f_0;
            in_ebp = l_34.f_0;
            in_edi = l_30.f_0;
            in_ebx = l_2c.f_0;
            loc_28 = l_28;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_1c = l_1c;
            loc_18 = l_18.f_0;
            loc_10 = l_10.f_0;
            loc_c = (uintptr_t)l_c;
            loc_8 = (uintptr_t)l_8;
            loc_4 = l_4.f_0;
            *out_ebp = l_34.f_0;
            *out_ebx = l_2c.f_0;
            *out_edi = l_30.f_0;
            *out_esi = l_38.f_0;
            goto E_1022c52e;
        case 28:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            in_esi = l_38.f_0;
            in_ebp = l_34.f_0;
            in_edi = l_30.f_0;
            in_ebx = l_2c.f_0;
            loc_28 = l_28;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_1c = l_1c;
            loc_18 = l_18.f_0;
            loc_10 = l_10.f_0;
            loc_c = (uintptr_t)l_c;
            loc_8 = (uintptr_t)l_8;
            loc_4 = l_4.f_0;
            *out_ebp = l_34.f_0;
            *out_ebx = l_2c.f_0;
            *out_edi = l_30.f_0;
            *out_esi = l_38.f_0;
            goto E_1022c534;
        case 29:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            in_esi = l_38.f_0;
            in_ebp = l_34.f_0;
            in_edi = l_30.f_0;
            in_ebx = l_2c.f_0;
            loc_28 = l_28;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_1c = l_1c;
            loc_18 = l_18.f_0;
            loc_10 = l_10.f_0;
            loc_c = (uintptr_t)l_c;
            loc_8 = (uintptr_t)l_8;
            loc_4 = l_4.f_0;
            *out_ebp = l_34.f_0;
            *out_ebx = l_2c.f_0;
            *out_edi = l_30.f_0;
            *out_esi = l_38.f_0;
            goto E_1022c538;
        case 30:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            in_esi = l_38.f_0;
            in_ebp = l_34.f_0;
            in_edi = l_30.f_0;
            in_ebx = l_2c.f_0;
            loc_28 = l_28;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_1c = l_1c;
            loc_18 = l_18.f_0;
            loc_10 = l_10.f_0;
            loc_c = (uintptr_t)l_c;
            loc_8 = (uintptr_t)l_8;
            loc_4 = l_4.f_0;
            *out_ebp = l_34.f_0;
            *out_ebx = l_2c.f_0;
            *out_edi = l_30.f_0;
            *out_esi = l_38.f_0;
            goto E_1022c53e;
        case 31:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            in_esi = l_38.f_0;
            in_ebp = l_34.f_0;
            in_edi = l_30.f_0;
            in_ebx = l_2c.f_0;
            loc_28 = l_28;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_1c = l_1c;
            loc_18 = l_18.f_0;
            loc_10 = l_10.f_0;
            loc_c = (uintptr_t)l_c;
            loc_8 = (uintptr_t)l_8;
            loc_4 = l_4.f_0;
            *out_ebp = l_34.f_0;
            *out_ebx = l_2c.f_0;
            *out_edi = l_30.f_0;
            *out_esi = l_38.f_0;
            goto E_1022c542;
        case 32:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            in_esi = l_38.f_0;
            in_ebp = l_34.f_0;
            in_edi = l_30.f_0;
            in_ebx = l_2c.f_0;
            loc_28 = l_28;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_1c = l_1c;
            loc_18 = l_18.f_0;
            loc_10 = l_10.f_0;
            loc_c = (uintptr_t)l_c;
            loc_8 = (uintptr_t)l_8;
            loc_4 = l_4.f_0;
            *out_ebp = l_34.f_0;
            *out_ebx = l_2c.f_0;
            *out_edi = l_30.f_0;
            *out_esi = l_38.f_0;
            goto E_1022c54b;
        case 33:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            in_esi = l_38.f_0;
            in_ebp = l_34.f_0;
            in_edi = l_30.f_0;
            in_ebx = l_2c.f_0;
            loc_28 = l_28;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_1c = l_1c;
            loc_18 = l_18.f_0;
            loc_10 = l_10.f_0;
            loc_c = (uintptr_t)l_c;
            loc_8 = (uintptr_t)l_8;
            loc_4 = l_4.f_0;
            *out_ebp = l_34.f_0;
            *out_ebx = l_2c.f_0;
            *out_edi = l_30.f_0;
            *out_esi = l_38.f_0;
            goto E_1022c54f;
        case 34:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            in_esi = l_38.f_0;
            in_ebp = l_34.f_0;
            in_edi = l_30.f_0;
            in_ebx = l_2c.f_0;
            loc_28 = l_28;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_1c = l_1c;
            loc_18 = l_18.f_0;
            loc_10 = l_10.f_0;
            loc_c = (uintptr_t)l_c;
            loc_8 = (uintptr_t)l_8;
            loc_4 = l_4.f_0;
            *out_ebp = l_34.f_0;
            *out_ebx = l_2c.f_0;
            *out_edi = l_30.f_0;
            *out_esi = l_38.f_0;
            goto E_1022c55b;
        case 35:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            in_esi = l_38.f_0;
            in_ebp = l_34.f_0;
            in_edi = l_30.f_0;
            in_ebx = l_2c.f_0;
            loc_28 = l_28;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_1c = l_1c;
            loc_18 = l_18.f_0;
            loc_10 = l_10.f_0;
            loc_c = (uintptr_t)l_c;
            loc_8 = (uintptr_t)l_8;
            loc_4 = l_4.f_0;
            *out_ebp = l_34.f_0;
            *out_ebx = l_2c.f_0;
            *out_edi = l_30.f_0;
            *out_esi = l_38.f_0;
            goto E_1022c55f;
        case 36:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            in_esi = l_38.f_0;
            in_ebp = l_34.f_0;
            in_edi = l_30.f_0;
            in_ebx = l_2c.f_0;
            loc_28 = l_28;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_1c = l_1c;
            loc_18 = l_18.f_0;
            loc_10 = l_10.f_0;
            loc_c = (uintptr_t)l_c;
            loc_8 = (uintptr_t)l_8;
            loc_4 = l_4.f_0;
            *out_ebp = l_34.f_0;
            *out_ebx = l_2c.f_0;
            *out_edi = l_30.f_0;
            *out_esi = l_38.f_0;
            goto E_1022c564;
        case 37:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            in_esi = l_38.f_0;
            in_ebp = l_34.f_0;
            in_edi = l_30.f_0;
            in_ebx = l_2c.f_0;
            loc_28 = l_28;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_1c = l_1c;
            loc_18 = l_18.f_0;
            loc_10 = l_10.f_0;
            loc_c = (uintptr_t)l_c;
            loc_8 = (uintptr_t)l_8;
            loc_4 = l_4.f_0;
            *out_ebp = l_34.f_0;
            *out_ebx = l_2c.f_0;
            *out_edi = l_30.f_0;
            *out_esi = l_38.f_0;
            goto E_1022c56e;
        case 38:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            in_esi = l_38.f_0;
            in_ebp = l_34.f_0;
            in_edi = l_30.f_0;
            in_ebx = l_2c.f_0;
            loc_28 = l_28;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_1c = l_1c;
            loc_18 = l_18.f_0;
            loc_10 = l_10.f_0;
            loc_c = (uintptr_t)l_c;
            loc_8 = (uintptr_t)l_8;
            loc_4 = l_4.f_0;
            *out_ebp = l_34.f_0;
            *out_ebx = l_2c.f_0;
            *out_edi = l_30.f_0;
            *out_esi = l_38.f_0;
            goto E_1022c579;
        case 39:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = machine_esi;
            self = machine_edi;
            in_esi = l_38.f_0;
            in_ebp = l_34.f_0;
            in_edi = l_30.f_0;
            in_ebx = l_2c.f_0;
            loc_28 = l_28;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_1c = l_1c;
            loc_18 = l_18.f_0;
            loc_10 = l_10.f_0;
            loc_c = (uintptr_t)l_c;
            loc_8 = (uintptr_t)l_8;
            loc_4 = l_4.f_0;
            *out_ebp = l_34.f_0;
            *out_ebx = l_2c.f_0;
            *out_edi = l_30.f_0;
            *out_esi = l_38.f_0;
            goto E_1022c5a1;
        case 40:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = machine_esi;
            self = machine_edi;
            in_esi = l_38.f_0;
            in_ebp = l_34.f_0;
            in_edi = l_30.f_0;
            in_ebx = l_2c.f_0;
            loc_28 = l_28;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_1c = l_1c;
            loc_18 = l_18.f_0;
            loc_10 = l_10.f_0;
            loc_c = (uintptr_t)l_c;
            loc_8 = (uintptr_t)l_8;
            loc_4 = l_4.f_0;
            *out_ebp = l_34.f_0;
            *out_ebx = l_2c.f_0;
            *out_edi = l_30.f_0;
            *out_esi = l_38.f_0;
            goto E_1022c5a5;
        case 41:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            self = machine_edi;
            in_esi = l_38.f_0;
            in_ebp = l_34.f_0;
            in_edi = l_30.f_0;
            in_ebx = l_2c.f_0;
            loc_28 = l_28;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_1c = l_1c;
            loc_18 = l_18.f_0;
            loc_10 = l_10.f_0;
            loc_c = (uintptr_t)l_c;
            loc_8 = (uintptr_t)l_8;
            loc_4 = l_4.f_0;
            *out_ebp = l_34.f_0;
            *out_ebx = l_2c.f_0;
            *out_edi = l_30.f_0;
            *out_esi = l_38.f_0;
            goto E_1022c5bc;
        case 42:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            self = machine_edi;
            in_esi = l_38.f_0;
            in_ebp = l_34.f_0;
            in_edi = l_30.f_0;
            in_ebx = l_2c.f_0;
            loc_28 = l_28;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_1c = l_1c;
            loc_18 = l_18.f_0;
            loc_10 = l_10.f_0;
            loc_c = (uintptr_t)l_c;
            loc_8 = (uintptr_t)l_8;
            loc_4 = l_4.f_0;
            *out_ebp = l_34.f_0;
            *out_ebx = l_2c.f_0;
            *out_edi = l_30.f_0;
            *out_esi = l_38.f_0;
            goto E_1022c5c4;
        case 43:
            eax = (*out_eax);
            edx = (*out_edx);
            in_ebp = machine_ebp;
            in_esi = machine_esi;
            self = machine_edi;
            in_edi = l_30.f_0;
            in_ebx = l_2c.f_0;
            loc_28 = l_28;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_1c = l_1c;
            loc_18 = l_18.f_0;
            loc_10 = l_10.f_0;
            loc_c = (uintptr_t)l_c;
            loc_8 = (uintptr_t)l_8;
            loc_4 = l_4.f_0;
            *out_ebx = l_2c.f_0;
            *out_edi = l_30.f_0;
            goto E_1022c5e5;
        case 44:
            eax = (*out_eax);
            edx = (*out_edx);
            in_ebp = machine_ebp;
            in_esi = machine_esi;
            self = machine_edi;
            in_edi = l_30.f_0;
            in_ebx = l_2c.f_0;
            loc_28 = l_28;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_1c = l_1c;
            loc_18 = l_18.f_0;
            loc_10 = l_10.f_0;
            loc_c = (uintptr_t)l_c;
            loc_8 = (uintptr_t)l_8;
            loc_4 = l_4.f_0;
            *out_ebx = l_2c.f_0;
            *out_edi = l_30.f_0;
            goto E_1022c5f2;
        case 45:
            eax = (*out_eax);
            edx = (*out_edx);
            in_ebp = machine_ebp;
            in_esi = machine_esi;
            self = machine_edi;
            in_edi = l_30.f_0;
            in_ebx = l_2c.f_0;
            loc_28 = l_28;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_1c = l_1c;
            loc_18 = l_18.f_0;
            loc_10 = l_10.f_0;
            loc_c = (uintptr_t)l_c;
            loc_8 = (uintptr_t)l_8;
            loc_4 = l_4.f_0;
            *out_ebx = l_2c.f_0;
            *out_edi = l_30.f_0;
            goto E_1022c60a;
        case 46:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebp = machine_ebp;
            in_esi = machine_esi;
            edi = machine_edi;
            in_edi = l_30.f_0;
            in_ebx = l_2c.f_0;
            loc_28 = l_28;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_1c = l_1c;
            loc_18 = l_18.f_0;
            loc_10 = l_10.f_0;
            loc_c = (uintptr_t)l_c;
            loc_8 = (uintptr_t)l_8;
            loc_4 = l_4.f_0;
            *out_ebx = l_2c.f_0;
            *out_edi = l_30.f_0;
            goto E_1022c61f;
        case 47:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebp = machine_ebp;
            in_esi = machine_esi;
            self = machine_edi;
            in_edi = l_30.f_0;
            in_ebx = l_2c.f_0;
            loc_28 = l_28;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_1c = l_1c;
            loc_18 = l_18.f_0;
            loc_10 = l_10.f_0;
            loc_c = (uintptr_t)l_c;
            loc_8 = (uintptr_t)l_8;
            loc_4 = l_4.f_0;
            *out_ebx = l_2c.f_0;
            *out_edi = l_30.f_0;
            goto E_1022c637;
        case 48:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebp = machine_ebp;
            in_esi = machine_esi;
            edi = machine_edi;
            in_edi = l_30.f_0;
            in_ebx = l_2c.f_0;
            loc_28 = l_28;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_1c = l_1c;
            loc_18 = l_18.f_0;
            loc_10 = l_10.f_0;
            loc_c = (uintptr_t)l_c;
            loc_8 = (uintptr_t)l_8;
            loc_4 = l_4.f_0;
            *out_ebx = l_2c.f_0;
            *out_edi = l_30.f_0;
            goto E_1022c641;
        case 49:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            in_ebp = machine_ebp;
            in_esi = machine_esi;
            edi = machine_edi;
            in_edi = l_30.f_0;
            in_ebx = l_2c.f_0;
            loc_28 = l_28;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_1c = l_1c;
            loc_18 = l_18.f_0;
            loc_10 = l_10.f_0;
            loc_c = (uintptr_t)l_c;
            loc_8 = (uintptr_t)l_8;
            loc_4 = l_4.f_0;
            *out_ebx = l_2c.f_0;
            *out_edi = l_30.f_0;
            goto E_1022c67a;
        default:
            break;
    }
    ((struct o_1022c3a0_1 *)self)->f_6c = 0u;
    if (g_10667a74 != 0)
    {
        ebx = g_10667a74;
        loc_c = g_10667a74;
    E_1022c3c4:;
        *out_edx = in_edx;
        KaMenuMagicSel_merge_spell_lists((struct o_1022c030_0 *)g_10667a7c, (*out_eax), (*out_ebp), (*out_edi), (*out_esi), 0u, 0u, 0u, in_zf, out_ecx, out_edx, &pnx_callee_esi);
        t1 = (*out_edx);
        t2 = g_10667a7c->f_880;
        *out_eax = (uintptr_t)g_10667a7c;
        t3 = g_10667a7c;
        {
            pnx_callee_eax = (*out_eax);
            *out_ecx = self;
            t4 = ((XI_AT(-76) KaMenuMagicSel_fn_10221900((uintptr_t)c_1022ce60, t2, 0u, 0xcu, (*out_ebx), (*out_edi), (*out_esi), &pnx_callee_eax, out_ecx, out_edx)), (uint32_t)pnx_callee_eax);
        }
        if (((uint8_t)arg2) == 0u)
        {
            ebp = t2;
            loc_4 = t2;
        E_1022c409:;
            eax = ((struct o_1022c3a0_1 *)self)->a_98[(int32_t)((uint32_t)arg1)];
        }
        else
        {
            ebp = t2;
            loc_4 = t2;
        E_1022c403:;
            eax = ((struct o_1022c3a0_1 *)self)->a_74[(int32_t)((uint32_t)arg1)];
        }
    E_1022c410:;
        if (((int32_t)ebp) <= 0)
        {
            edx = 0u;
            esi = 0xffffffffu;
        }
        else
        {
            loc_24 = eax;
        E_1022c42f:;
            edx = 0u;
            loc_28 = 0u;
            loc_10 = 0xffffffffu;
            loc_20 = 0u;
            loc_1c = 0x80u;
        L_1022c43d:;
        E_1022c43d:;
            if (arg3 == 0u)
            {
                eax = loc_1c;
                esi = *(uint16_t *)&g_10667a7c->a_0[(int32_t)loc_1c];
                goto L_1022c467;
            }
            esi = *(uint16_t *)&g_10667a7c->a_0[(int32_t)loc_1c];
        E_1022c451:;
            if ((arg3 >> (((struct o_1022c3a0_v349 *)ebx)->a_2[(int32_t)((uint32_t)esi)].f_0 & 0x1fu)) & 1u)
            {
                goto L_1022c579;
            }
            eax = arg3 >> (((struct o_1022c3a0_v349 *)ebx)->a_2[(int32_t)((uint32_t)esi)].f_0 & 0x1fu);
        L_1022c467:;
        E_1022c467:;
            if (arg1 == 0)
            {
                goto L_1022c482;
            }
        E_1022c46f:;
            if ((uint32_t)((int16_t)((struct o_1022c3a0_v355 *)ebx)->a_2[(int32_t)((uint32_t)esi)].f_0) != arg1)
            {
                goto L_1022c579;
            }
            eax = (uint32_t)((int16_t)((struct o_1022c3a0_v355 *)ebx)->a_2[(int32_t)((uint32_t)esi)].f_0);
        L_1022c482:;
        E_1022c482:;
            if (((uint8_t)arg2) != 0u)
            {
                goto L_1022c542;
            }
        E_1022c48e:;
            if (!(g_10485824.f_0_1 & 1u))
            {
                goto L_1022c579;
            }
        E_1022c49b:;
            t5 = (struct o_100aaf50_1 *)XI_NARROW((uint32_t)ebx + ((uint32_t)esi * 0x64u));
            *out_eax = (uint32_t)esi * 5u;
            *out_ecx = (uint32_t)esi * 0x19u;
            {
                l_38.f_0 = in_esi;
                l_34.f_0 = in_ebp;
                l_30.f_0 = in_edi;
                l_2c.f_0 = in_ebx;
                t6 = MenuPanels_IsEntryAvailable((struct o_1022b7d0_0 *)t5, out_ecx, out_edx);
            }
            t7 = (uint32_t)(*out_ecx);
            if (((uint8_t)t6) == 0u)
            {
                goto L_1022c579;
            }
            eax = t6;
            ecx = t7;
            ebp = (uintptr_t)t5;
            loc_8 = (uintptr_t)t5;
        E_1022c4b9:;
            if (((int32_t)esi) < 512)
            {
                goto L_1022c525;
            }
        E_1022c4c1:;
            if (((int32_t)esi) >= 736)
            {
                goto L_1022c525;
            }
        E_1022c4c9:;
            if (g_10485640.f_0_1 != 0x10u)
            {
                eax = ((uint32_t)eax & 0xffffff00u) | g_10485640.f_0_1;
                goto L_1022c4dc;
            }
            eax = ((uint32_t)eax & 0xffffff00u) | g_10485640.f_0_1;
        E_1022c4d2:;
            loc_18 = 0u;
        L_1022c4ed:;
        E_1022c4ed:;
            ebp = (uint32_t)esi - 0x200u;
            edi = 0u;
        L_1022c4f5:;
        E_1022c4f5:;
            *out_edi = edi;
            *out_eax = eax;
            *out_ecx = ecx;
            t8 = CheckUse_i_shared_step_a(loc_18, 0x1000u, edi, (*out_eax));
            t9 = (*out_ecx);
            if (ebp == (uint8_t)t8)
            {
                eax = (uint8_t)t8;
                goto L_1022c51d;
            }
            eax = (uint8_t)t8;
            ecx = t9;
        E_1022c511:;
            if (((int32_t)((uint32_t)edi + 1u)) < 20)
            {
                edi = (uint32_t)edi + 1u;
                goto L_1022c4f5;
            }
        E_1022c517:;
        L_1022c579:;
        E_1022c579:;
            if (((int32_t)(loc_20 + 1u)) < ((int32_t)loc_4))
            {
                edx = loc_28;
                loc_20 = loc_20 + 1u;
                loc_1c = loc_1c + 2u;
                goto L_1022c439;
            }
            eax = loc_20 + 1u;
            edx = loc_28;
        E_1022c5a1:;
            esi = loc_10;
        }
    E_1022c5a5:;
        *out_eax = eax;
        t10 = (XI_AT(-68) KaListBox_SetListCnt((struct o_10221a80_0 *)self, edx, 0u, (*out_edi), edx, (*out_esi), &pnx_callee_eax, out_ecx, out_edx));
        t11 = (*out_edx);
        ((struct o_1022c3a0_1 *)self)->f_58 = 1u;
        if (esi == 0xffffffffu)
        {
            eax = t10;
            edx = t11;
        }
        else
        {
            eax = t10;
            edx = t11;
        E_1022c5bc:;
            *out_eax = eax;
            *out_edx = edx;
            t12 = (XI_AT(-64) KaListBox_SetCursor((struct o_10221b90_0 *)self, esi, (*out_eax), (*out_edx), &pnx_callee_eax, out_edx));
            t13 = (*out_edx);
            eax = t12;
            edx = t13;
        }
    E_1022c5c4:;
        ((struct o_1022c3a0_1 *)self)->f_68 = arg3;
        ((struct o_1022c3a0_1 *)self)->f_64 = arg1;
        ((struct o_1022c3a0_1 *)self)->f_bc = (uint8_t)0u;
        ((struct o_1022c3a0_1 *)self)->f_bd = (uint8_t)((uint8_t)arg2);
        if (((uint8_t)arg2) != 1u)
        {
        E_1022c637:;
            ((struct o_1022c3a0_1 *)self)->f_c0 = 0u;
        }
        else
        {
            eax = ((uint32_t)eax & 0xffffff00u) | ((uint8_t)arg2);
        E_1022c5e5:;
            if (arg1 != 6u)
            {
            E_1022c60a:;
                *out_ebx = 1u;
                {
                    pnx_callee_eax = (*out_eax);
                    (XI_AT(-64) CTkMenuMng_CreateDrawMenu(0u, (struct o_1015e350_1 *)(&g_10621838), 0u, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), in_zf, (*out_ebx), (struct o_1015e350_1 *)(*out_edi), (*out_esi), (uintptr_t)(&g_10386948), 1u, 0u, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
                }
                t15 = (uintptr_t)g_10667a6c;
                ((struct o_1022c3a0_1 *)self)->f_c0 = t15;
                eax = t15;
            }
            else
            {
            E_1022c5f2:;
                *out_ebx = 1u;
                *out_eax = eax;
                {
                    pnx_callee_eax = (*out_eax);
                    t14 = (XI_AT(-64) CTkMenuMng_CreateDrawMenu(0u, (struct o_1015e350_1 *)(&g_10621838), 0u, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), in_zf, (*out_ebx), (struct o_1015e350_1 *)(*out_edi), (*out_esi), (uintptr_t)(&g_1038695c), 1u, 0u, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
                }
                ((struct o_1022c3a0_1 *)self)->f_c0 = (uintptr_t)g_10667a68;
                eax = t14;
            }
        E_1022c61f:;
            t16 = ((struct o_1022b1a0_v16 *)g_10667a70)->f_8;
            CTkMenuMng_fn_1015db80((struct o_1015db80_0 *)(&g_10621838), t16, 0u, t16, out_edx);
            t17 = (*out_edx);
            edx = t17;
        }
    E_1022c641:;
        t18 = g_10578474;
        ((struct o_1012ccd0_v68 *)t18)->f_20 = 0u;
        ((struct o_1012ccd0_v68 *)t18)->f_24 = 0u;
        ((struct o_1012ccd0_v68 *)t18)->f_30 = (uint8_t)0u;
        ((struct o_1012ccd0_v68 *)t18)->f_34 = 0u;
        ((struct o_1012ccd0_v68 *)t18)->f_28 = 1u;
        ((struct o_1012ccd0_v68 *)t18)->f_2c = 0x3e8u;
        *out_ebx = 1u;
        *out_eax = t18;
        *out_edx = edx;
        {
            pnx_callee_eax = (*out_eax);
            t19 = (XI_AT(-64) CTkMenuMng_CreateDrawMenu(0u, (struct o_1015e350_1 *)(&g_10621838), 0u, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), in_zf, (*out_ebx), (struct o_1015e350_1 *)(*out_edi), (*out_esi), (uintptr_t)(&g_1036f630), 1u, 0u, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
        }
        t20 = (*out_edx);
        KaComDataBuf_KaComDataBuf_set_enable_const((struct o_1021e820_0 *)g_10667a80, (*out_eax));
    }
E_1022c67a:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return;
L_1022c439:;
E_1022c439:;
    ebx = (uintptr_t)((struct o_1022c3a0_12 *)loc_c);
    goto L_1022c43d;
L_1022c4dc:;
E_1022c4dc:;
    if ((*((uint8_t *)((unsigned char *)&g_10485640.f_0_4 + 2))) != 0x10u)
    {
        goto L_1022c52a;
    }
E_1022c4e5:;
    loc_18 = 1u;
    goto L_1022c4ed;
L_1022c51d:;
E_1022c51d:;
    ebp = (uintptr_t)((struct o_101a40b0_v176 *)loc_8);
L_1022c525:;
E_1022c525:;
    eax = ((uint32_t)eax & 0xffffff00u) | g_10485640.f_0_1;
L_1022c52a:;
E_1022c52a:;
    if (((uint8_t)eax) == 0x14u)
    {
        goto L_1022c534;
    }
E_1022c52e:;
    if ((((struct o_101177d0_v1058 *)ebp)->f_44 & 8u) != 0u)
    {
        goto L_1022c579;
    }
L_1022c534:;
E_1022c534:;
    if (((uint8_t)eax) == 0x15u)
    {
        goto L_1022c53e;
    }
E_1022c538:;
    if ((((struct o_101177d0_v1058 *)ebp)->f_44 & 0x20u) != 0u)
    {
        goto L_1022c579;
    }
L_1022c53e:;
E_1022c53e:;
    edx = loc_28;
L_1022c542:;
E_1022c542:;
    if (loc_24 != 0xffffffffu)
    {
        eax = loc_24;
    E_1022c54b:;
        if (eax == esi)
        {
        E_1022c54f:;
            loc_24 = 0xffffffffu;
            loc_10 = edx;
        }
    }
E_1022c55b:;
    if (((int32_t)edx) >= 0)
    {
    E_1022c55f:;
        if (((int32_t)edx) < ((int32_t)((struct o_1022c3a0_1 *)self)->f_44))
        {
        E_1022c564:;
            if ((((uint32_t)edx * 8u) + ((struct o_1022c3a0_1 *)self)->f_20) != 0u)
            {
                eax = ((uint32_t)edx * 8u) + ((struct o_1022c3a0_1 *)self)->f_20;
            E_1022c56e:;
                ((struct o_100013c0_t3 *)eax)->f_0 = loc_20;
                loc_28 = (uint32_t)edx + 1u;
            }
        }
    }
    goto L_1022c579;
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
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define KaMenuMagicSel_Create(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22) (XI_SP(a15) KaMenuMagicSel_Create(((a0) == 0x1022c3c4u ? 1u : (a0) == 0x1022c403u ? 2u : (a0) == 0x1022c409u ? 3u : (a0) == 0x1022c410u ? 4u : (a0) == 0x1022c42fu ? 5u : (a0) == 0x1022c439u ? 6u : (a0) == 0x1022c43du ? 7u : (a0) == 0x1022c451u ? 8u : (a0) == 0x1022c467u ? 9u : (a0) == 0x1022c46fu ? 10u : (a0) == 0x1022c482u ? 11u : (a0) == 0x1022c48eu ? 12u : (a0) == 0x1022c49bu ? 13u : (a0) == 0x1022c4b9u ? 14u : (a0) == 0x1022c4c1u ? 15u : (a0) == 0x1022c4c9u ? 16u : (a0) == 0x1022c4d2u ? 17u : (a0) == 0x1022c4dcu ? 18u : (a0) == 0x1022c4e5u ? 19u : (a0) == 0x1022c4edu ? 20u : (a0) == 0x1022c4f5u ? 21u : (a0) == 0x1022c511u ? 22u : (a0) == 0x1022c517u ? 23u : (a0) == 0x1022c51du ? 24u : (a0) == 0x1022c525u ? 25u : (a0) == 0x1022c52au ? 26u : (a0) == 0x1022c52eu ? 27u : (a0) == 0x1022c534u ? 28u : (a0) == 0x1022c538u ? 29u : (a0) == 0x1022c53eu ? 30u : (a0) == 0x1022c542u ? 31u : (a0) == 0x1022c54bu ? 32u : (a0) == 0x1022c54fu ? 33u : (a0) == 0x1022c55bu ? 34u : (a0) == 0x1022c55fu ? 35u : (a0) == 0x1022c564u ? 36u : (a0) == 0x1022c56eu ? 37u : (a0) == 0x1022c579u ? 38u : (a0) == 0x1022c5a1u ? 39u : (a0) == 0x1022c5a5u ? 40u : (a0) == 0x1022c5bcu ? 41u : (a0) == 0x1022c5c4u ? 42u : (a0) == 0x1022c5e5u ? 43u : (a0) == 0x1022c5f2u ? 44u : (a0) == 0x1022c60au ? 45u : (a0) == 0x1022c61fu ? 46u : (a0) == 0x1022c637u ? 47u : (a0) == 0x1022c641u ? 48u : (a0) == 0x1022c67au ? 49u : 0u), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a3), (a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (a10), (uintptr_t)(uintptr_t)(a11), (struct o_1022c3a0_12 *)(uintptr_t)(a12), (uintptr_t)(uintptr_t)(a13), (uintptr_t)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20), (uintptr_t *)(uintptr_t)(a21), (uintptr_t *)(uintptr_t)(a22)))
