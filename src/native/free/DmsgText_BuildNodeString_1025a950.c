/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1025a950 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "DmsgText_BuildNodeString_1025a950.h"
#include "DmsgText_ContainsChar_1025a8e0.h"
#include "DmsgText_FindNextTyped9_1025a8b0.h"
#include "DmsgText_GetText14_10258af0.h"
#include "DmsgText_do_sjis_read_char_1011dcc0.h"
#include "Sjis_IsCodeInSet_1011db40.h"
#include "XiString_c_str_1018d470.h"
#include "char_is_double_byte_lead_1011da80.h"
#include "fn_10312090_10312090.h"

uintptr_t DmsgText_BuildNodeString(uint32_t pnx_entry, uintptr_t self, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_esi, struct o_1025a950_6 *machine_ebp, uintptr_t machine_edi, void *machine_esi, uintptr_t arg_0x4, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_1c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(uintptr_t *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-4)))
#define arg_at_4 (*(struct o_1025a950_v360 *)(uintptr_t)(xi_my + (4)))
#else
    struct o_10005a40_v6732 l_1c;
    struct o_10005a40_v6732 l_18;
    struct o_10005a40_v6732 l_14;
    uintptr_t l_10;
    struct o_10005a40_v6732 l_c;
    struct o_10005a40_v6732 l_8;
    struct o_10005a40_v6732 l_4;
    struct o_1025a950_v360 arg_at_4;
    *(uintptr_t *)((unsigned char *)&arg_at_4) = arg_0x4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebx = in_ebx;
    uintptr_t eax;
    uintptr_t ebp;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t loc_10;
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
    struct o_1025a950_v271 *t2;
    uintptr_t t20;
    uintptr_t t21;
    uintptr_t t22;
    uintptr_t t23;
    uint32_t t24;
    uintptr_t t25;
    uintptr_t t26;
    uintptr_t t27;
    uintptr_t t28;
    uint32_t t29;
    uintptr_t t3;
    uintptr_t t30;
    uintptr_t t31;
    uintptr_t t32;
    uintptr_t t33;
    uintptr_t t34;
    uintptr_t t35;
    uintptr_t t36;
    uint32_t t37;
    uintptr_t t38;
    uintptr_t t39;
    uintptr_t t4;
    uintptr_t t40;
    uint32_t t41;
    uintptr_t t42;
    uintptr_t t5;
    uintptr_t t6;
    struct o_1025a950_v292 *t7;
    uintptr_t t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            loc_10 = l_10;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_1025a95f;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            loc_10 = l_10;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_1025a963;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            loc_10 = l_10;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_1025a969;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            loc_10 = l_10;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_1025a973;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_1025a97b;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            loc_10 = l_10;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_1025a980;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            loc_10 = l_10;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_1025a985;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_1025a98d;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_1025a995;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_1025a99d;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_1025a9a1;
        case 12:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_1025a9a6;
        case 13:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_1025a9af;
        case 14:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_1025a9b7;
        case 15:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_1025a9bb;
        case 16:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_1025a9c0;
        case 17:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            loc_10 = l_10;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            goto E_1025a9c4;
        case 18:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            loc_10 = l_10;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            goto E_1025a9c8;
        case 19:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_1025a9ce;
        case 20:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            loc_10 = l_10;
            goto E_1025a9d6;
        case 21:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_1025a9e0;
        case 22:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            loc_10 = l_10;
            goto E_1025a9e7;
        case 23:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_1025a9ec;
        case 24:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_1025a9fa;
        case 25:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_1025a9fd;
        case 26:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_1025aa0a;
        case 27:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_1025aa0e;
        case 28:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_1025aa12;
        case 29:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_1025aa16;
        case 30:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_1025aa20;
        case 31:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_1025aa29;
        case 32:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_1025aa2d;
        case 33:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_1025aa35;
        case 34:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_1025aa38;
        case 35:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_1025aa3b;
        case 36:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_1025aa43;
        case 37:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_1025aa4a;
        case 38:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            loc_10 = l_10;
            goto E_1025aa52;
        case 39:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_1025aa5c;
        case 40:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            loc_10 = l_10;
            goto E_1025aa63;
        case 41:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_1025aa68;
        case 42:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_1025aa76;
        case 43:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_1025aa79;
        case 44:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_1025aa88;
        case 45:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_1025aa96;
        default:
            break;
    }
    l_4.f_0 = in_ebp;
    l_8.f_0 = in_esi;
    l_c.f_0 = in_edi;
    t1 = arg_0x4;
    l_10 = t1;
    *out_eax = t1;
    *out_edx = self;
    {
        pnx_callee_eax = (*out_eax);
        t2 = (DmsgText_FindNextTyped9((struct o_1025a8b0_0 *)t1, &pnx_callee_eax), ((struct o_1025a950_v271 *)pnx_callee_eax));
    }
    t3 = (*out_edx);
    eax = (uintptr_t)t2;
    edx = t3;
