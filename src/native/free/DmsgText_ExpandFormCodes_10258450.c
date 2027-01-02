/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10258450 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "DmsgText_ExpandFormCodes_10258450.h"
#include "DmsgText_FindFirstTypeByte_102581f0.h"
#include "DmsgText_GetFormString_10258060.h"
#include "DmsgText_IsTypeOne_10258000.h"
#include "DmsgText_IsTypeRange_10258010.h"
#include "DmsgText_PickFormString_10258170.h"
#include "TextInputFiles_AppendN_1018d580.h"
#include "TextInputFiles_Append_1018d440.h"
#include "char_is_double_byte_lead_1011da80.h"

void DmsgText_ExpandFormCodes(uint32_t pnx_entry, uintptr_t self, struct o_10258450_2 *arg4, struct o_10154bf0_1 *arg1, uintptr_t arg2, uintptr_t arg3, uint32_t in_af, uintptr_t in_cf, uintptr_t in_df, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uintptr_t machine_ebp, uintptr_t machine_ebx, uintptr_t machine_edi, struct x_menu_conf1 *machine_esi, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_18 (*(struct x_menu_conf1 **)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-4)))
#else
    struct x_menu_conf1 *l_18;
    struct o_100013c0_t3 l_14;
    struct o_100013c0_t3 l_10;
    struct o_100013c0_t3 l_c;
    struct o_100013c0_t3 l_8;
    struct o_10005a40_v6146 l_4;
#endif
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edx = 0u;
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
    uintptr_t loc_18;
    uintptr_t loc_4;
    uint32_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uint32_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uint32_t t15;
    uintptr_t t16;
    uintptr_t t17;
    uintptr_t t18;
    uintptr_t t19;
    uintptr_t t2;
    uintptr_t t20;
    uint32_t t21;
    uintptr_t t22;
    uintptr_t t23;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uint32_t t7;
    uintptr_t t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            in_esi = (uintptr_t)machine_esi;
            in_edi = l_8.f_0;
            *out_edi = l_8.f_0;
            goto E_10258466;
        case 2:
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            loc_18 = (uintptr_t)l_18;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            in_edi = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_14.f_0;
            goto E_10258471;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            loc_18 = (uintptr_t)l_18;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            in_edi = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_14.f_0;
            goto E_10258482;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            loc_18 = (uintptr_t)l_18;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            in_edi = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_14.f_0;
            goto E_1025848e;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            edi = machine_edi;
            loc_18 = (uintptr_t)l_18;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            in_edi = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_14.f_0;
            goto E_10258498;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            loc_18 = (uintptr_t)l_18;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            in_edi = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_14.f_0;
            goto E_102584a7;
        case 7:
            eax = (*out_eax);
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            loc_18 = (uintptr_t)l_18;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            in_edi = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_14.f_0;
            goto E_102584b0;
        case 8:
            eax = (*out_eax);
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            loc_18 = (uintptr_t)l_18;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            in_edi = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_14.f_0;
            goto E_102584b5;
        case 9:
            eax = (*out_eax);
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            loc_18 = (uintptr_t)l_18;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            in_edi = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_14.f_0;
            goto E_102584b9;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            edi = machine_edi;
            loc_18 = (uintptr_t)l_18;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            in_edi = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_14.f_0;
            goto E_102584c0;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            edi = machine_edi;
            loc_18 = (uintptr_t)l_18;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            in_edi = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_14.f_0;
            goto E_102584c9;
        case 12:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            edi = machine_edi;
            loc_18 = (uintptr_t)l_18;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            in_edi = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_14.f_0;
            goto E_102584d2;
        case 13:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            edi = machine_edi;
            loc_18 = (uintptr_t)l_18;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            in_edi = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_14.f_0;
            goto E_102584d9;
        case 14:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            edi = machine_edi;
            loc_18 = (uintptr_t)l_18;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            in_edi = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_14.f_0;
            goto E_102584db;
        case 15:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            loc_18 = (uintptr_t)l_18;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            in_edi = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_14.f_0;
            goto E_102584de;
        case 16:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            loc_18 = (uintptr_t)l_18;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            in_edi = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_14.f_0;
            goto E_102584f7;
        case 17:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            loc_18 = (uintptr_t)l_18;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            in_edi = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_14.f_0;
            goto E_10258501;
        case 18:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            loc_18 = (uintptr_t)l_18;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            in_edi = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_14.f_0;
            goto E_1025850d;
        case 19:
            eax = (*out_eax);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            loc_18 = (uintptr_t)l_18;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            in_edi = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_14.f_0;
            goto E_1025851a;
        case 20:
            eax = (*out_eax);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            loc_18 = (uintptr_t)l_18;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            in_edi = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_14.f_0;
            goto E_10258521;
        case 21:
            eax = (*out_eax);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            loc_18 = (uintptr_t)l_18;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            in_edi = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_14.f_0;
            goto E_10258528;
        case 22:
            eax = (*out_eax);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            loc_18 = (uintptr_t)l_18;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            in_edi = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_14.f_0;
            goto E_1025852f;
        case 23:
            eax = (*out_eax);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            loc_18 = (uintptr_t)l_18;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            in_edi = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_14.f_0;
            goto E_10258536;
        case 24:
            eax = (*out_eax);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            loc_18 = (uintptr_t)l_18;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            in_edi = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_14.f_0;
            goto E_1025853d;
        case 25:
            eax = (*out_eax);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            loc_18 = (uintptr_t)l_18;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            in_edi = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_14.f_0;
            goto E_10258544;
        case 26:
            eax = (*out_eax);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            loc_18 = (uintptr_t)l_18;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            in_edi = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_14.f_0;
            goto E_1025854b;
        case 27:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            loc_18 = (uintptr_t)l_18;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            in_edi = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_14.f_0;
            goto E_10258552;
        case 28:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            loc_18 = (uintptr_t)l_18;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            in_edi = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_14.f_0;
            goto E_10258557;
        case 29:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            loc_18 = (uintptr_t)l_18;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            in_edi = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_14.f_0;
            goto E_10258559;
        case 30:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            loc_18 = (uintptr_t)l_18;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            in_edi = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_14.f_0;
            goto E_1025857a;
        case 31:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            loc_18 = (uintptr_t)l_18;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            in_edi = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_14.f_0;
            goto E_10258583;
        case 32:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            loc_18 = (uintptr_t)l_18;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            in_edi = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_14.f_0;
            goto E_1025859d;
        case 33:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            loc_18 = (uintptr_t)l_18;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            in_edi = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_14.f_0;
            goto E_102585a1;
        case 34:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            loc_18 = (uintptr_t)l_18;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            in_edi = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_14.f_0;
            goto E_102585b3;
        case 35:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            in_esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            loc_18 = (uintptr_t)l_18;
            in_edi = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_edi = l_8.f_0;
            goto E_102585b6;
        default:
            break;
    }
