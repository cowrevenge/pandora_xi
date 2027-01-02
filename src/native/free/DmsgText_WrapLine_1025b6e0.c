/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1025b6e0 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "DmsgText_WrapLine_1025b6e0.h"
#include "DmsgText_CopyWithoutMarker_1025b600.h"
#include "DmsgText_CountChars_1025b6a0.h"
#include "DmsgText_FindMarker_1025be00.h"
#include "DmsgText_HasKnownPrefix_1025bb20.h"
#include "DmsgText_WrapLine_step_sjis_read_char_1025bc00.h"
#include "YkWndMogOut_OnInitialUpdatePrimitive_1025be40.h"
#include "char_is_double_byte_lead_1011da80.h"

uintptr_t DmsgText_WrapLine(uint32_t pnx_entry, uintptr_t *arg4, uintptr_t arg5, uint32_t arg7, uintptr_t arg9, struct x_menu_conf1 *arg1, uintptr_t arg2, uintptr_t arg3, uint32_t in_af, uintptr_t in_cf, uintptr_t in_df, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uintptr_t machine_ebp, uintptr_t machine_ebx, uintptr_t machine_edi, uintptr_t machine_esi, uintptr_t arg_0x18, uintptr_t arg_0x20, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_28 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6146 l_28;
    struct o_10005a40_v6732 l_24;
    struct o_10005a40_v6732 l_20;
    struct o_10005a40_v6732 l_1c;
    struct o_10005a40_v6146 l_18;
    struct o_10005a40_v6146 l_14;
    struct o_10005a40_v6146 l_10;
    struct o_10005a40_v6146 l_c;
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
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t loc_10;
    uintptr_t loc_14;
    uintptr_t loc_18;
    uintptr_t loc_4;
    uintptr_t loc_8;
    uintptr_t loc_c;
    uint32_t sf;
    uintptr_t t1;
    uintptr_t t10;
    uint32_t t11;
    uint32_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uint32_t t17;
    uint32_t t18;
    uintptr_t t19;
    uintptr_t t2;
    uint32_t t20;
    uint32_t t21;
    uintptr_t t22;
    uint32_t t23;
    uintptr_t t24;
    uintptr_t t25;
    uint32_t t26;
    uintptr_t t27;
    uintptr_t t28;
    uint32_t t29;
    uintptr_t t3;
    uintptr_t t30;
    uintptr_t t31;
    uintptr_t t32;
    uintptr_t t33;
    uintptr_t t34;
    uint32_t t35;
    uintptr_t t36;
    uintptr_t t37;
    uintptr_t t38;
    void *t39;
    uint32_t t4;
    uintptr_t t40;
    uintptr_t t41;
    uint32_t t42;
    uint32_t t43;
    uintptr_t t44;
    uint32_t t45;
    uintptr_t t46;
    uint32_t t47;
    uintptr_t t48;
    uintptr_t t49;
    uintptr_t t5;
    uint32_t t50;
    uintptr_t t51;
    uint32_t t52;
    uintptr_t t53;
    uintptr_t t54;
    uint32_t t55;
    uintptr_t t56;
    uint32_t t57;
    uint32_t t58;
    uintptr_t t59;
    uint32_t t6;
    uintptr_t t60;
    uintptr_t t61;
    uint32_t t62;
    uintptr_t t63;
    uint32_t t7;
    uint32_t t8;
    uintptr_t t9;
    uint32_t zf;
    switch (pnx_entry)
    {
        case 1:
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            esi = machine_esi;
            zf = in_zf;
            sf = in_sf;
            in_edi = l_20.f_0;
            in_esi = l_1c.f_0;
            *out_edi = l_20.f_0;
            *out_esi = l_1c.f_0;
            goto E_1025b6f9;
        case 2:
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            zf = in_zf;
            sf = in_sf;
            in_edi = l_20.f_0;
            in_esi = l_1c.f_0;
            *out_edi = l_20.f_0;
            *out_esi = l_1c.f_0;
            goto E_1025b705;
        case 3:
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            zf = in_zf;
            sf = in_sf;
            in_edi = l_20.f_0;
            in_esi = l_1c.f_0;
            *out_edi = l_20.f_0;
            *out_esi = l_1c.f_0;
            goto E_1025b711;
        case 4:
            ecx = (*out_ecx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            zf = in_zf;
            sf = in_sf;
            in_edi = l_20.f_0;
            in_esi = l_1c.f_0;
            *out_edi = l_20.f_0;
            *out_esi = l_1c.f_0;
            goto E_1025b71d;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            zf = in_zf;
            sf = in_sf;
            in_ebp = l_28.f_0;
            in_ebx = l_24.f_0;
            in_edi = l_20.f_0;
            in_esi = l_1c.f_0;
            *out_ebp = l_28.f_0;
            *out_ebx = l_24.f_0;
            *out_edi = l_20.f_0;
            *out_esi = l_1c.f_0;
            goto E_1025b72b;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            in_ebp = l_28.f_0;
            in_ebx = l_24.f_0;
            in_edi = l_20.f_0;
            in_esi = l_1c.f_0;
            loc_14 = l_14.f_0;
            *out_ebp = l_28.f_0;
            *out_ebx = l_24.f_0;
            *out_edi = l_20.f_0;
            *out_esi = l_1c.f_0;
            goto E_1025b742;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            in_ebp = l_28.f_0;
            in_ebx = l_24.f_0;
            in_edi = l_20.f_0;
            in_esi = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            *out_ebp = l_28.f_0;
            *out_ebx = l_24.f_0;
            *out_edi = l_20.f_0;
            *out_esi = l_1c.f_0;
            goto E_1025b751;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            in_ebp = l_28.f_0;
            in_ebx = l_24.f_0;
            in_edi = l_20.f_0;
            in_esi = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            *out_ebp = l_28.f_0;
            *out_ebx = l_24.f_0;
            *out_edi = l_20.f_0;
            *out_esi = l_1c.f_0;
            goto E_1025b75a;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            in_ebp = l_28.f_0;
            in_ebx = l_24.f_0;
            in_edi = l_20.f_0;
            in_esi = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            *out_ebp = l_28.f_0;
            *out_ebx = l_24.f_0;
            *out_edi = l_20.f_0;
            *out_esi = l_1c.f_0;
            goto E_1025b761;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            in_ebp = l_28.f_0;
            in_ebx = l_24.f_0;
            in_edi = l_20.f_0;
            in_esi = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            *out_ebp = l_28.f_0;
            *out_ebx = l_24.f_0;
            *out_edi = l_20.f_0;
            *out_esi = l_1c.f_0;
            goto E_1025b76e;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            in_ebp = l_28.f_0;
            in_ebx = l_24.f_0;
            in_edi = l_20.f_0;
            in_esi = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            *out_ebp = l_28.f_0;
            *out_ebx = l_24.f_0;
            *out_edi = l_20.f_0;
            *out_esi = l_1c.f_0;
            goto E_1025b777;
        case 12:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            in_ebp = l_28.f_0;
            in_ebx = l_24.f_0;
            in_edi = l_20.f_0;
            in_esi = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            *out_ebp = l_28.f_0;
            *out_ebx = l_24.f_0;
            *out_edi = l_20.f_0;
            *out_esi = l_1c.f_0;
            goto E_1025b779;
        case 13:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            in_ebp = l_28.f_0;
            in_ebx = l_24.f_0;
            in_edi = l_20.f_0;
            in_esi = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            *out_ebp = l_28.f_0;
            *out_ebx = l_24.f_0;
            *out_edi = l_20.f_0;
            *out_esi = l_1c.f_0;
            goto E_1025b782;
        case 14:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            in_ebp = l_28.f_0;
            in_ebx = l_24.f_0;
            in_edi = l_20.f_0;
            in_esi = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            *out_ebp = l_28.f_0;
            *out_ebx = l_24.f_0;
            *out_edi = l_20.f_0;
            *out_esi = l_1c.f_0;
            goto E_1025b78b;
        case 15:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            in_ebp = l_28.f_0;
            in_ebx = l_24.f_0;
            in_edi = l_20.f_0;
            in_esi = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            *out_ebp = l_28.f_0;
            *out_ebx = l_24.f_0;
            *out_edi = l_20.f_0;
            *out_esi = l_1c.f_0;
            goto E_1025b79d;
        case 16:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            in_ebp = l_28.f_0;
            in_ebx = l_24.f_0;
            in_edi = l_20.f_0;
            in_esi = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            *out_ebp = l_28.f_0;
            *out_ebx = l_24.f_0;
            *out_edi = l_20.f_0;
            *out_esi = l_1c.f_0;
            goto E_1025b7ad;
        case 17:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            in_ebp = l_28.f_0;
            in_ebx = l_24.f_0;
            in_edi = l_20.f_0;
            in_esi = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            *out_ebp = l_28.f_0;
            *out_ebx = l_24.f_0;
            *out_edi = l_20.f_0;
            *out_esi = l_1c.f_0;
            goto E_1025b7b8;
        case 18:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            in_ebp = l_28.f_0;
            in_ebx = l_24.f_0;
            in_edi = l_20.f_0;
            in_esi = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            *out_ebp = l_28.f_0;
            *out_ebx = l_24.f_0;
            *out_edi = l_20.f_0;
            *out_esi = l_1c.f_0;
            goto E_1025b7c2;
        case 19:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            zf = in_zf;
            sf = in_sf;
            in_ebp = l_28.f_0;
            in_ebx = l_24.f_0;
            in_edi = l_20.f_0;
            in_esi = l_1c.f_0;
            loc_14 = l_14.f_0;
            *out_ebp = l_28.f_0;
            *out_ebx = l_24.f_0;
            *out_edi = l_20.f_0;
            *out_esi = l_1c.f_0;
            goto E_1025b7c7;
        case 20:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            zf = in_zf;
            sf = in_sf;
            in_ebp = l_28.f_0;
            in_ebx = l_24.f_0;
            in_edi = l_20.f_0;
            in_esi = l_1c.f_0;
            loc_14 = l_14.f_0;
            *out_ebp = l_28.f_0;
            *out_ebx = l_24.f_0;
            *out_edi = l_20.f_0;
            *out_esi = l_1c.f_0;
            goto E_1025b7d5;
        case 21:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            zf = in_zf;
            sf = in_sf;
            in_ebp = l_28.f_0;
            in_ebx = l_24.f_0;
            in_edi = l_20.f_0;
            in_esi = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            *out_ebp = l_28.f_0;
            *out_ebx = l_24.f_0;
            *out_edi = l_20.f_0;
            *out_esi = l_1c.f_0;
            goto E_1025b7dc;
        case 22:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            in_ebp = l_28.f_0;
            in_ebx = l_24.f_0;
            in_edi = l_20.f_0;
            in_esi = l_1c.f_0;
            loc_14 = l_14.f_0;
            *out_ebp = l_28.f_0;
            *out_ebx = l_24.f_0;
            *out_edi = l_20.f_0;
            *out_esi = l_1c.f_0;
            goto E_1025b7ee;
        case 23:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            in_ebp = l_28.f_0;
            in_ebx = l_24.f_0;
            in_edi = l_20.f_0;
            in_esi = l_1c.f_0;
            loc_14 = l_14.f_0;
            *out_ebp = l_28.f_0;
            *out_ebx = l_24.f_0;
            *out_edi = l_20.f_0;
            *out_esi = l_1c.f_0;
            goto E_1025b7f4;
        case 24:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            in_ebp = l_28.f_0;
            in_ebx = l_24.f_0;
            in_edi = l_20.f_0;
            in_esi = l_1c.f_0;
            loc_14 = l_14.f_0;
            *out_ebp = l_28.f_0;
            *out_ebx = l_24.f_0;
            *out_edi = l_20.f_0;
            *out_esi = l_1c.f_0;
            goto E_1025b7fd;
        case 25:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            in_ebp = l_28.f_0;
            in_ebx = l_24.f_0;
            in_edi = l_20.f_0;
            in_esi = l_1c.f_0;
            loc_14 = l_14.f_0;
            *out_ebp = l_28.f_0;
            *out_ebx = l_24.f_0;
            *out_edi = l_20.f_0;
            *out_esi = l_1c.f_0;
            goto E_1025b804;
        case 26:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            in_ebp = l_28.f_0;
            in_ebx = l_24.f_0;
            in_edi = l_20.f_0;
            in_esi = l_1c.f_0;
            loc_14 = l_14.f_0;
            *out_ebp = l_28.f_0;
            *out_ebx = l_24.f_0;
            *out_edi = l_20.f_0;
            *out_esi = l_1c.f_0;
            goto E_1025b80a;
        case 27:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            in_ebp = l_28.f_0;
            in_ebx = l_24.f_0;
            in_edi = l_20.f_0;
            in_esi = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            *out_ebp = l_28.f_0;
            *out_ebx = l_24.f_0;
            *out_edi = l_20.f_0;
            *out_esi = l_1c.f_0;
            goto E_1025b813;
        case 28:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            in_ebp = l_28.f_0;
            in_ebx = l_24.f_0;
            in_edi = l_20.f_0;
            in_esi = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_c = l_c.f_0;
            *out_ebp = l_28.f_0;
            *out_ebx = l_24.f_0;
            *out_edi = l_20.f_0;
            *out_esi = l_1c.f_0;
            goto E_1025b82c;
        case 29:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            in_ebp = l_28.f_0;
            in_ebx = l_24.f_0;
            in_edi = l_20.f_0;
            in_esi = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_c = l_c.f_0;
            *out_ebp = l_28.f_0;
            *out_ebx = l_24.f_0;
            *out_edi = l_20.f_0;
            *out_esi = l_1c.f_0;
            goto E_1025b831;
        case 30:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            in_ebp = l_28.f_0;
            in_ebx = l_24.f_0;
            in_edi = l_20.f_0;
            in_esi = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_c = l_c.f_0;
            *out_ebp = l_28.f_0;
            *out_ebx = l_24.f_0;
            *out_edi = l_20.f_0;
            *out_esi = l_1c.f_0;
            goto E_1025b836;
        case 31:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            in_ebp = l_28.f_0;
            in_ebx = l_24.f_0;
            in_edi = l_20.f_0;
            in_esi = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_c = l_c.f_0;
            *out_ebp = l_28.f_0;
            *out_ebx = l_24.f_0;
            *out_edi = l_20.f_0;
            *out_esi = l_1c.f_0;
            goto E_1025b842;
        case 32:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            zf = in_zf;
            sf = in_sf;
            in_ebp = l_28.f_0;
            in_ebx = l_24.f_0;
            in_edi = l_20.f_0;
            in_esi = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_c = l_c.f_0;
            *out_ebp = l_28.f_0;
            *out_ebx = l_24.f_0;
            *out_edi = l_20.f_0;
            *out_esi = l_1c.f_0;
            goto E_1025b848;
        case 33:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            zf = in_zf;
            sf = in_sf;
            in_ebp = l_28.f_0;
            in_ebx = l_24.f_0;
            in_edi = l_20.f_0;
            in_esi = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_c = l_c.f_0;
            *out_ebp = l_28.f_0;
            *out_ebx = l_24.f_0;
            *out_edi = l_20.f_0;
            *out_esi = l_1c.f_0;
            goto E_1025b84d;
        case 34:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            zf = in_zf;
            sf = in_sf;
            in_ebp = l_28.f_0;
            in_ebx = l_24.f_0;
            in_edi = l_20.f_0;
            in_esi = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_c = l_c.f_0;
            *out_ebp = l_28.f_0;
            *out_ebx = l_24.f_0;
            *out_edi = l_20.f_0;
            *out_esi = l_1c.f_0;
            goto E_1025b852;
        case 35:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            zf = in_zf;
            sf = in_sf;
            in_ebp = l_28.f_0;
            in_ebx = l_24.f_0;
            in_edi = l_20.f_0;
            in_esi = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_c = l_c.f_0;
            *out_ebp = l_28.f_0;
            *out_ebx = l_24.f_0;
            *out_edi = l_20.f_0;
            *out_esi = l_1c.f_0;
            goto E_1025b85a;
        case 36:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            zf = in_zf;
            sf = in_sf;
            in_ebp = l_28.f_0;
            in_ebx = l_24.f_0;
            in_edi = l_20.f_0;
            in_esi = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_c = l_c.f_0;
            *out_ebp = l_28.f_0;
            *out_ebx = l_24.f_0;
            *out_edi = l_20.f_0;
            *out_esi = l_1c.f_0;
            goto E_1025b860;
        case 37:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            zf = in_zf;
            sf = in_sf;
            in_ebp = l_28.f_0;
            in_ebx = l_24.f_0;
            in_edi = l_20.f_0;
            in_esi = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_c = l_c.f_0;
            *out_ebp = l_28.f_0;
            *out_ebx = l_24.f_0;
            *out_edi = l_20.f_0;
            *out_esi = l_1c.f_0;
            goto E_1025b869;
        case 38:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            zf = in_zf;
            sf = in_sf;
            in_ebp = l_28.f_0;
            in_ebx = l_24.f_0;
            in_edi = l_20.f_0;
            in_esi = l_1c.f_0;
            loc_14 = l_14.f_0;
            loc_c = l_c.f_0;
            *out_ebp = l_28.f_0;
            *out_ebx = l_24.f_0;
            *out_edi = l_20.f_0;
            *out_esi = l_1c.f_0;
            goto E_1025b87d;
        case 39:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            in_ebp = l_28.f_0;
            in_ebx = l_24.f_0;
            in_edi = l_20.f_0;
            in_esi = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            *out_ebp = l_28.f_0;
            *out_ebx = l_24.f_0;
            *out_edi = l_20.f_0;
            *out_esi = l_1c.f_0;
            goto E_1025b87f;
        case 40:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            in_ebp = l_28.f_0;
            in_ebx = l_24.f_0;
            in_edi = l_20.f_0;
            in_esi = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            *out_ebp = l_28.f_0;
            *out_ebx = l_24.f_0;
            *out_edi = l_20.f_0;
            *out_esi = l_1c.f_0;
            goto E_1025b888;
        case 41:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            in_ebp = l_28.f_0;
            in_ebx = l_24.f_0;
            in_edi = l_20.f_0;
            in_esi = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            *out_ebp = l_28.f_0;
            *out_ebx = l_24.f_0;
            *out_edi = l_20.f_0;
            *out_esi = l_1c.f_0;
            goto E_1025b891;
        case 42:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            in_ebp = l_28.f_0;
            in_ebx = l_24.f_0;
            in_edi = l_20.f_0;
            in_esi = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            *out_ebp = l_28.f_0;
            *out_ebx = l_24.f_0;
            *out_edi = l_20.f_0;
            *out_esi = l_1c.f_0;
            goto E_1025b89d;
        case 43:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            in_ebp = l_28.f_0;
            in_ebx = l_24.f_0;
            in_edi = l_20.f_0;
            in_esi = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            *out_ebp = l_28.f_0;
            *out_ebx = l_24.f_0;
            *out_edi = l_20.f_0;
            *out_esi = l_1c.f_0;
            goto E_1025b8ae;
        case 44:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            in_ebp = l_28.f_0;
            in_ebx = l_24.f_0;
            in_edi = l_20.f_0;
            in_esi = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_28.f_0;
            *out_ebx = l_24.f_0;
            *out_edi = l_20.f_0;
            *out_esi = l_1c.f_0;
            goto E_1025b8b6;
        case 45:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            in_ebp = l_28.f_0;
            in_ebx = l_24.f_0;
            in_edi = l_20.f_0;
            in_esi = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_28.f_0;
            *out_ebx = l_24.f_0;
            *out_edi = l_20.f_0;
            *out_esi = l_1c.f_0;
            goto E_1025b8ba;
        case 46:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            in_ebp = l_28.f_0;
            in_ebx = l_24.f_0;
            in_edi = l_20.f_0;
            in_esi = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_28.f_0;
            *out_ebx = l_24.f_0;
            *out_edi = l_20.f_0;
            *out_esi = l_1c.f_0;
            goto E_1025b8c6;
        case 47:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            in_ebp = l_28.f_0;
            in_ebx = l_24.f_0;
            in_edi = l_20.f_0;
            in_esi = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_28.f_0;
            *out_ebx = l_24.f_0;
            *out_edi = l_20.f_0;
            *out_esi = l_1c.f_0;
            goto E_1025b8cd;
        case 48:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            in_ebp = l_28.f_0;
            in_ebx = l_24.f_0;
            in_edi = l_20.f_0;
            in_esi = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_28.f_0;
            *out_ebx = l_24.f_0;
            *out_edi = l_20.f_0;
            *out_esi = l_1c.f_0;
            goto E_1025b8d8;
        case 49:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            in_ebp = l_28.f_0;
            in_ebx = l_24.f_0;
            in_edi = l_20.f_0;
            in_esi = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_28.f_0;
            *out_ebx = l_24.f_0;
            *out_edi = l_20.f_0;
            *out_esi = l_1c.f_0;
            goto E_1025b8df;
        case 50:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            in_ebp = l_28.f_0;
            in_ebx = l_24.f_0;
            in_edi = l_20.f_0;
            in_esi = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_28.f_0;
            *out_ebx = l_24.f_0;
            *out_edi = l_20.f_0;
            *out_esi = l_1c.f_0;
            goto E_1025b8ec;
        case 51:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            in_ebp = l_28.f_0;
            in_ebx = l_24.f_0;
            in_edi = l_20.f_0;
            in_esi = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_28.f_0;
            *out_ebx = l_24.f_0;
            *out_edi = l_20.f_0;
            *out_esi = l_1c.f_0;
            goto E_1025b906;
        case 52:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            in_ebp = l_28.f_0;
            in_ebx = l_24.f_0;
            in_edi = l_20.f_0;
            in_esi = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_28.f_0;
            *out_ebx = l_24.f_0;
            *out_edi = l_20.f_0;
            *out_esi = l_1c.f_0;
            goto E_1025b90a;
        case 53:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            in_ebp = l_28.f_0;
            in_ebx = l_24.f_0;
            in_edi = l_20.f_0;
            in_esi = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_28.f_0;
            *out_ebx = l_24.f_0;
            *out_edi = l_20.f_0;
            *out_esi = l_1c.f_0;
            goto E_1025b918;
        case 54:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            in_ebp = l_28.f_0;
            in_ebx = l_24.f_0;
            in_edi = l_20.f_0;
            in_esi = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_28.f_0;
            *out_ebx = l_24.f_0;
            *out_edi = l_20.f_0;
            *out_esi = l_1c.f_0;
            goto E_1025b92f;
        case 55:
            eax = (*out_eax);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            in_ebp = l_28.f_0;
            in_ebx = l_24.f_0;
            in_edi = l_20.f_0;
            in_esi = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_28.f_0;
            *out_ebx = l_24.f_0;
            *out_edi = l_20.f_0;
            *out_esi = l_1c.f_0;
            goto E_1025b933;
        case 56:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            in_ebp = l_28.f_0;
            in_ebx = l_24.f_0;
            in_edi = l_20.f_0;
            in_esi = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_28.f_0;
            *out_ebx = l_24.f_0;
            *out_edi = l_20.f_0;
            *out_esi = l_1c.f_0;
            goto E_1025b937;
        case 57:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            in_ebp = l_28.f_0;
            in_ebx = l_24.f_0;
            in_edi = l_20.f_0;
            in_esi = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_28.f_0;
            *out_ebx = l_24.f_0;
            *out_edi = l_20.f_0;
            *out_esi = l_1c.f_0;
            goto E_1025b940;
        case 58:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            in_ebp = l_28.f_0;
            in_ebx = l_24.f_0;
            in_edi = l_20.f_0;
            in_esi = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_28.f_0;
            *out_ebx = l_24.f_0;
            *out_edi = l_20.f_0;
            *out_esi = l_1c.f_0;
            goto E_1025b94d;
        case 59:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            in_ebp = l_28.f_0;
            in_ebx = l_24.f_0;
            in_edi = l_20.f_0;
            in_esi = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_28.f_0;
            *out_ebx = l_24.f_0;
            *out_edi = l_20.f_0;
            *out_esi = l_1c.f_0;
            goto E_1025b960;
        case 60:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            in_ebp = l_28.f_0;
            in_ebx = l_24.f_0;
            in_edi = l_20.f_0;
            in_esi = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_28.f_0;
            *out_ebx = l_24.f_0;
            *out_edi = l_20.f_0;
            *out_esi = l_1c.f_0;
            goto E_1025b967;
        case 61:
            eax = (*out_eax);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            in_ebp = l_28.f_0;
            in_ebx = l_24.f_0;
            in_edi = l_20.f_0;
            in_esi = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_28.f_0;
            *out_ebx = l_24.f_0;
            *out_edi = l_20.f_0;
            *out_esi = l_1c.f_0;
            goto E_1025b980;
        case 62:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            in_ebp = l_28.f_0;
            in_ebx = l_24.f_0;
            in_edi = l_20.f_0;
            in_esi = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_28.f_0;
            *out_ebx = l_24.f_0;
            *out_edi = l_20.f_0;
            *out_esi = l_1c.f_0;
            goto E_1025b993;
        case 63:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            in_ebp = l_28.f_0;
            in_ebx = l_24.f_0;
            in_edi = l_20.f_0;
            in_esi = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_28.f_0;
            *out_ebx = l_24.f_0;
            *out_edi = l_20.f_0;
            *out_esi = l_1c.f_0;
            goto E_1025b9a4;
        case 64:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            in_ebp = l_28.f_0;
            in_ebx = l_24.f_0;
            in_edi = l_20.f_0;
            in_esi = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_28.f_0;
            *out_ebx = l_24.f_0;
            *out_edi = l_20.f_0;
            *out_esi = l_1c.f_0;
            goto E_1025b9ae;
        case 65:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            in_ebp = l_28.f_0;
            in_ebx = l_24.f_0;
            in_edi = l_20.f_0;
            in_esi = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_28.f_0;
            *out_ebx = l_24.f_0;
            *out_edi = l_20.f_0;
            *out_esi = l_1c.f_0;
            goto E_1025b9bb;
        case 66:
            eax = (*out_eax);
            ecx = (*out_ecx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            in_ebp = l_28.f_0;
            in_ebx = l_24.f_0;
            in_edi = l_20.f_0;
            in_esi = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_28.f_0;
            *out_ebx = l_24.f_0;
            *out_edi = l_20.f_0;
            *out_esi = l_1c.f_0;
            goto E_1025b9c7;
        case 67:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            in_ebp = l_28.f_0;
            in_ebx = l_24.f_0;
            in_edi = l_20.f_0;
            in_esi = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_28.f_0;
            *out_ebx = l_24.f_0;
            *out_edi = l_20.f_0;
            *out_esi = l_1c.f_0;
            goto E_1025b9e9;
        case 68:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            in_ebp = l_28.f_0;
            in_ebx = l_24.f_0;
            in_edi = l_20.f_0;
            in_esi = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_28.f_0;
            *out_ebx = l_24.f_0;
            *out_edi = l_20.f_0;
            *out_esi = l_1c.f_0;
            goto E_1025b9f9;
        case 69:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            in_ebp = l_28.f_0;
            in_ebx = l_24.f_0;
            in_edi = l_20.f_0;
            in_esi = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_28.f_0;
            *out_ebx = l_24.f_0;
            *out_edi = l_20.f_0;
            *out_esi = l_1c.f_0;
            goto E_1025b9ff;
        case 70:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            in_ebp = l_28.f_0;
            in_ebx = l_24.f_0;
            in_edi = l_20.f_0;
            in_esi = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_28.f_0;
            *out_ebx = l_24.f_0;
            *out_edi = l_20.f_0;
            *out_esi = l_1c.f_0;
            goto E_1025ba09;
        case 71:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            in_ebp = l_28.f_0;
            in_ebx = l_24.f_0;
            in_edi = l_20.f_0;
            in_esi = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_28.f_0;
            *out_ebx = l_24.f_0;
            *out_edi = l_20.f_0;
            *out_esi = l_1c.f_0;
            goto E_1025ba0f;
        case 72:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            in_ebp = l_28.f_0;
            in_ebx = l_24.f_0;
            in_edi = l_20.f_0;
            in_esi = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_28.f_0;
            *out_ebx = l_24.f_0;
            *out_edi = l_20.f_0;
            *out_esi = l_1c.f_0;
            goto E_1025ba13;
        case 73:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            in_ebp = l_28.f_0;
            in_ebx = l_24.f_0;
            in_edi = l_20.f_0;
            in_esi = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_28.f_0;
            *out_ebx = l_24.f_0;
            *out_edi = l_20.f_0;
            *out_esi = l_1c.f_0;
            goto E_1025ba17;
        case 74:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            in_ebp = l_28.f_0;
            in_ebx = l_24.f_0;
            in_edi = l_20.f_0;
            in_esi = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_28.f_0;
            *out_ebx = l_24.f_0;
            *out_edi = l_20.f_0;
            *out_esi = l_1c.f_0;
            goto E_1025ba2c;
        case 75:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            in_ebp = l_28.f_0;
            in_ebx = l_24.f_0;
            in_edi = l_20.f_0;
            in_esi = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_28.f_0;
            *out_ebx = l_24.f_0;
            *out_edi = l_20.f_0;
            *out_esi = l_1c.f_0;
            goto E_1025ba37;
        case 76:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            in_ebp = l_28.f_0;
            in_ebx = l_24.f_0;
            in_edi = l_20.f_0;
            in_esi = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_28.f_0;
            *out_ebx = l_24.f_0;
            *out_edi = l_20.f_0;
            *out_esi = l_1c.f_0;
            goto E_1025ba42;
        case 77:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            in_ebp = l_28.f_0;
            in_ebx = l_24.f_0;
            in_edi = l_20.f_0;
            in_esi = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_28.f_0;
            *out_ebx = l_24.f_0;
            *out_edi = l_20.f_0;
            *out_esi = l_1c.f_0;
            goto E_1025ba4c;
        case 78:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            in_ebp = l_28.f_0;
            in_ebx = l_24.f_0;
            in_edi = l_20.f_0;
            in_esi = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_28.f_0;
            *out_ebx = l_24.f_0;
            *out_edi = l_20.f_0;
            *out_esi = l_1c.f_0;
            goto E_1025ba4d;
        case 79:
            eax = (*out_eax);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            in_edi = l_20.f_0;
            in_esi = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_edi = l_20.f_0;
            *out_esi = l_1c.f_0;
            goto E_1025ba58;
        case 80:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            in_edi = l_20.f_0;
            in_esi = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_edi = l_20.f_0;
            *out_esi = l_1c.f_0;
            goto E_1025ba5e;
        case 81:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            in_ebp = l_28.f_0;
            in_ebx = l_24.f_0;
            in_edi = l_20.f_0;
            in_esi = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_28.f_0;
            *out_ebx = l_24.f_0;
            *out_edi = l_20.f_0;
            *out_esi = l_1c.f_0;
            goto E_1025ba64;
        case 82:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            in_ebp = l_28.f_0;
            in_ebx = l_24.f_0;
            in_edi = l_20.f_0;
            in_esi = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_28.f_0;
            *out_ebx = l_24.f_0;
            *out_edi = l_20.f_0;
            *out_esi = l_1c.f_0;
            goto E_1025ba68;
        case 83:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            in_ebp = l_28.f_0;
            in_ebx = l_24.f_0;
            in_edi = l_20.f_0;
            in_esi = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_28.f_0;
            *out_ebx = l_24.f_0;
            *out_edi = l_20.f_0;
            *out_esi = l_1c.f_0;
            goto E_1025ba70;
        case 84:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            in_ebp = l_28.f_0;
            in_ebx = l_24.f_0;
            in_edi = l_20.f_0;
            in_esi = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_28.f_0;
            *out_ebx = l_24.f_0;
            *out_edi = l_20.f_0;
            *out_esi = l_1c.f_0;
            goto E_1025ba7a;
        case 85:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            in_ebp = l_28.f_0;
            in_ebx = l_24.f_0;
            in_edi = l_20.f_0;
            in_esi = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_28.f_0;
            *out_ebx = l_24.f_0;
            *out_edi = l_20.f_0;
            *out_esi = l_1c.f_0;
            goto E_1025ba8d;
        case 86:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            in_ebp = l_28.f_0;
            in_ebx = l_24.f_0;
            in_edi = l_20.f_0;
            in_esi = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_28.f_0;
            *out_ebx = l_24.f_0;
            *out_edi = l_20.f_0;
            *out_esi = l_1c.f_0;
            goto E_1025ba9f;
        case 87:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            in_ebp = l_28.f_0;
            in_ebx = l_24.f_0;
            in_edi = l_20.f_0;
            in_esi = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_28.f_0;
            *out_ebx = l_24.f_0;
            *out_edi = l_20.f_0;
            *out_esi = l_1c.f_0;
            goto E_1025baac;
        case 88:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            in_ebp = l_28.f_0;
            in_ebx = l_24.f_0;
            in_edi = l_20.f_0;
            in_esi = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_28.f_0;
            *out_ebx = l_24.f_0;
            *out_edi = l_20.f_0;
            *out_esi = l_1c.f_0;
            goto E_1025babc;
        case 89:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            zf = in_zf;
            sf = in_sf;
            in_ebp = l_28.f_0;
            in_ebx = l_24.f_0;
            in_edi = l_20.f_0;
            in_esi = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_c = l_c.f_0;
            *out_ebp = l_28.f_0;
            *out_ebx = l_24.f_0;
            *out_edi = l_20.f_0;
            *out_esi = l_1c.f_0;
            goto E_1025baca;
        case 90:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            zf = in_zf;
            sf = in_sf;
            in_ebp = l_28.f_0;
            in_ebx = l_24.f_0;
            in_edi = l_20.f_0;
            in_esi = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_c = l_c.f_0;
            *out_ebp = l_28.f_0;
            *out_ebx = l_24.f_0;
            *out_edi = l_20.f_0;
            *out_esi = l_1c.f_0;
            goto E_1025bad3;
        case 91:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            zf = in_zf;
            sf = in_sf;
            in_ebp = l_28.f_0;
            in_ebx = l_24.f_0;
            in_edi = l_20.f_0;
            in_esi = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_c = l_c.f_0;
            *out_ebp = l_28.f_0;
            *out_ebx = l_24.f_0;
            *out_edi = l_20.f_0;
            *out_esi = l_1c.f_0;
            goto E_1025bade;
        case 92:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            in_ebp = l_28.f_0;
            in_ebx = l_24.f_0;
            in_edi = l_20.f_0;
            in_esi = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_c = l_c.f_0;
            *out_ebp = l_28.f_0;
            *out_ebx = l_24.f_0;
            *out_edi = l_20.f_0;
            *out_esi = l_1c.f_0;
            goto E_1025bae6;
        case 93:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            in_ebp = l_28.f_0;
            in_ebx = l_24.f_0;
            in_edi = l_20.f_0;
            in_esi = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_c = l_c.f_0;
            *out_ebp = l_28.f_0;
            *out_ebx = l_24.f_0;
            *out_edi = l_20.f_0;
            *out_esi = l_1c.f_0;
            goto E_1025baf3;
        case 94:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            in_ebp = l_28.f_0;
            in_ebx = l_24.f_0;
            in_edi = l_20.f_0;
            in_esi = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_c = l_c.f_0;
            *out_ebp = l_28.f_0;
            *out_ebx = l_24.f_0;
            *out_edi = l_20.f_0;
            *out_esi = l_1c.f_0;
            goto E_1025bafc;
        case 95:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            in_ebp = l_28.f_0;
            in_ebx = l_24.f_0;
            in_edi = l_20.f_0;
            in_esi = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_c = l_c.f_0;
            *out_ebp = l_28.f_0;
            *out_ebx = l_24.f_0;
            *out_edi = l_20.f_0;
            *out_esi = l_1c.f_0;
            goto E_1025bb0a;
        default:
            break;
    }
    *arg4 = 0u;
    if (arg1 == 0)
    {
        eax = 0u;
        edx = in_edx;
    }
    else
    {
    E_1025b6f9:;
        if (arg3 == 0)
        {
            eax = 0u;
            edx = in_edx;
        }
        else
        {
        E_1025b705:;
            if (arg_0x20 == 0)
            {
                eax = 0u;
                edx = in_edx;
            }
            else
            {
                ecx = arg_0x20;
            E_1025b711:;
                if (arg9 == 0)
                {
                    eax = 0u;
                    edx = arg9;
                }
                else
                {
                E_1025b71d:;
                    arg_0x20 = ((uint32_t)arg_0x20 & (~(0xffu << 0))) | (((uint32_t)((uint8_t)0u)) << 0);
                    *out_eax = arg5;
                    *out_edx = arg9;
                    t1 = XI_CALL_AT(-48, (uintptr_t)ecx, 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 0u);
                    t2 = (*out_ecx);
                    t3 = (*out_edx);
                    eax = t1;
                    ecx = t2;
                    edx = t3;
                E_1025b72b:;
                    if ((*(uint8_t *)((unsigned char *)arg3 + ((int32_t)((uint32_t)eax)))) != 0u)
                    {
                        ecx = ((uint32_t)ecx & 0xffffff00u) | (*(uint8_t *)((unsigned char *)arg3 + ((int32_t)((uint32_t)eax))));
                        ebx = eax;
                        loc_14 = eax;
                        eax = (uintptr_t)(((unsigned char *)arg3 + ((int32_t)((uint32_t)eax))));
                        goto L_1025b7c7;
                    }
                    ecx = ((uint32_t)ecx & 0xffffff00u) | (*(uint8_t *)((unsigned char *)arg3 + ((int32_t)((uint32_t)eax))));
                    ebx = eax;
                    eax = (uintptr_t)(((unsigned char *)arg3 + ((int32_t)((uint32_t)eax))));
                E_1025b742:;
                    arg_0x18 = ((uint32_t)arg_0x18 & (~(0xffu << 0))) | (((uint32_t)((uint8_t)0u)) << 0);
                    if (ebx == 0)
                    {
                        edi = 0u;
                        loc_18 = ebx;
                        goto L_1025b78b;
                    }
                    edi = 0u;
                    loc_18 = ebx;
                L_1025b751:;
                E_1025b751:;
                    *out_eax = eax;
                    *out_ecx = ecx;
                    *out_edx = edx;
                    t4 = YkWndMogOut_OnInitialUpdatePrimitive((struct o_10126c60_v279 *)(((unsigned char *)arg3 + ((int32_t)((uint32_t)edi)))), out_edx);
                    t5 = (*out_ecx);
                    t6 = (uint32_t)(*out_edx);
                    eax = t4;
                    ecx = t5;
                    edx = t6;
                    ebp = (uintptr_t)(((unsigned char *)arg3 + ((int32_t)((uint32_t)edi))));
                E_1025b75a:;
                    if (eax != 0)
                    {
                        goto L_1025b779;
                    }
                E_1025b761:;
                    t7 = ((struct o_10126c60_v279 *)ebp)->a_0[0].f_0_1;
                    arg_0x18 = ((uint32_t)arg_0x18 & (~(0xffu << 0))) | (((uint32_t)((uint8_t)((uint8_t)t7))) << 0);
                    *out_eax = eax;
                    *out_ecx = ((uint32_t)ecx & 0xffffff00u) | t7;
                    *out_edx = edx;
                    {
                        pnx_callee_eax = (*out_eax);
                        t8 = (char_is_double_byte_lead((uintptr_t)((struct o_10126c60_v279 *)ebp), &pnx_callee_eax, out_ecx, out_edx), (uint32_t)pnx_callee_eax);
                    }
                    t9 = (*out_ecx);
                    t10 = (*out_edx);
                    eax = t8;
                    ecx = t9;
                    edx = t10;
                E_1025b76e:;
                    if (((uint32_t)eax + (uint32_t)edi) < (uint32_t)ebx)
                    {
                        edi = (uint32_t)eax + (uint32_t)edi;
                        goto L_1025b751;
                    }
                    edi = (uint32_t)eax + (uint32_t)edi;
                E_1025b777:;
                L_1025b78b:;
                E_1025b78b:;
                    *out_eax = (uint32_t)arg2 - 1u;
                    *out_edx = edx;
                    {
                        l_28.f_0 = in_ebp;
                        l_24.f_0 = in_ebx;
                        l_20.f_0 = in_edi;
                        l_1c.f_0 = in_esi;
                        l_18.f_0 = loc_18;
                        t14 = DmsgText_CopyWithoutMarker(edi, (uint8_t *)arg1, (uint32_t)arg2 - 1u, arg3, in_df, (*out_edx), &pnx_callee_eax, out_edx);
                    }
                    t15 = (*out_ecx);
                    t16 = (*out_edx);
                    eax = t14;
                    ecx = t15;
                    edx = t16;
                E_1025b79d:;
                    if (((uint8_t)arg_0x18) != 0x15u)
                    {
                        goto L_1025ba4d;
                    }
                E_1025b7ad:;
                    ecx = (uintptr_t)(&g_10353e04);
                    edx = (uint32_t)((eax - (uintptr_t)(&g_10353e04)) / XI_BY(1, 1) * XI_BY(1, 1));
                    esi = (uint32_t)((uintptr_t)(((unsigned char *)arg1 + ((int32_t)((uint32_t)eax)))) - (uintptr_t)(&g_10353e04));
                L_1025b7b8:;
                E_1025b7b8:;
                    t17 = *((uint8_t *)ecx);
                    ((uint8_t *)ecx)[(int32_t)((uint32_t)esi)] = (uint8_t)((uint8_t)t17);
                    if (((uint8_t)t17) != 0u)
                    {
                        ecx = (uintptr_t)(((uint8_t *)ecx) + (1));
                        edx = ((uint32_t)edx & 0xffffff00u) | t17;
                        goto L_1025b7b8;
                    }
                    edx = ((uint32_t)edx & 0xffffff00u) | t17;
                E_1025b7c2:;
                L_1025ba4c:;
                E_1025ba4c:;
                    eax = (uint32_t)eax + 1u;
                L_1025ba4d:;
                E_1025ba4d:;
                    t63 = *arg4;
                    if (t63 == 0)
                    {
                    E_1025ba58:;
                        *arg4 = loc_18;
                        edx = loc_18;
                    }
                }
            }
        }
    }
E_1025ba5e:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    *out_edx = edx;
    return eax;
L_1025b779:;
E_1025b779:;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = (uintptr_t)(((unsigned char *)arg3 + ((int32_t)((uint32_t)edi))));
    {
        pnx_callee_eax = (*out_eax);
        t11 = (char_is_double_byte_lead((uintptr_t)(((unsigned char *)arg3 + ((int32_t)((uint32_t)edi)))), &pnx_callee_eax, out_ecx, out_edx), (uint32_t)pnx_callee_eax);
    }
    t12 = (uint32_t)(*out_ecx);
    t13 = (*out_edx);
    eax = t11;
    ecx = t12;
    edx = t13;
E_1025b782:;
    loc_18 = (uint32_t)eax + (uint32_t)edi;
    goto L_1025b78b;
L_1025b7c7:;
E_1025b7c7:;
    *out_eax = (uintptr_t)((struct o_10126c60_18 *)eax);
    *out_ecx = (uintptr_t)((void *)ecx);
    *out_edx = edx;
    t18 = YkWndMogOut_OnInitialUpdatePrimitive((struct o_10126c60_v279 *)((struct o_10126c60_18 *)eax), out_edx);
    t19 = (*out_ecx);
    t20 = (uint32_t)(*out_edx);
    eax = t18;
    ecx = t19;
    edx = t20;
E_1025b7d5:;
    if (eax == 0)
    {
        goto L_1025b7ee;
    }
E_1025b7dc:;
    *arg4 = (uint32_t)((uint32_t)ebx + 1u);
    edi = arg_0x18;
    loc_18 = ebx;
L_1025b891:;
E_1025b891:;
    if (loc_18 == 0)
    {
        goto L_1025b813;
    }
E_1025b89d:;
    *out_eax = (uintptr_t)arg1;
    *out_edx = arg2;
    {
        l_28.f_0 = in_ebp;
        l_24.f_0 = in_ebx;
        l_20.f_0 = in_edi;
        l_1c.f_0 = in_esi;
        l_18.f_0 = loc_18;
        t29 = (uint32_t)DmsgText_CopyWithoutMarker(edi, (uint8_t *)arg1, arg2, arg3, in_df, (*out_edx), &pnx_callee_eax, out_edx);
    }
    t30 = (*out_edx);
    eax = t29;
    edx = t30;
E_1025b8ae:;
    goto L_1025ba4d;
L_1025b7ee:;
E_1025b7ee:;
    if (ebx == 0)
    {
        loc_18 = 0u;
        goto L_1025b813;
    }
    edi = 0u;
L_1025b7f4:;
E_1025b7f4:;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    t21 = YkWndMogOut_OnInitialUpdatePrimitive((struct o_10126c60_v279 *)(((unsigned char *)arg3 + ((int32_t)((uint32_t)edi)))), out_edx);
    t22 = (*out_ecx);
    t23 = (uint32_t)(*out_edx);
    eax = t21;
    ecx = t22;
    edx = t23;
    ebp = (uintptr_t)(((unsigned char *)arg3 + ((int32_t)((uint32_t)edi))));
E_1025b7fd:;
    if (eax != 0)
    {
        goto L_1025b87f;
    }
E_1025b804:;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t24 = (char_is_double_byte_lead(ebp, &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
    }
    t25 = (*out_ecx);
    t26 = (uint32_t)(*out_edx);
    eax = t24;
    ecx = t25;
    edx = t26;
E_1025b80a:;
    if (((uint32_t)eax + (uint32_t)edi) < (uint32_t)ebx)
    {
        edi = (uint32_t)eax + (uint32_t)edi;
        goto L_1025b7f4;
    }
    loc_18 = 0u;
L_1025b813:;
E_1025b813:;
    t31 = ((struct o_10001240_v326 *)g_10456a28)->f_8_4;
    if (!(((uint32_t)((struct o_10001240_v326 *)g_10456a28)->f_18_4 >> 7u) & 1u))
    {
        eax = ((uint32_t)((struct o_10001240_v326 *)g_10456a28)->f_18_4 >> 7u) & 1u;
        ecx = t31;
        edx = t31;
        loc_c = t31;
    }
    else
    {
        eax = ((uint32_t)((struct o_10001240_v326 *)g_10456a28)->f_18_4 >> 7u) & 1u;
        ecx = t31;
        edx = t31;
        loc_c = t31;
    E_1025b82c:;
        if (edx == 2u)
        {
            goto L_1025b836;
        }
    E_1025b831:;
        if (edx != 3u)
        {
            goto L_1025b842;
        }
    L_1025b836:;
    E_1025b836:;
        edx = 1u;
        loc_c = 1u;
    }
L_1025b842:;
E_1025b842:;
    if (eax == 0)
    {
        goto L_1025b852;
    }
E_1025b848:;
    if (ecx == 2u)
    {
        goto L_1025b869;
    }
E_1025b84d:;
    if (ecx == 3u)
    {
        goto L_1025b869;
    }
L_1025b852:;
E_1025b852:;
    if (ecx == 0)
    {
        goto L_1025baca;
    }
    zf = ecx == 0;
    sf = ((int32_t)ecx) < 0;
E_1025b85a:;
    if (zf || sf)
    {
        goto L_1025ba17;
    }
E_1025b860:;
    if (((int32_t)ecx) > 3)
    {
        goto L_1025ba17;
    }
L_1025b869:;
E_1025b869:;
    if (((struct o_1025b6e0_7 *)arg3)->f_0 == 0u)
    {
        ebp = 0u;
        edi = 0u;
        loc_18 = 0u;
    }
    else
    {
        eax = ((uint32_t)eax & 0xffffff00u) | ((struct o_1025b6e0_7 *)arg3)->f_0;
    E_1025b87d:;
        ebp = 0u;
        esi = arg3;
        edi = 0u;
        loc_18 = 0u;
    L_1025b8ba:;
    E_1025b8ba:;
        *out_edx = edx;
        {
            l_28.f_0 = in_ebp;
            l_24.f_0 = in_ebx;
            l_20.f_0 = in_edi;
            l_1c.f_0 = in_esi;
            t32 = (XI_AT(-56) DmsgText_WrapLine_step_sjis_read_char(0u, (void *)(ebx - ebp), edx, (struct o_1025bc00_3 *)((struct o_10004f10_18 *)esi), (uint32_t)ebx - (uint32_t)ebp, in_af, in_cf, in_df, eax, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), in_of, in_pf, in_sf, in_zf, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
        }
        t33 = (*out_ecx);
        t34 = (*out_edx);
        eax = t32;
        ecx = t33;
        edx = t34;
    E_1025b8c6:;
        if (((int32_t)eax) <= 0)
        {
            goto L_1025b906;
        }
    E_1025b8cd:;
        if ((uint32_t)ebx < ((uint32_t)eax + (uint32_t)ebp))
        {
            ecx = (uint32_t)eax + (uint32_t)ebp;
            goto L_1025b906;
        }
        ecx = (uint32_t)eax + (uint32_t)ebp;
        loc_8 = (uint32_t)eax + (uint32_t)ebp;
    E_1025b8d8:;
        *out_eax = eax;
        *out_edx = edx;
        {
            l_28.f_0 = in_ebp;
            l_24.f_0 = in_ebx;
            t35 = DmsgText_CountChars((uintptr_t)((void *)ecx), esi, eax, (*out_edx), out_ecx, out_edx);
        }
        t36 = (*out_edx);
        eax = t35;
        edx = t36;
    E_1025b8df:;
        if ((uint32_t)arg2 <= ((uint32_t)eax + (uint32_t)edi))
        {
            ecx = arg2;
            goto L_1025b906;
        }
        eax = (uint32_t)eax + (uint32_t)edi;
    E_1025b8ec:;
        if ((*(uint8_t *)((unsigned char *)arg3 + ((int32_t)((uint32_t)loc_8)))) != 0u)
        {
            ebp = loc_8;
            esi = (uintptr_t)(((unsigned char *)arg3 + ((int32_t)((uint32_t)loc_8))));
            edi = eax;
            eax = ((uint32_t)eax & 0xffffff00u) | (*(uint8_t *)((unsigned char *)arg3 + ((int32_t)((uint32_t)loc_8))));
            loc_18 = loc_8;
            goto L_1025b8b6;
        }
        ecx = loc_8;
        edx = arg3;
        ebp = loc_8;
        edi = eax;
        loc_18 = loc_8;
    L_1025b906:;
    E_1025b906:;
    }
E_1025b90a:;
    *out_edx = edx;
    {
        l_28.f_0 = in_ebp;
        l_24.f_0 = in_ebx;
        l_20.f_0 = in_edi;
        l_1c.f_0 = in_esi;
        l_18.f_0 = loc_18;
        DmsgText_CopyWithoutMarker(ebp, (uint8_t *)arg1, 0u, arg3, in_df, (*out_edx), &pnx_callee_eax, out_edx);
    }
    t37 = (*out_edx);
    edx = t37;
E_1025b918:;
    if ((*(uint8_t *)((unsigned char *)arg3 + ((int32_t)((uint32_t)ebp)))) == 0u)
    {
        ecx = ((uint32_t)arg3 & 0xffffff00u) | (*(uint8_t *)((unsigned char *)arg3 + ((int32_t)((uint32_t)ebp))));
        loc_10 = 0u;
        goto L_1025b9f9;
    }
    eax = (uintptr_t)(((unsigned char *)arg3 + ((int32_t)((uint32_t)ebp))));
    ecx = ((uint32_t)arg3 & 0xffffff00u) | (*(uint8_t *)((unsigned char *)arg3 + ((int32_t)((uint32_t)ebp))));
    esi = ebp;
E_1025b92f:;
    ebp = (uintptr_t)((struct o_10126c60_18 *)eax);
    loc_10 = 0u;
L_1025b937:;
E_1025b937:;
    *out_edx = edx;
    {
        l_28.f_0 = in_ebp;
        l_24.f_0 = in_ebx;
        l_20.f_0 = in_edi;
        l_1c.f_0 = in_esi;
        l_18.f_0 = loc_18;
        t38 = DmsgText_FindMarker((uintptr_t)((void *)ecx), (struct o_1025be00_1 *)((struct o_10126c60_18 *)ebp), (uint32_t)ebx - (uint32_t)esi, eax, (*out_edx), out_ecx, out_edx);
    }
    t39 = ((void *)(*out_ecx));
    t40 = (*out_edx);
    eax = t38;
    ecx = (uintptr_t)t39;
    edx = t40;
E_1025b940:;
    if (((int32_t)eax) <= 0)
    {
        goto L_1025b9e9;
    }
    ebx = eax;
E_1025b94d:;
    t41 = ((uint32_t)ebx + (uint32_t)esi) + 1u;
    if ((uint32_t)loc_14 < (((uint32_t)ebx + (uint32_t)esi) + 1u))
    {
        goto L_1025b9e9;
    }
    eax = loc_14;
    ebx = (uint32_t)ebx + 1u;
    loc_c = t41;
E_1025b960:;
    *out_eax = eax;
    {
        l_28.f_0 = in_ebp;
        l_24.f_0 = in_ebx;
        t42 = DmsgText_CountChars((uintptr_t)((void *)ecx), ebp, ebx, (*out_edx), out_ecx, out_edx);
    }
    eax = t42;
E_1025b967:;
    t43 = ((uint32_t)eax + (uint32_t)edi) + 1u;
    if ((uint32_t)arg2 <= (((uint32_t)eax + (uint32_t)edi) + 1u))
    {
        ecx = arg2;
        goto L_1025b9e9;
    }
    esi = eax;
    loc_8 = t43;
    loc_4 = eax;
E_1025b980:;
    *out_edx = (uint32_t)esi + 1u;
    {
        l_28.f_0 = in_ebp;
        l_24.f_0 = in_ebx;
        l_20.f_0 = in_edi;
        l_1c.f_0 = in_esi;
        l_18.f_0 = loc_18;
        DmsgText_CopyWithoutMarker(ebx, (uint8_t *)(((unsigned char *)arg1 + ((int32_t)((uint32_t)edi)))), (uint32_t)esi + 1u, ebp, in_df, (*out_edx), &pnx_callee_eax, out_edx);
    }
    t44 = (*out_ecx);
    t45 = (uint32_t)(*out_edx);
    ecx = t44;
    edx = t45;
E_1025b993:;
    t46 = (uintptr_t)(((unsigned char *)arg1 + ((int32_t)((uint32_t)edi)) + ((int32_t)((uint32_t)esi))));
    eax = (uintptr_t)(&g_10353e04);
    ebx = t46;
    esi = (uint32_t)((t46 - (uintptr_t)(&g_10353e04)) / XI_BY(1, 1) * XI_BY(1, 1));
L_1025b9a4:;
E_1025b9a4:;
    t47 = *((uint8_t *)eax);
    ((uint8_t *)eax)[(int32_t)((uint32_t)esi)] = (uint8_t)((uint8_t)t47);
    if (((uint8_t)t47) != 0u)
    {
        eax = (uintptr_t)(((uint8_t *)eax) + (1));
        ecx = ((uint32_t)ecx & 0xffffff00u) | t47;
        goto L_1025b9a4;
    }
    eax = (uintptr_t)(((uint8_t *)eax) + (1));
    ecx = ((uint32_t)ecx & 0xffffff00u) | t47;
E_1025b9ae:;
    ((struct o_1005e290_0 *)ebx)->f_1 = (uint8_t)((uint8_t)ecx);
    *out_eax = eax;
    t48 = XI_CALL_AT(-48, (uintptr_t)arg9, 0x12u, (uintptr_t)0u, (uintptr_t)loc_8, (uintptr_t)0u, 0u);
    t49 = (*out_ecx);
    eax = t48;
    ecx = t49;
E_1025b9bb:;
    if (((int16_t)arg5) < ((int32_t)eax))
    {
        goto L_1025b9e9;
    }
E_1025b9c7:;
    *((uint8_t *)ebx) = (uint8_t)0u;
    t50 = *(uint8_t *)((unsigned char *)arg3 + ((int32_t)((uint32_t)loc_c)));
    if (((uint8_t)t50) != 0u)
    {
        eax = loc_4;
        ebp = (uintptr_t)(((unsigned char *)arg3 + ((int32_t)((uint32_t)loc_c))));
        esi = loc_c;
        edi = (uint32_t)edi + (uint32_t)loc_4;
        loc_10 = loc_c;
        goto L_1025b933;
    }
    ecx = arg3;
    loc_10 = loc_c;
L_1025b9e9:;
E_1025b9e9:;
    if (loc_10 != 0)
    {
        ebx = loc_14;
        ebp = loc_18;
        goto L_1025b9ff;
    }
    ebx = loc_14;
    ebp = loc_18;
L_1025b9f9:;
E_1025b9f9:;
    eax = (uint32_t)ebx - (uint32_t)ebp;
L_1025ba09:;
E_1025ba09:;
    if ((uint32_t)eax < arg7)
    {
        goto L_1025ba64;
    }
E_1025ba0f:;
L_1025ba13:;
E_1025ba13:;
    loc_18 = ebx;
L_1025ba17:;
E_1025ba17:;
    *out_eax = arg2;
    *out_edx = loc_18;
    {
        l_28.f_0 = in_ebp;
        l_24.f_0 = in_ebx;
        l_20.f_0 = in_edi;
        l_1c.f_0 = in_esi;
        l_18.f_0 = loc_18;
        t59 = DmsgText_CopyWithoutMarker(loc_18, (uint8_t *)arg1, arg2, arg3, in_df, (*out_edx), &pnx_callee_eax, out_edx);
    }
    t60 = (*out_ecx);
    t61 = (*out_edx);
    eax = t59;
    ecx = t60;
    edx = t61;
E_1025ba2c:;
    if (((uint8_t)arg_0x20) == 0u)
    {
        goto L_1025ba4d;
    }
E_1025ba37:;
    ecx = (uintptr_t)(&g_10353e04);
    edx = (uint32_t)((eax - (uintptr_t)(&g_10353e04)) / XI_BY(1, 1) * XI_BY(1, 1));
    esi = (uint32_t)((uintptr_t)(((unsigned char *)arg1 + ((int32_t)((uint32_t)eax)))) - (uintptr_t)(&g_10353e04));
L_1025ba42:;
E_1025ba42:;
    t62 = *((uint8_t *)ecx);
    ((uint8_t *)ecx)[(int32_t)((uint32_t)esi)] = (uint8_t)((uint8_t)t62);
    if (((uint8_t)t62) != 0u)
    {
        ecx = (uintptr_t)(((uint8_t *)ecx) + (1));
        edx = ((uint32_t)edx & 0xffffff00u) | t62;
        goto L_1025ba42;
    }
    edx = ((uint32_t)edx & 0xffffff00u) | t62;
    goto L_1025ba4c;
L_1025b87f:;
E_1025b87f:;
    *out_eax = eax;
    *out_ecx = (uintptr_t)(((unsigned char *)arg3 + ((int32_t)((uint32_t)edi))));
    {
        pnx_callee_eax = (*out_eax);
        t27 = (char_is_double_byte_lead((uintptr_t)(((unsigned char *)arg3 + ((int32_t)((uint32_t)edi)))), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
    }
    t28 = (*out_ecx);
    eax = t27;
    ecx = t28;
E_1025b888:;
    loc_18 = (uint32_t)eax + (uint32_t)edi;
    goto L_1025b891;
L_1025b8b6:;
E_1025b8b6:;
    edx = loc_c;
    goto L_1025b8ba;
L_1025b933:;
E_1025b933:;
    ecx = arg3;
    edx = (uint32_t)((int16_t)arg5);
    ebx = loc_14;
    goto L_1025b937;
L_1025b9ff:;
E_1025b9ff:;
    eax = (uint32_t)loc_14 - (uint32_t)loc_10;
    ecx = loc_10;
    goto L_1025ba09;
L_1025ba64:;
E_1025ba64:;
    if (ebp == 0)
    {
        goto L_1025baac;
    }
E_1025ba68:;
    if (loc_10 == 0)
    {
        goto L_1025ba9f;
    }
    esi = loc_10;
E_1025ba70:;
    *out_eax = eax;
    t51 = XI_CALL_AT(-48, (uintptr_t)arg9, 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 0u);
    eax = t51;
E_1025ba7a:;
    if (((int32_t)((uint32_t)eax + ((uint32_t)((int16_t)((uint16_t)arg_0x18))))) >= ((int16_t)arg5))
    {
        ecx = (uint32_t)((int16_t)((uint16_t)arg_0x18));
        goto L_1025ba9f;
    }
    ecx = (uint32_t)((int16_t)((uint16_t)arg_0x18));
E_1025ba8d:;
    arg_0x20 = ((uint32_t)arg_0x20 & (~(0xffu << 0))) | (((uint32_t)((uint8_t)1u)) << 0);
    loc_18 = esi;
    goto L_1025ba17;
L_1025ba9f:;
E_1025ba9f:;
    loc_18 = ebp;
    goto L_1025ba17;
L_1025baac:;
E_1025baac:;
    if (loc_10 == 0)
    {
        goto L_1025ba13;
    }
    eax = loc_10;
E_1025babc:;
    arg_0x20 = ((uint32_t)arg_0x20 & (~(0xffu << 0))) | (((uint32_t)((uint8_t)1u)) << 0);
    loc_18 = eax;
    goto L_1025ba17;
L_1025baca:;
E_1025baca:;
    *out_eax = (uintptr_t)(((unsigned char *)arg3 + ((int32_t)((uint32_t)ebx))));
    *out_edx = edx;
    {
        l_28.f_0 = in_ebp;
        l_24.f_0 = in_ebx;
        pnx_callee_eax = (*out_eax);
        *out_ecx = ecx;
        t52 = (XI_AT(-48) DmsgText_HasKnownPrefix(0u, (uintptr_t)(((unsigned char *)arg3 + ((int32_t)((uint32_t)ebx)))), in_af, in_cf, in_df, (*out_ebx), (*out_edi), (*out_edx), (*out_esi), in_of, in_pf, in_sf, in_zf, (*out_edi), (struct o_10003710_t3 *)(*out_esi), &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t53 = (*out_ecx);
    t54 = (*out_edx);
    eax = t52;
    ecx = t53;
    edx = t54;
E_1025bad3:;
    if (eax == 0)
    {
        goto L_1025ba13;
    }
E_1025bade:;
    if (ebx == 0)
    {
        loc_18 = 0u;
        goto L_1025bafc;
    }
    edi = 0u;
L_1025bae6:;
E_1025bae6:;
    *out_eax = (uintptr_t)(((unsigned char *)arg3 + ((int32_t)((uint32_t)edi))));
    *out_ecx = ecx;
    *out_edx = edx;
    {
        pnx_callee_eax = (uint32_t)(*out_eax);
        t55 = (char_is_double_byte_lead((uintptr_t)(((unsigned char *)arg3 + ((int32_t)((uint32_t)edi)))), &pnx_callee_eax, out_ecx, out_edx), (uint32_t)pnx_callee_eax);
    }
    t56 = (*out_ecx);
    t57 = (uint32_t)(*out_edx);
    eax = t55;
    ecx = t56;
    edx = t57;
    loc_18 = edi;
E_1025baf3:;
    if (((uint32_t)eax + (uint32_t)edi) < (uint32_t)ebx)
    {
        edi = (uint32_t)eax + (uint32_t)edi;
        goto L_1025bae6;
    }
L_1025bafc:;
E_1025bafc:;
    t58 = *(uint8_t *)((unsigned char *)arg3 + ((int32_t)((uint32_t)loc_18)));
    if (((uint8_t)t58) != 4u)
    {
        ecx = loc_18;
    }
    else
    {
        ecx = loc_18;
    E_1025bb0a:;
        loc_18 = (uint32_t)ecx + 1u;
    }
    goto L_1025ba17;
    return 0u;
}

#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_20
#undef l_24
#undef l_28
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define DmsgText_WrapLine(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22, a23, a24, a25, a26, a27, a28, a29, a30, a31, a32, a33) ((uint32_t)(uintptr_t)(XI_SP(a24) DmsgText_WrapLine(((a0) == 0x1025b6f9u ? 1u : (a0) == 0x1025b705u ? 2u : (a0) == 0x1025b711u ? 3u : (a0) == 0x1025b71du ? 4u : (a0) == 0x1025b72bu ? 5u : (a0) == 0x1025b742u ? 6u : (a0) == 0x1025b751u ? 7u : (a0) == 0x1025b75au ? 8u : (a0) == 0x1025b761u ? 9u : (a0) == 0x1025b76eu ? 10u : (a0) == 0x1025b777u ? 11u : (a0) == 0x1025b779u ? 12u : (a0) == 0x1025b782u ? 13u : (a0) == 0x1025b78bu ? 14u : (a0) == 0x1025b79du ? 15u : (a0) == 0x1025b7adu ? 16u : (a0) == 0x1025b7b8u ? 17u : (a0) == 0x1025b7c2u ? 18u : (a0) == 0x1025b7c7u ? 19u : (a0) == 0x1025b7d5u ? 20u : (a0) == 0x1025b7dcu ? 21u : (a0) == 0x1025b7eeu ? 22u : (a0) == 0x1025b7f4u ? 23u : (a0) == 0x1025b7fdu ? 24u : (a0) == 0x1025b804u ? 25u : (a0) == 0x1025b80au ? 26u : (a0) == 0x1025b813u ? 27u : (a0) == 0x1025b82cu ? 28u : (a0) == 0x1025b831u ? 29u : (a0) == 0x1025b836u ? 30u : (a0) == 0x1025b842u ? 31u : (a0) == 0x1025b848u ? 32u : (a0) == 0x1025b84du ? 33u : (a0) == 0x1025b852u ? 34u : (a0) == 0x1025b85au ? 35u : (a0) == 0x1025b860u ? 36u : (a0) == 0x1025b869u ? 37u : (a0) == 0x1025b87du ? 38u : (a0) == 0x1025b87fu ? 39u : (a0) == 0x1025b888u ? 40u : (a0) == 0x1025b891u ? 41u : (a0) == 0x1025b89du ? 42u : (a0) == 0x1025b8aeu ? 43u : (a0) == 0x1025b8b6u ? 44u : (a0) == 0x1025b8bau ? 45u : (a0) == 0x1025b8c6u ? 46u : (a0) == 0x1025b8cdu ? 47u : (a0) == 0x1025b8d8u ? 48u : (a0) == 0x1025b8dfu ? 49u : (a0) == 0x1025b8ecu ? 50u : (a0) == 0x1025b906u ? 51u : (a0) == 0x1025b90au ? 52u : (a0) == 0x1025b918u ? 53u : (a0) == 0x1025b92fu ? 54u : (a0) == 0x1025b933u ? 55u : (a0) == 0x1025b937u ? 56u : (a0) == 0x1025b940u ? 57u : (a0) == 0x1025b94du ? 58u : (a0) == 0x1025b960u ? 59u : (a0) == 0x1025b967u ? 60u : (a0) == 0x1025b980u ? 61u : (a0) == 0x1025b993u ? 62u : (a0) == 0x1025b9a4u ? 63u : (a0) == 0x1025b9aeu ? 64u : (a0) == 0x1025b9bbu ? 65u : (a0) == 0x1025b9c7u ? 66u : (a0) == 0x1025b9e9u ? 67u : (a0) == 0x1025b9f9u ? 68u : (a0) == 0x1025b9ffu ? 69u : (a0) == 0x1025ba09u ? 70u : (a0) == 0x1025ba0fu ? 71u : (a0) == 0x1025ba13u ? 72u : (a0) == 0x1025ba17u ? 73u : (a0) == 0x1025ba2cu ? 74u : (a0) == 0x1025ba37u ? 75u : (a0) == 0x1025ba42u ? 76u : (a0) == 0x1025ba4cu ? 77u : (a0) == 0x1025ba4du ? 78u : (a0) == 0x1025ba58u ? 79u : (a0) == 0x1025ba5eu ? 80u : (a0) == 0x1025ba64u ? 81u : (a0) == 0x1025ba68u ? 82u : (a0) == 0x1025ba70u ? 83u : (a0) == 0x1025ba7au ? 84u : (a0) == 0x1025ba8du ? 85u : (a0) == 0x1025ba9fu ? 86u : (a0) == 0x1025baacu ? 87u : (a0) == 0x1025babcu ? 88u : (a0) == 0x1025bacau ? 89u : (a0) == 0x1025bad3u ? 90u : (a0) == 0x1025badeu ? 91u : (a0) == 0x1025bae6u ? 92u : (a0) == 0x1025baf3u ? 93u : (a0) == 0x1025bafcu ? 94u : (a0) == 0x1025bb0au ? 95u : 0u), (uintptr_t *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a3), (uintptr_t)(uintptr_t)(a4), (struct x_menu_conf1 *)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (a8), (uintptr_t)(uintptr_t)(a9), (uintptr_t)(uintptr_t)(a10), (uintptr_t)(uintptr_t)(a11), (uintptr_t)(uintptr_t)(a12), (uintptr_t)(uintptr_t)(a13), (uintptr_t)(uintptr_t)(a14), (uintptr_t)(uintptr_t)(a15), (a16), (a17), (a18), (a19), (uintptr_t)(uintptr_t)(a20), (uintptr_t)(uintptr_t)(a21), (uintptr_t)(uintptr_t)(a22), (uintptr_t)(uintptr_t)(a23), (uintptr_t)(uintptr_t)(a25), (uintptr_t)(uintptr_t)(a26), (uintptr_t *)(uintptr_t)(a27), (uintptr_t *)(uintptr_t)(a28), (uintptr_t *)(uintptr_t)(a29), (uintptr_t *)(uintptr_t)(a30), (uintptr_t *)(uintptr_t)(a31), (uintptr_t *)(uintptr_t)(a32), (uintptr_t *)(uintptr_t)(a33))))