E_1025a95f:;
    if (eax != 0)
    {
        goto L_1025a969;
    }
E_1025a963:;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    *out_edx = edx;
    return eax;
L_1025a969:;
E_1025a969:;
    if (((struct o_1006a630_v305 *)eax)->f_8 != 1u)
    {
        ecx = ((struct o_1006a630_v305 *)eax)->f_8;
    E_1025a980:;
        if (ecx != 8u)
        {
            loc_4 = in_ebp;
            loc_8 = in_esi;
            loc_c = in_edi;
            goto L_1025a9c4;
        }
    E_1025a985:;
        l_10 = (uintptr_t)((struct o_1025a8b0_0 *)eax);
        *out_eax = (uintptr_t)((struct o_1025a8b0_0 *)eax);
        *out_edx = edx;
        {
            pnx_callee_eax = (*out_eax);
            t7 = (DmsgText_FindNextTyped9(((struct o_1025a8b0_0 *)eax), &pnx_callee_eax), ((struct o_1025a950_v292 *)pnx_callee_eax));
        }
        t8 = (*out_edx);
        eax = (uintptr_t)t7;
        edx = t8;
    E_1025a98d:;
        if (((struct o_1006a630_v305 *)eax)->f_8 != 1u)
        {
            ecx = ((struct o_1006a630_v305 *)eax)->f_8;
            goto L_1025a9a1;
        }
    E_1025a995:;
        *out_eax = (uintptr_t)((struct o_1025a950_v298 *)eax);
        *out_edx = edx;
        {
            pnx_callee_eax = (*out_eax);
            t9 = (XiString_c_str((struct o_1018d470_0 *)(&((struct o_1025a950_v298 *)eax)->a_4[2]), &pnx_callee_eax), pnx_callee_eax);
        }
        t10 = (*out_ecx);
        t11 = (*out_edx);
        eax = t9;
        ecx = t10;
        edx = t11;
    E_1025a99d:;
        ebp = 0u;
        esi = (uintptr_t)((void *)eax);
        loc_4 = l_4.f_0;
        loc_8 = l_8.f_0;
        loc_c = l_c.f_0;
    }
    else
    {
    E_1025a973:;
        *out_eax = (uintptr_t)((struct o_1025a950_v298 *)eax);
        *out_edx = edx;
        {
            pnx_callee_eax = (*out_eax);
            t4 = (XiString_c_str((struct o_1018d470_0 *)(&((struct o_1025a950_v298 *)eax)->a_4[2]), &pnx_callee_eax), pnx_callee_eax);
        }
        t5 = (*out_ecx);
        t6 = (*out_edx);
        eax = t4;
        ecx = t5;
        edx = t6;
    E_1025a97b:;
        ebp = 0u;
        esi = (uint32_t)eax + 1u;
        loc_4 = l_4.f_0;
        loc_8 = l_8.f_0;
        loc_c = l_c.f_0;
    }
L_1025a9c8:;
E_1025a9c8:;
    l_10 = esi;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t18 = (XI_AT(-20) Sjis_IsCodeInSet(0u, (*out_edx), esi, &pnx_callee_eax, out_edx));
    }
    t19 = (*out_ecx);
    t20 = (*out_edx);
    eax = t18;
    ecx = t19;
    edx = t20;