E_10258450:;
    if (arg4->f_0_1 == 0u)
    {
        edx = in_edx;
        loc_4 = 0u;
        goto L_102585b6;
    }
    ecx = (uint32_t)((uint32_t)(((uint32_t)self & 0xffffff00u) | arg4->f_0_1));
E_10258466:;
    edx = in_edx;
    ebp = arg2;
    edi = 0u;
    loc_4 = 0u;
L_10258471:;
E_10258471:;
    *out_eax = (uintptr_t)arg4;
    *out_ecx = ecx;
    *out_edx = edx;
    t1 = (DmsgText_IsTypeOne((uint8_t *)(((unsigned char *)arg4 + ((int32_t)((uint32_t)edi)) * XI_BY(1, 5))), out_eax), (uint32_t)(*out_eax));
    t2 = (*out_ecx);
    t3 = (*out_edx);
    if (t1 == 0u)
    {
        eax = t1;
        ecx = t2;
        edx = t3;
        esi = (uintptr_t)(((unsigned char *)arg4 + ((int32_t)((uint32_t)edi)) * XI_BY(1, 5)));
        loc_18 = (uintptr_t)(((unsigned char *)arg4 + ((int32_t)((uint32_t)edi)) * XI_BY(1, 5)));
        goto L_10258501;
    }
    eax = t1;
    ecx = t2;
    edx = t3;
    loc_18 = (uintptr_t)(((unsigned char *)arg4 + ((int32_t)((uint32_t)edi)) * XI_BY(1, 5)));
E_10258482:;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    t4 = DmsgText_FindFirstTypeByte((uint8_t *)((struct x_menu_conf1 *)loc_18), 0u, &pnx_callee_ecx, &pnx_callee_edx);
    t5 = (*out_ecx);
    t6 = (*out_edx);
    if (t4 == 0)
    {
        ecx = t5;
        edx = t6;
        goto L_102584f7;
    }
    eax = t4;
    edx = t6;
E_1025848e:;
    if (((uint32_t)eax - 2u) > 0xdu)
    {
        goto L_102584d9;
    }
    ecx = (uint32_t)eax - 2u;
E_10258498:;
    switch ((uint32_t)ecx)
    {
        case 0:
            ;
        case 3:
            ;
        case 5:
            ;
        case 6:
            ;
        case 8:
            ;
        case 10:
            goto L_102584a7;
        case 1:
            ;
        case 4:
            ;
        case 7:
            ;
        case 9:
            ;
        case 11:
            goto L_102584c9;
        case 2:
            goto L_102584c0;
        case 12:
            ;
        case 13:
            edx = 3u;
            goto L_102584d2;
        default:
            XI_TRAP(0x2584a0u, "switch");
    }
    return;
