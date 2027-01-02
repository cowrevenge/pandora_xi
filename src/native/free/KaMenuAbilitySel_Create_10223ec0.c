/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10223ec0 */
#define XI_TYPED
#include "KaMenuAbilitySel_Create_10223ec0.h"
#include "CTkMenuMng_CreateDrawMenu_1015e350.h"
#include "CTkPersonaProf_OnDrawPrimitive_touch_globals_helper_10087b20.h"
#include "CTkSubWindow_CTkSubWindow_call_helper_for_DrawPet_101cc510.h"
#include "KaComDataBuf_KaComDataBuf_set_enable_const_1021e820.h"
#include "KaListBox_SetCursor_10221b90.h"
#include "KaListBox_SetListCnt_10221a80.h"
#include "KaMenuAbilitySel_make_ability_index_10223c90.h"
#include "KaMenuMagicSel_fn_10221900_10221900.h"
#include "MenuPanels_IsListedIdFlagged_102231f0.h"
#include "send_0x01C_command_data_req_100fc9c0.h"

uintptr_t KaMenuAbilitySel_Create(uint32_t pnx_entry, struct o_10223ec0_1 *self, uintptr_t arg1, uint32_t arg2, uintptr_t arg3, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uint32_t in_zf, uintptr_t machine_ebp, uintptr_t machine_ebx, struct o_10223ec0_1 *machine_edi, uintptr_t machine_esi, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_2c (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(uint32_t *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_10003710_v59 **)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(uintptr_t *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6146 l_2c;
    struct o_100013c0_t3 l_28;
    struct o_100013c0_t3 l_24;
    struct o_100013c0_t3 l_20;
    struct o_100013c0_t3 l_1c;
    uint32_t l_18;
    struct o_100013c0_t3 l_14;
    struct o_10005a40_v6146 l_10;
    struct o_10005a40_v6146 l_c;
    struct o_10003710_v59 *l_8;
    uintptr_t l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax;
    uintptr_t ebp;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t loc_10;
    uintptr_t loc_14;
    uint32_t loc_18;
    uint32_t loc_1c;
    uintptr_t loc_4;
    uintptr_t loc_8;
    uintptr_t loc_c;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    void *t14;
    uintptr_t t15;
    uintptr_t t16;
    uintptr_t t17;
    uintptr_t t18;
    uint32_t t19;
    uintptr_t t2;
    uintptr_t t20;
    uintptr_t t21;
    uintptr_t t22;
    uintptr_t t23;
    uintptr_t t24;
    uintptr_t t25;
    uintptr_t t26;
    uintptr_t t27;
    struct o_10223ec0_t3 *t3;
    uint32_t t4;
    uintptr_t t5;
    void *t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            in_edx = (*out_edx);
            in_ebx = machine_ebx;
            in_esi = machine_esi;
            self = machine_edi;
            in_edi = l_24.f_0;
            in_ebp = l_20.f_0;
            loc_c = l_c.f_0;
            *out_ebp = l_20.f_0;
            *out_edi = l_24.f_0;
            goto E_10223edd;
        case 2:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            self = machine_edi;
            in_esi = l_2c.f_0;
            in_ebx = l_28.f_0;
            in_edi = l_24.f_0;
            in_ebp = l_20.f_0;
            loc_14 = l_14.f_0;
            loc_c = l_c.f_0;
            loc_4 = l_4;
            *out_ebp = l_20.f_0;
            *out_ebx = l_28.f_0;
            *out_edi = l_24.f_0;
            *out_esi = l_2c.f_0;
            goto E_10223f29;
        case 3:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            in_esi = l_2c.f_0;
            in_ebx = l_28.f_0;
            in_edi = l_24.f_0;
            in_ebp = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = (uintptr_t)l_8;
            loc_4 = l_4;
            *out_ebp = l_20.f_0;
            *out_ebx = l_28.f_0;
            *out_edi = l_24.f_0;
            *out_esi = l_2c.f_0;
            goto E_10223f31;
        case 4:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            in_esi = l_2c.f_0;
            in_ebx = l_28.f_0;
            in_edi = l_24.f_0;
            in_ebp = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = (uintptr_t)l_8;
            loc_4 = l_4;
            *out_ebp = l_20.f_0;
            *out_ebx = l_28.f_0;
            *out_edi = l_24.f_0;
            *out_esi = l_2c.f_0;
            goto E_10223f45;
        case 5:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            in_esi = l_2c.f_0;
            in_ebx = l_28.f_0;
            in_edi = l_24.f_0;
            in_ebp = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = (uintptr_t)l_8;
            loc_4 = l_4;
            *out_ebp = l_20.f_0;
            *out_ebx = l_28.f_0;
            *out_edi = l_24.f_0;
            *out_esi = l_2c.f_0;
            goto E_10223f5f;
        case 6:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            in_esi = l_2c.f_0;
            in_ebx = l_28.f_0;
            in_edi = l_24.f_0;
            in_ebp = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = (uintptr_t)l_8;
            loc_4 = l_4;
            *out_ebp = l_20.f_0;
            *out_ebx = l_28.f_0;
            *out_edi = l_24.f_0;
            *out_esi = l_2c.f_0;
            goto E_10223f64;
        case 7:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            in_esi = l_2c.f_0;
            in_ebx = l_28.f_0;
            in_edi = l_24.f_0;
            in_ebp = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = (uintptr_t)l_8;
            loc_4 = l_4;
            *out_ebp = l_20.f_0;
            *out_ebx = l_28.f_0;
            *out_edi = l_24.f_0;
            *out_esi = l_2c.f_0;
            goto E_10223f6d;
        case 8:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            in_esi = l_2c.f_0;
            in_ebx = l_28.f_0;
            in_edi = l_24.f_0;
            in_ebp = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = (uintptr_t)l_8;
            loc_4 = l_4;
            *out_ebp = l_20.f_0;
            *out_ebx = l_28.f_0;
            *out_edi = l_24.f_0;
            *out_esi = l_2c.f_0;
            goto E_10223f7a;
        case 9:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            in_esi = l_2c.f_0;
            in_ebx = l_28.f_0;
            in_edi = l_24.f_0;
            in_ebp = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = (uintptr_t)l_8;
            loc_4 = l_4;
            *out_ebp = l_20.f_0;
            *out_ebx = l_28.f_0;
            *out_edi = l_24.f_0;
            *out_esi = l_2c.f_0;
            goto E_10223f89;
        case 10:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            in_esi = l_2c.f_0;
            in_ebx = l_28.f_0;
            in_edi = l_24.f_0;
            in_ebp = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = (uintptr_t)l_8;
            loc_4 = l_4;
            *out_ebp = l_20.f_0;
            *out_ebx = l_28.f_0;
            *out_edi = l_24.f_0;
            *out_esi = l_2c.f_0;
            goto E_10223f8d;
        case 11:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            in_esi = l_2c.f_0;
            in_ebx = l_28.f_0;
            in_edi = l_24.f_0;
            in_ebp = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = (uintptr_t)l_8;
            loc_4 = l_4;
            *out_ebp = l_20.f_0;
            *out_ebx = l_28.f_0;
            *out_edi = l_24.f_0;
            *out_esi = l_2c.f_0;
            goto E_10223f96;
        case 12:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            in_esi = l_2c.f_0;
            in_ebx = l_28.f_0;
            in_edi = l_24.f_0;
            in_ebp = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = (uintptr_t)l_8;
            loc_4 = l_4;
            *out_ebp = l_20.f_0;
            *out_ebx = l_28.f_0;
            *out_edi = l_24.f_0;
            *out_esi = l_2c.f_0;
            goto E_10223f9a;
        case 13:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            in_esi = l_2c.f_0;
            in_ebx = l_28.f_0;
            in_edi = l_24.f_0;
            in_ebp = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = (uintptr_t)l_8;
            loc_4 = l_4;
            *out_ebp = l_20.f_0;
            *out_ebx = l_28.f_0;
            *out_edi = l_24.f_0;
            *out_esi = l_2c.f_0;
            goto E_10223fa6;
        case 14:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            in_esi = l_2c.f_0;
            in_ebx = l_28.f_0;
            in_edi = l_24.f_0;
            in_ebp = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = (uintptr_t)l_8;
            loc_4 = l_4;
            *out_ebp = l_20.f_0;
            *out_ebx = l_28.f_0;
            *out_edi = l_24.f_0;
            *out_esi = l_2c.f_0;
            goto E_10223faa;
        case 15:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            in_esi = l_2c.f_0;
            in_ebx = l_28.f_0;
            in_edi = l_24.f_0;
            in_ebp = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = (uintptr_t)l_8;
            loc_4 = l_4;
            *out_ebp = l_20.f_0;
            *out_ebx = l_28.f_0;
            *out_edi = l_24.f_0;
            *out_esi = l_2c.f_0;
            goto E_10223faf;
        case 16:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            in_esi = l_2c.f_0;
            in_ebx = l_28.f_0;
            in_edi = l_24.f_0;
            in_ebp = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = (uintptr_t)l_8;
            loc_4 = l_4;
            *out_ebp = l_20.f_0;
            *out_ebx = l_28.f_0;
            *out_edi = l_24.f_0;
            *out_esi = l_2c.f_0;
            goto E_10223fb9;
        case 17:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            in_esi = l_2c.f_0;
            in_ebx = l_28.f_0;
            in_edi = l_24.f_0;
            in_ebp = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = (uintptr_t)l_8;
            loc_4 = l_4;
            *out_ebp = l_20.f_0;
            *out_ebx = l_28.f_0;
            *out_edi = l_24.f_0;
            *out_esi = l_2c.f_0;
            goto E_10223fc2;
        case 18:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            in_esi = l_2c.f_0;
            in_ebx = l_28.f_0;
            in_edi = l_24.f_0;
            in_ebp = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = (uintptr_t)l_8;
            loc_4 = l_4;
            *out_ebp = l_20.f_0;
            *out_ebx = l_28.f_0;
            *out_edi = l_24.f_0;
            *out_esi = l_2c.f_0;
            goto E_10223fc6;
        case 19:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            in_esi = l_2c.f_0;
            in_ebx = l_28.f_0;
            in_edi = l_24.f_0;
            in_ebp = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = (uintptr_t)l_8;
            loc_4 = l_4;
            *out_ebp = l_20.f_0;
            *out_ebx = l_28.f_0;
            *out_edi = l_24.f_0;
            *out_esi = l_2c.f_0;
            goto E_10223fe6;
        case 20:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            in_esi = l_2c.f_0;
            in_ebx = l_28.f_0;
            in_edi = l_24.f_0;
            in_ebp = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = (uintptr_t)l_8;
            loc_4 = l_4;
            *out_ebp = l_20.f_0;
            *out_ebx = l_28.f_0;
            *out_edi = l_24.f_0;
            *out_esi = l_2c.f_0;
            goto E_10223feb;
        case 21:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            in_esi = l_2c.f_0;
            in_ebx = l_28.f_0;
            in_edi = l_24.f_0;
            in_ebp = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = (uintptr_t)l_8;
            loc_4 = l_4;
            *out_ebp = l_20.f_0;
            *out_ebx = l_28.f_0;
            *out_edi = l_24.f_0;
            *out_esi = l_2c.f_0;
            goto E_10223ff4;
        case 22:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            in_esi = l_2c.f_0;
            in_ebx = l_28.f_0;
            in_edi = l_24.f_0;
            in_ebp = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = (uintptr_t)l_8;
            loc_4 = l_4;
            *out_ebp = l_20.f_0;
            *out_ebx = l_28.f_0;
            *out_edi = l_24.f_0;
            *out_esi = l_2c.f_0;
            goto E_10223ff6;
        case 23:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            in_esi = l_2c.f_0;
            in_ebx = l_28.f_0;
            in_edi = l_24.f_0;
            in_ebp = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = (uintptr_t)l_8;
            loc_4 = l_4;
            *out_ebp = l_20.f_0;
            *out_ebx = l_28.f_0;
            *out_edi = l_24.f_0;
            *out_esi = l_2c.f_0;
            goto E_10223fff;
        case 24:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            in_esi = l_2c.f_0;
            in_ebx = l_28.f_0;
            in_edi = l_24.f_0;
            in_ebp = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = (uintptr_t)l_8;
            loc_4 = l_4;
            *out_ebp = l_20.f_0;
            *out_ebx = l_28.f_0;
            *out_edi = l_24.f_0;
            *out_esi = l_2c.f_0;
            goto E_10224003;
        case 25:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            in_esi = l_2c.f_0;
            in_ebx = l_28.f_0;
            in_edi = l_24.f_0;
            in_ebp = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = (uintptr_t)l_8;
            loc_4 = l_4;
            *out_ebp = l_20.f_0;
            *out_ebx = l_28.f_0;
            *out_edi = l_24.f_0;
            *out_esi = l_2c.f_0;
            goto E_1022400e;
        case 26:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            in_esi = l_2c.f_0;
            in_ebx = l_28.f_0;
            in_edi = l_24.f_0;
            in_ebp = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = (uintptr_t)l_8;
            loc_4 = l_4;
            *out_ebp = l_20.f_0;
            *out_ebx = l_28.f_0;
            *out_edi = l_24.f_0;
            *out_esi = l_2c.f_0;
            goto E_1022401a;
        case 27:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            in_esi = l_2c.f_0;
            in_ebx = l_28.f_0;
            in_edi = l_24.f_0;
            in_ebp = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = (uintptr_t)l_8;
            loc_4 = l_4;
            *out_ebp = l_20.f_0;
            *out_ebx = l_28.f_0;
            *out_edi = l_24.f_0;
            *out_esi = l_2c.f_0;
            goto E_10224034;
        case 28:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            in_esi = l_2c.f_0;
            in_ebx = l_28.f_0;
            in_edi = l_24.f_0;
            in_ebp = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = (uintptr_t)l_8;
            loc_4 = l_4;
            *out_ebp = l_20.f_0;
            *out_ebx = l_28.f_0;
            *out_edi = l_24.f_0;
            *out_esi = l_2c.f_0;
            goto E_1022403c;
        case 29:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            in_esi = l_2c.f_0;
            in_ebx = l_28.f_0;
            in_edi = l_24.f_0;
            in_ebp = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = (uintptr_t)l_8;
            loc_4 = l_4;
            *out_ebp = l_20.f_0;
            *out_ebx = l_28.f_0;
            *out_edi = l_24.f_0;
            *out_esi = l_2c.f_0;
            goto E_1022405e;
        case 30:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            ebp = machine_ebp;
            esi = machine_esi;
            in_esi = l_2c.f_0;
            in_ebx = l_28.f_0;
            in_edi = l_24.f_0;
            in_ebp = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = (uintptr_t)l_8;
            loc_4 = l_4;
            *out_ebp = l_20.f_0;
            *out_ebx = l_28.f_0;
            *out_edi = l_24.f_0;
            *out_esi = l_2c.f_0;
            goto E_1022406d;
        case 31:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            in_esi = l_2c.f_0;
            in_ebx = l_28.f_0;
            in_edi = l_24.f_0;
            in_ebp = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = (uintptr_t)l_8;
            loc_4 = l_4;
            *out_ebp = l_20.f_0;
            *out_ebx = l_28.f_0;
            *out_edi = l_24.f_0;
            *out_esi = l_2c.f_0;
            goto E_1022409a;
        case 32:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            in_ebx = machine_ebx;
            ebp = machine_ebp;
            in_esi = machine_esi;
            in_edi = l_24.f_0;
            in_ebp = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = (uintptr_t)l_8;
            loc_4 = l_4;
            *out_ebp = l_20.f_0;
            *out_edi = l_24.f_0;
            goto E_102240a7;
        default:
            break;
    }
    self->f_68 = 0u;
    if (g_1066714c == 0)
    {
        eax = g_1066714c;
    }
    else
    {
        eax = g_1066714c;
        loc_c = g_1066714c;
    E_10223edd:;
        *out_edx = in_edx;
        {
            pnx_callee_eax = (*out_eax);
            (XI_AT(-48) KaMenuAbilitySel_make_ability_index(0u, (uintptr_t)g_10667150, (*out_esi), (*out_esi), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi));
        }
        t1 = (*out_edx);
        t2 = g_10667150->f_1760;
        *out_eax = (uintptr_t)g_10667150;
        *out_edx = t1;
        t3 = g_10667150;
        {
            pnx_callee_eax = (*out_eax);
            *out_ecx = (uintptr_t)self;
            t4 = ((XI_AT(-64) KaMenuMagicSel_fn_10221900((uintptr_t)c_10224a80, t2, 0u, 0xcu, (*out_ebx), (*out_edi), (*out_esi), &pnx_callee_eax, out_ecx, out_edx)), (uint32_t)pnx_callee_eax);
        }
        t5 = (*out_edx);
        t6 = self->a_70[(int32_t)((uint32_t)arg1)];
        if (((int32_t)t2) <= 0)
        {
            eax = t4;
            ecx = (uintptr_t)t6;
            edx = t5;
            ebp = 0u;
            loc_10 = 0xffffffffu;
        }
        else
        {
            loc_4 = t2;
            loc_14 = (uintptr_t)t6;
        E_10223f29:;
            ebp = 0u;
            loc_10 = 0xffffffffu;
            loc_1c = 0u;
            loc_18 = 0x160u;
        L_10223f31:;
        E_10223f31:;
            if (arg1 == 0)
            {
                esi = *(uint16_t *)&g_10667150->a_0[(int32_t)loc_18];
                goto L_10223f8d;
            }
            esi = *(uint16_t *)&g_10667150->a_0[(int32_t)loc_18];
        E_10223f45:;
            t7 = ((uint32_t)esi * 0x30u) + (uint32_t)loc_c;
            if (((struct o_10223ec0_v219 *)t7)->f_2 != arg1)
            {
                goto L_10223fc6;
            }
            eax = t7;
            ecx = ((struct o_10223ec0_v219 *)t7)->f_2;
            edx = loc_c;
            loc_8 = t7;
        E_10223f5f:;
            if (arg1 != 0x14u)
            {
                goto L_10223f8d;
            }
        E_10223f64:;
            *out_ecx = ecx;
            *out_edx = edx;
            t8 = CTkPersonaProf_OnDrawPrimitive_touch_globals_helper(eax);
            t9 = (*out_ecx);
            t10 = (*out_edx);
            if (((uint8_t)t8) == 0u)
            {
                goto L_10223fc2;
            }
            eax = t8;
            ecx = t9;
            edx = t10;
        E_10223f6d:;
            *out_edx = edx;
            {
                pnx_callee_eax = eax;
                t11 = (MenuPanels_IsListedIdFlagged(esi, &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
            }
            t12 = (*out_edx);
            if (((uint8_t)t11) == 0u)
            {
                goto L_10223fc2;
            }
            edx = t12;
        E_10223f7a:;
            if ((*((uint8_t *)((unsigned char *)&g_10485640.f_0_4 + 1))) < ((struct o_100224d0_v1188 *)loc_8)->f_f)
            {
                goto L_10223fc2;
            }
        E_10223f89:;
        L_10223f8d:;
        E_10223f8d:;
            if (loc_14 != 0xffffffffu)
            {
                eax = loc_14;
            E_10223f96:;
                if (eax == esi)
                {
                E_10223f9a:;
                    loc_10 = ebp;
                    loc_14 = 0xffffffffu;
                }
            }
        E_10223fa6:;
            if (((int32_t)ebp) >= 0)
            {
            E_10223faa:;
                if (((int32_t)ebp) < ((int32_t)self->f_44))
                {
                E_10223faf:;
                    if ((((uint32_t)ebp * 8u) + (uint32_t)self->f_20) != 0u)
                    {
                        eax = ((uint32_t)ebp * 8u) + (uint32_t)self->f_20;
                    E_10223fb9:;
                        ((struct o_100013c0_t3 *)eax)->f_0 = loc_1c;
                        ebp = (uint32_t)ebp + 1u;
                    }
                }
            }
        L_10223fc6:;
        E_10223fc6:;
            if (((int32_t)(loc_1c + 1u)) < ((int32_t)loc_4))
            {
                loc_1c = loc_1c + 1u;
                loc_18 = loc_18 + 2u;
                goto L_10223f31;
            }
            eax = loc_1c + 1u;
            ecx = loc_4;
            edx = loc_18 + 2u;
        }
    E_10223fe6:;
        if (arg1 == 2u)
        {
        E_10223feb:;
            *out_ecx = (uintptr_t)((void *)ecx);
            *out_edx = edx;
            t13 = (uintptr_t)CTkSubWindow_CTkSubWindow_call_helper_for_DrawPet(eax, out_ecx, out_edx);
            t14 = ((void *)(*out_ecx));
            t15 = (*out_edx);
            if (t13 != 0)
            {
                eax = t13;
                ecx = (uintptr_t)t14;
                edx = t15;
            }
            else
            {
                eax = t13;
                ecx = (uintptr_t)t14;
                edx = t15;
            E_10223ff4:;
                ebp = 0u;
            }
        E_10223ff6:;
            *out_ecx = (uintptr_t)((void *)ecx);
            *out_edx = edx;
            t16 = (uintptr_t)CTkSubWindow_CTkSubWindow_call_helper_for_DrawPet(eax, out_ecx, out_edx);
            t17 = (*out_ecx);
            t18 = (*out_edx);
            if (t16 == 0)
            {
                eax = t16;
                edx = t18;
            }
            else
            {
                eax = t16;
                ecx = t17;
                edx = t18;
            E_10223fff:;
                if (ebp == 0)
                {
                E_10224003:;
                    if (g_10485f7a.f_0_2 == 0u)
                    {
                        eax = ((uint32_t)eax & 0xffff0000u) | g_10485f7a.f_0_2;
                    }
                    else
                    {
                        eax = ((uint32_t)eax & 0xffff0000u) | g_10485f7a.f_0_2;
                    E_1022400e:;
                        *out_eax = eax;
                        *out_edx = edx;
                        t19 = send_0x01C_command_data_req(((void *)(*out_ecx)), eax, 1u, &pnx_callee_eax, out_ecx);
                        t20 = (*out_edx);
                        eax = t19;
                        edx = t20;
                    }
                }
            }
        }
    E_1022401a:;
        (XI_AT(-56) KaListBox_SetListCnt((struct o_10221a80_0 *)self, ebp, 0u, (*out_edi), edx, (*out_esi), &pnx_callee_eax, out_ecx, out_edx));
        t21 = (*out_edx);
        self->f_58 = 1u;
        if (loc_10 == 0xffffffffu)
        {
            eax = loc_10;
            edx = t21;
        }
        else
        {
            eax = loc_10;
            edx = t21;
        E_10224034:;
            *out_eax = eax;
            *out_edx = edx;
            t22 = (XI_AT(-52) KaListBox_SetCursor((struct o_10221b90_0 *)self, eax, (*out_eax), (*out_edx), &pnx_callee_eax, out_edx));
            t23 = (*out_edx);
            eax = t22;
            edx = t23;
        }
    E_1022403c:;
        self->f_64 = arg1;
        self->f_d1 = (uint8_t)((uint8_t)arg2);
        self->f_d0 = (uint8_t)0u;
        self->f_d2 = (uint8_t)((uint8_t)arg3);
        if (((uint8_t)arg3) == 0u)
        {
            eax = ((uint32_t)eax & 0xffffff00u) | ((uint8_t)arg3);
        }
        else
        {
            eax = ((uint32_t)eax & 0xffffff00u) | ((uint8_t)arg3);
        E_1022405e:;
            if (((struct o_1038615a *)&g_10386158.a_0[0].p_2)->a_0[(int32_t)((uint32_t)arg1)].f_0 == 0u)
            {
                edx = 0u;
            }
            else
            {
                ecx = ((struct o_1038615a *)&g_10386158.a_0[0].p_2)->a_0[(int32_t)((uint32_t)arg1)].f_0;
            E_1022406d:;
                t24 = g_10578474;
                ((struct o_1012ccd0_v68 *)t24)->f_28 = ecx;
                ((struct o_1012ccd0_v68 *)t24)->f_20 = 0u;
                ((struct o_1012ccd0_v68 *)t24)->f_24 = 0u;
                ((struct o_1012ccd0_v68 *)t24)->f_30 = (uint8_t)0u;
                ((struct o_1012ccd0_v68 *)t24)->f_34 = 0u;
                ((struct o_1012ccd0_v68 *)t24)->f_2c = 0x3e8u;
                *out_ebx = arg1;
                *out_eax = t24;
                *out_edx = 0u;
                {
                    pnx_callee_eax = (*out_eax);
                    t25 = (XI_AT(-60) CTkMenuMng_CreateDrawMenu(0u, (struct o_1015e350_1 *)(&g_10621838), 0u, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), in_zf, (*out_ebx), (struct o_1015e350_1 *)(*out_edi), (*out_esi), (uintptr_t)(&g_1036f630), 1u, 0u, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
                }
                t26 = (*out_edx);
                eax = t25;
                edx = t26;
            }
        }
    E_1022409a:;
        *out_eax = eax;
        t27 = KaComDataBuf_KaComDataBuf_set_enable_const((struct o_1021e820_0 *)g_10667154, (*out_eax));
        eax = t27;
    }
E_102240a7:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return eax;
L_10223fc2:;
E_10223fc2:;
    goto L_10223fc6;
    return 0u;
}

#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_20
#undef l_24
#undef l_28
#undef l_2c
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define KaMenuAbilitySel_Create(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22) ((uint32_t)(uintptr_t)(XI_SP(a15) KaMenuAbilitySel_Create(((a0) == 0x10223eddu ? 1u : (a0) == 0x10223f29u ? 2u : (a0) == 0x10223f31u ? 3u : (a0) == 0x10223f45u ? 4u : (a0) == 0x10223f5fu ? 5u : (a0) == 0x10223f64u ? 6u : (a0) == 0x10223f6du ? 7u : (a0) == 0x10223f7au ? 8u : (a0) == 0x10223f89u ? 9u : (a0) == 0x10223f8du ? 10u : (a0) == 0x10223f96u ? 11u : (a0) == 0x10223f9au ? 12u : (a0) == 0x10223fa6u ? 13u : (a0) == 0x10223faau ? 14u : (a0) == 0x10223fafu ? 15u : (a0) == 0x10223fb9u ? 16u : (a0) == 0x10223fc2u ? 17u : (a0) == 0x10223fc6u ? 18u : (a0) == 0x10223fe6u ? 19u : (a0) == 0x10223febu ? 20u : (a0) == 0x10223ff4u ? 21u : (a0) == 0x10223ff6u ? 22u : (a0) == 0x10223fffu ? 23u : (a0) == 0x10224003u ? 24u : (a0) == 0x1022400eu ? 25u : (a0) == 0x1022401au ? 26u : (a0) == 0x10224034u ? 27u : (a0) == 0x1022403cu ? 28u : (a0) == 0x1022405eu ? 29u : (a0) == 0x1022406du ? 30u : (a0) == 0x1022409au ? 31u : (a0) == 0x102240a7u ? 32u : 0u), (struct o_10223ec0_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (a10), (uintptr_t)(uintptr_t)(a11), (uintptr_t)(uintptr_t)(a12), (struct o_10223ec0_1 *)(uintptr_t)(a13), (uintptr_t)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20), (uintptr_t *)(uintptr_t)(a21), (uintptr_t *)(uintptr_t)(a22))))