E_1025a9ce:;
    l_10 = esi;
    if (eax == 0)
    {
        loc_10 = esi;
    E_1025a9e7:;
        *out_eax = eax;
        *out_ecx = ecx;
        {
            pnx_callee_eax = (*out_eax);
            t24 = (char_is_double_byte_lead(loc_10, &pnx_callee_eax, out_ecx, out_edx), (uint32_t)pnx_callee_eax);
        }
        t25 = (*out_ecx);
        eax = t24;
        ecx = t25;
    E_1025a9ec:;
        l_14.f_0 = eax;
        l_18.f_0 = esi;
        l_1c.f_0 = (uintptr_t)(&arg_at_4);
        *out_ecx = ecx;
        *out_edx = (uintptr_t)(&arg_at_4);
        t26 = fn_10312090((struct o_10001520_v178 *)(&arg_at_4), esi, eax, eax, (*out_edx), out_edx);
        t27 = (*out_ecx);
        t28 = (*out_edx);
        ecx = t27;
        edx = t28;
        edi = eax;
        eax = t26;
    E_1025a9fa:;
    }
    else
    {
        loc_10 = esi;
    E_1025a9d6:;
        l_14.f_0 = (uintptr_t)(&arg_at_4);
        *out_eax = eax;
        *out_ecx = (uintptr_t)(&arg_at_4);
        *out_edx = edx;
        t21 = (XI_AT(-24) DmsgText_do_sjis_read_char((*out_edx), (uintptr_t)((void *)loc_10), out_ecx, out_edx, (struct o_1011dc00_5 *)(&arg_at_4)));
        t22 = (*out_ecx);
        t23 = (*out_edx);
        eax = t21;
        ecx = t22;
        edx = t23;
    E_1025a9e0:;
        edi = eax;
    }
E_1025a9fd:;
    *(uint8_t *)((unsigned char *)&arg_at_4 + ((int32_t)((uint32_t)edi)) * XI_BY(1, 5)) = (uint8_t)0u;
    if (((uint8_t)arg_0x4) == 0x68u)
    {
        goto L_1025aa29;
    }
    eax = ((uint32_t)eax & 0xffffff00u) | ((uint8_t)arg_0x4);
E_1025aa0a:;
    if (((uint8_t)eax) == 0x79u)
    {
        goto L_1025aa29;
    }
E_1025aa0e:;
    if (((uint8_t)eax) == 0x48u)
    {
        goto L_1025aa29;
    }
E_1025aa12:;
    if (((uint8_t)eax) == 0x59u)
    {
        goto L_1025aa29;
    }