L_102584a7:;
E_102584a7:;
    if (eax == 8u)
    {
        goto L_102584b9;
    }
E_102584b0:;
    if (eax == 0xau)
    {
        goto L_102584b9;
    }
E_102584b5:;
    ecx = 0u;
    edx = 0u;
    esi = 0u;
L_102584de:;
E_102584de:;
    *out_eax = arg3;
    *out_edx = edx;
    t8 = (uintptr_t)DmsgText_PickFormString(edx, esi, ebp, arg3, ecx, out_edx);
    t9 = (*out_edx);
    *out_edx = t9;
    ((XI_AT(-28) TextInputFiles_Append((uintptr_t)arg1, in_cf, in_df, ebp, 0u, edi, esi, in_of, 0u, in_sf, in_zf, out_eax, out_ecx, out_edx)), 0u);
    t10 = (*out_ecx);
    t11 = (*out_edx);
    ecx = t10;
    edx = t11;
L_102584f7:;
E_102584f7:;
    eax = (uint32_t)loc_4 + 1u;
L_1025859d:;
E_1025859d:;
    loc_4 = eax;
L_102585a1:;
E_102585a1:;
    if ((*(uint8_t *)((unsigned char *)arg4 + ((int32_t)((uint32_t)loc_4)) * XI_BY(1, 5))) != 0u)
    {
        edi = loc_4;
        goto L_10258471;
    }
E_102585b3:;
L_102585b6:;
E_102585b6:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    *out_edx = edx;
    return;
L_102584b9:;
E_102584b9:;
    ecx = 0u;
    edx = 0u;
    esi = 1u;
    goto L_102584de;
L_102584c0:;
E_102584c0:;
    ecx = 0u;
    edx = 1u;
    esi = 0u;
    goto L_102584de;
L_102584c9:;
E_102584c9:;
    ecx = 0u;
    edx = 2u;
    esi = 0u;
    goto L_102584de;
L_102584d2:;
E_102584d2:;
    ecx = 1u;
L_102584db:;
E_102584db:;
    edx = 0xffffffffu;
    esi = 0u;
    goto L_102584de;
L_102584d9:;
E_102584d9:;
    ecx = 0u;
    goto L_102584db;
L_10258501:;
E_10258501:;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    t12 = DmsgText_IsTypeRange((uint8_t *)((struct x_menu_conf1 *)loc_18), eax, edx, out_edx);
    t13 = (*out_ecx);
    t14 = (*out_edx);
    if (t12 == 0u)
    {
        eax = t12;
        ecx = t13;
        edx = t14;
        goto L_10258583;
    }
    edx = t14;
E_1025850d:;
    if ((((uint32_t)((int8_t)(*((uint8_t *)esi)))) - 2u) > 0xdu)
    {
        ecx = 0u;
        goto L_10258557;
    }
    eax = ((uint32_t)((int8_t)(*((uint8_t *)esi)))) - 2u;
E_1025851a:;
    switch ((uint32_t)eax)
    {
        case 2:
            ;
        case 10:
            ;
        case 11:
            goto L_10258521;
        case 3:
            ;
        case 4:
            goto L_10258528;
        case 5:
            goto L_1025852f;
        case 6:
            goto L_10258536;
        case 7:
            goto L_1025853d;
        case 8:
            goto L_10258544;
        case 9:
            goto L_1025854b;
        case 12:
            goto L_10258552;
        case 0:
            ;
        case 1:
            ecx = 0u;
            goto L_10258557;
        case 13:
            goto L_1025857a;
        default:
            XI_TRAP(0x25851au, "switch");
    }
    return;
L_10258521:;
E_10258521:;
    eax = 1u;
    ecx = 0u;
L_10258559:;
E_10258559:;
    *out_eax = eax;
    *out_edx = edx;
    t16 = (DmsgText_GetFormString(arg3, ecx, eax, out_eax), (*out_eax));
    t17 = (*out_edx);
    *out_edx = t17;
    ((XI_AT(-28) TextInputFiles_Append((uintptr_t)arg1, in_cf, in_df, ebp, 0u, edi, esi, in_of, 0u, in_sf, in_zf, out_eax, out_ecx, out_edx)), 0u);
    t18 = (*out_ecx);
    t19 = (*out_edx);
    ecx = t18;
    edx = t19;
    ebp = 0xffffffffu;
    loc_4 = (uint32_t)edi + 1u;
    goto L_102585a1;
L_10258528:;
E_10258528:;
    eax = 2u;
    ecx = 0u;
    goto L_10258559;
L_1025852f:;
E_1025852f:;
    eax = 3u;
    ecx = 0u;
    goto L_10258559;
L_10258536:;
E_10258536:;
    eax = 4u;
    ecx = 0u;
    goto L_10258559;
L_1025853d:;
E_1025853d:;
    eax = 5u;
    ecx = 0u;
    goto L_10258559;
L_10258544:;
E_10258544:;
    eax = 6u;
    ecx = 0u;
    goto L_10258559;
L_1025854b:;
E_1025854b:;
    eax = 7u;
    ecx = 0u;
    goto L_10258559;
L_10258552:;
E_10258552:;
    ecx = 1u;
L_10258557:;
E_10258557:;
    eax = 0u;
    goto L_10258559;
L_1025857a:;
E_1025857a:;
    eax = 1u;
    ecx = 1u;
    goto L_10258559;
L_10258583:;
E_10258583:;
    *out_eax = eax;
    *out_edx = edx;
    t20 = (char_is_double_byte_lead(esi, out_eax, out_ecx, out_edx), (*out_eax));
    t21 = (uint32_t)(*out_edx);
    *out_edx = t21;
    (XI_AT(-32) TextInputFiles_AppendN(0u, (uintptr_t)arg1, (uint8_t *)esi, t20, in_af, in_cf, in_df, ebp, in_ebx, edi, edx, esi, in_of, in_pf, in_sf, in_zf, in_ebx, (struct x_menu_conf1 *)edi, esi, out_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t22 = (*out_ecx);
    t23 = (*out_edx);
    eax = (uint32_t)loc_4 + (uint32_t)t20;
    ecx = t22;
    edx = t23;
    goto L_1025859d;
}

#undef l_10
#undef l_14
#undef l_18
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define DmsgText_ExpandFormCodes(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22, a23, a24, a25, a26, a27, a28, a29) (XI_SP(a22) DmsgText_ExpandFormCodes(((a0) == 0x10258466u ? 1u : (a0) == 0x10258471u ? 2u : (a0) == 0x10258482u ? 3u : (a0) == 0x1025848eu ? 4u : (a0) == 0x10258498u ? 5u : (a0) == 0x102584a7u ? 6u : (a0) == 0x102584b0u ? 7u : (a0) == 0x102584b5u ? 8u : (a0) == 0x102584b9u ? 9u : (a0) == 0x102584c0u ? 10u : (a0) == 0x102584c9u ? 11u : (a0) == 0x102584d2u ? 12u : (a0) == 0x102584d9u ? 13u : (a0) == 0x102584dbu ? 14u : (a0) == 0x102584deu ? 15u : (a0) == 0x102584f7u ? 16u : (a0) == 0x10258501u ? 17u : (a0) == 0x1025850du ? 18u : (a0) == 0x1025851au ? 19u : (a0) == 0x10258521u ? 20u : (a0) == 0x10258528u ? 21u : (a0) == 0x1025852fu ? 22u : (a0) == 0x10258536u ? 23u : (a0) == 0x1025853du ? 24u : (a0) == 0x10258544u ? 25u : (a0) == 0x1025854bu ? 26u : (a0) == 0x10258552u ? 27u : (a0) == 0x10258557u ? 28u : (a0) == 0x10258559u ? 29u : (a0) == 0x1025857au ? 30u : (a0) == 0x10258583u ? 31u : (a0) == 0x1025859du ? 32u : (a0) == 0x102585a1u ? 33u : (a0) == 0x102585b3u ? 34u : (a0) == 0x102585b6u ? 35u : 0u), (uintptr_t)(uintptr_t)(a1), (struct o_10258450_2 *)(uintptr_t)(a2), (struct o_10154bf0_1 *)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (uintptr_t)(uintptr_t)(a10), (uintptr_t)(uintptr_t)(a11), (uintptr_t)(uintptr_t)(a12), (uintptr_t)(uintptr_t)(a13), (a14), (a15), (a16), (a17), (uintptr_t)(uintptr_t)(a18), (uintptr_t)(uintptr_t)(a19), (uintptr_t)(uintptr_t)(a20), (struct x_menu_conf1 *)(uintptr_t)(a21), (uintptr_t *)(uintptr_t)(a23), (uintptr_t *)(uintptr_t)(a24), (uintptr_t *)(uintptr_t)(a25), (uintptr_t *)(uintptr_t)(a26), (uintptr_t *)(uintptr_t)(a27), (uintptr_t *)(uintptr_t)(a28), (uintptr_t *)(uintptr_t)(a29)))