E_1025aa16:;
    l_10 = (uintptr_t)(&arg_at_4);
    *out_eax = (uintptr_t)(&arg_at_4);
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t29 = (XI_AT(-20) DmsgText_ContainsChar(0u, (struct o_1025a8e0_1 *)(&arg_at_4), (*out_ebp), reg_ebx, (*out_edi), (*out_edx), (*out_esi), reg_ebx, (*out_edi), (struct x_menu_conf1 *)(*out_esi), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t30 = (*out_edx);
    eax = t29;
    edx = t30;
E_1025aa20:;
    *out_esi = l_8.f_0;
    *out_edi = l_c.f_0;
    *out_ebp = l_4.f_0;
    *out_edx = edx;
    return eax;
L_1025a9a1:;
E_1025a9a1:;
    if (ecx != 7u)
    {
        loc_4 = l_4.f_0;
        loc_8 = l_8.f_0;
        loc_c = l_c.f_0;
        goto L_1025a9c4;
    }
E_1025a9a6:;
    if (((struct o_1025a950_v404 *)eax)->f_24 != 0u)
    {
        ecx = ((struct o_1025a950_v404 *)eax)->f_24;
        ebp = (uintptr_t)((struct o_1025a950_v404 *)eax);
    E_1025a9bb:;
        *out_eax = eax;
        *out_edx = edx;
        {
            *out_ecx = ecx;
            t15 = DmsgText_GetText14((*out_eax), out_ecx, out_edx);
        }
        t16 = (*out_ecx);
        t17 = (*out_edx);
        eax = t15;
        ecx = t16;
        edx = t17;
    E_1025a9c0:;
        esi = (uintptr_t)((void *)eax);
        loc_4 = l_4.f_0;
        loc_8 = l_8.f_0;
        loc_c = l_c.f_0;
    }
    else
    {
        ebp = (uintptr_t)((struct o_1025a950_v404 *)eax);
    E_1025a9af:;
        *out_eax = (uintptr_t)((struct o_1025a950_v420 *)eax);
        *out_edx = edx;
        {
            pnx_callee_eax = (*out_eax);
            t12 = (XiString_c_str((struct o_1018d470_0 *)(&((struct o_1025a950_v420 *)eax)->a_4[5]), &pnx_callee_eax), pnx_callee_eax);
        }
        t13 = (*out_ecx);
        t14 = (*out_edx);
        eax = t12;
        ecx = t13;
        edx = t14;
    E_1025a9b7:;
        esi = (uintptr_t)((void *)eax);
        loc_4 = l_4.f_0;
        loc_8 = l_8.f_0;
        loc_c = l_c.f_0;
    }
    goto L_1025a9c8;
L_1025a9c4:;
E_1025a9c4:;
    ebp = 0u;
    esi = arg_0x4;
    goto L_1025a9c8;
L_1025aa29:;
E_1025aa29:;
    if (ebp == 0)
    {
        goto L_1025aa96;
    }
E_1025aa2d:;
    if (((struct o_1025a950_v434 *)ebp)->f_14 == 0)
    {
        eax = ((struct o_1025a950_v434 *)ebp)->f_14;
        goto L_1025aa43;
    }
    eax = ((struct o_1025a950_v434 *)ebp)->f_14;
E_1025aa35:;
    if (eax == 1u)
    {
        goto L_1025aa96;
    }
    eax = (uint32_t)eax - 1u;
E_1025aa38:;
    if (eax != 1u)
    {
        goto L_1025aa96;
    }
E_1025aa3b:;
    *out_esi = l_8.f_0;
    *out_edi = l_c.f_0;
    *out_ebp = l_4.f_0;
    *out_edx = edx;
    return 0u;
L_1025aa43:;
E_1025aa43:;
    l_10 = (uint32_t)((uint32_t)esi + 1u);
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t31 = (XI_AT(-20) Sjis_IsCodeInSet(0u, (*out_edx), (uint32_t)esi + 1u, &pnx_callee_eax, out_edx));
    }
    t32 = (*out_ecx);
    t33 = (*out_edx);
    eax = t31;
    ecx = t32;
    edx = t33;
    esi = (uint32_t)esi + 1u;
E_1025aa4a:;
    l_10 = esi;
    if (eax == 0)
    {
        loc_10 = esi;
    E_1025aa63:;
        *out_eax = eax;
        *out_ecx = ecx;
        {
            pnx_callee_eax = (*out_eax);
            t37 = (char_is_double_byte_lead(loc_10, &pnx_callee_eax, out_ecx, out_edx), (uint32_t)pnx_callee_eax);
        }
        t38 = (*out_ecx);
        eax = t37;
        ecx = t38;
    E_1025aa68:;
        l_14.f_0 = eax;
        l_18.f_0 = esi;
        l_1c.f_0 = (uintptr_t)(&arg_at_4);
        *out_ecx = ecx;
        *out_edx = (uintptr_t)(&arg_at_4);
        fn_10312090((struct o_10001520_v178 *)(&arg_at_4), esi, eax, eax, (*out_edx), out_edx);
        t39 = (*out_ecx);
        t40 = (*out_edx);
        ecx = t39;
        edx = t40;
        edi = eax;
    E_1025aa76:;
    }
    else
    {
        loc_10 = esi;
    E_1025aa52:;
        l_14.f_0 = (uintptr_t)(&arg_at_4);
        *out_eax = eax;
        *out_ecx = (uintptr_t)(&arg_at_4);
        *out_edx = edx;
        t34 = (XI_AT(-24) DmsgText_do_sjis_read_char((*out_edx), (uintptr_t)((void *)loc_10), out_ecx, out_edx, (struct o_1011dc00_5 *)(&arg_at_4)));
        t35 = (*out_ecx);
        t36 = (*out_edx);
        eax = t34;
        ecx = t35;
        edx = t36;
    E_1025aa5c:;
        edi = eax;
    }
E_1025aa79:;
    *(uint8_t *)((unsigned char *)&arg_at_4 + ((int32_t)((uint32_t)edi)) * XI_BY(1, 5)) = (uint8_t)0u;
    l_10 = (uintptr_t)(&arg_at_4);
    *out_eax = (uintptr_t)(&arg_at_4);
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t41 = (XI_AT(-20) DmsgText_ContainsChar(0u, (struct o_1025a8e0_1 *)(&arg_at_4), (*out_ebp), reg_ebx, (*out_edi), (*out_edx), (*out_esi), reg_ebx, (*out_edi), (struct x_menu_conf1 *)(*out_esi), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t42 = (*out_edx);
    eax = t41;
    edx = t42;
E_1025aa88:;
    *out_esi = l_8.f_0;
    *out_edi = l_c.f_0;
    *out_ebp = l_4.f_0;
    *out_edx = edx;
    return (-(eax != 0)) + 1u;
L_1025aa96:;
E_1025aa96:;
    *out_esi = l_8.f_0;
    *out_edi = l_c.f_0;
    *out_ebp = l_4.f_0;
    *out_edx = edx;
    return 1u;
}

#undef arg_at_4
#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define DmsgText_BuildNodeString(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16) ((uint32_t)(uintptr_t)(XI_SP(a9) DmsgText_BuildNodeString(((a0) == 0x1025a95fu ? 1u : (a0) == 0x1025a963u ? 2u : (a0) == 0x1025a969u ? 3u : (a0) == 0x1025a973u ? 4u : (a0) == 0x1025a97bu ? 5u : (a0) == 0x1025a980u ? 6u : (a0) == 0x1025a985u ? 7u : (a0) == 0x1025a98du ? 8u : (a0) == 0x1025a995u ? 9u : (a0) == 0x1025a99du ? 10u : (a0) == 0x1025a9a1u ? 11u : (a0) == 0x1025a9a6u ? 12u : (a0) == 0x1025a9afu ? 13u : (a0) == 0x1025a9b7u ? 14u : (a0) == 0x1025a9bbu ? 15u : (a0) == 0x1025a9c0u ? 16u : (a0) == 0x1025a9c4u ? 17u : (a0) == 0x1025a9c8u ? 18u : (a0) == 0x1025a9ceu ? 19u : (a0) == 0x1025a9d6u ? 20u : (a0) == 0x1025a9e0u ? 21u : (a0) == 0x1025a9e7u ? 22u : (a0) == 0x1025a9ecu ? 23u : (a0) == 0x1025a9fau ? 24u : (a0) == 0x1025a9fdu ? 25u : (a0) == 0x1025aa0au ? 26u : (a0) == 0x1025aa0eu ? 27u : (a0) == 0x1025aa12u ? 28u : (a0) == 0x1025aa16u ? 29u : (a0) == 0x1025aa20u ? 30u : (a0) == 0x1025aa29u ? 31u : (a0) == 0x1025aa2du ? 32u : (a0) == 0x1025aa35u ? 33u : (a0) == 0x1025aa38u ? 34u : (a0) == 0x1025aa3bu ? 35u : (a0) == 0x1025aa43u ? 36u : (a0) == 0x1025aa4au ? 37u : (a0) == 0x1025aa52u ? 38u : (a0) == 0x1025aa5cu ? 39u : (a0) == 0x1025aa63u ? 40u : (a0) == 0x1025aa68u ? 41u : (a0) == 0x1025aa76u ? 42u : (a0) == 0x1025aa79u ? 43u : (a0) == 0x1025aa88u ? 44u : (a0) == 0x1025aa96u ? 45u : 0u), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (struct o_1025a950_6 *)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (void *)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16))))
