/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102e84df */
#define XI_TYPED
#include "CD3DXRenderToSurface_BeginScene_102e84df.h"

uintptr_t CD3DXRenderToSurface_BeginScene(uint32_t pnx_entry, uint32_t in_df, uint32_t in_ebp, uintptr_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, struct o_102e84df_7 *machine_ebx, struct o_n22840 ***machine_edi, uintptr_t machine_esi, uintptr_t arg_0x4, struct o_n22840 **arg_0x8, uintptr_t arg_0xc, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_4c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-76)))
#define l_48 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-72)))
#define l_44 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-68)))
#define l_40 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-64)))
#define l_3c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-60)))
#define l_38 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-56)))
#define l_34 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-52)))
#define l_30 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-48)))
#define l_2c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_100165b0_v495 *)(uintptr_t)(xi_my + (-36)))
#else
    struct o_10005a40_v6732 l_4c;
    struct o_10005a40_v6732 l_48;
    struct o_100013c0_t3 l_44;
    struct o_100013c0_t3 l_40;
    struct o_10005a40_v6732 l_3c;
    struct o_10005a40_v6732 l_38;
    struct o_10005a40_v6146 l_34;
    struct o_10005a40_v6732 l_30;
    struct o_100013c0_t3 l_2c;
    struct o_100013c0_t3 l_28;
    struct o_100165b0_v495 l_24;
#endif
    uintptr_t eax;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uint32_t loc_28;
    uint32_t loc_2c;
    uintptr_t loc_30;
    uint32_t loc_4;
    uint32_t t1;
    uint32_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uint32_t t13;
    uintptr_t t14;
    uint32_t t15;
    uintptr_t t16;
    uint32_t t17;
    uint32_t t18;
    uintptr_t t19;
    uintptr_t t2;
    struct o_102e84df_v432 *t20;
    uintptr_t t21;
    uintptr_t t22;
    uintptr_t t23;
    uintptr_t t24;
    uintptr_t t25;
    struct o_102e84df_v432 *t26;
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
    uint32_t t4;
    uint32_t t40;
    uintptr_t t41;
    uintptr_t t42;
    uintptr_t t43;
    uintptr_t t44;
    uintptr_t t45;
    uintptr_t t46;
    struct o_102e84df_v432 *t47;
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
    uintptr_t t57;
    uintptr_t t58;
    uintptr_t t59;
    uint32_t t6;
    uintptr_t t60;
    uintptr_t t61;
    uintptr_t t62;
    uintptr_t t63;
    uintptr_t t64;
    struct o_n22840 **t65;
    uintptr_t t66;
    struct o_10002760_0 *t7;
    uint32_t t8;
    uint32_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (uint32_t)(*out_edx);
            in_ebx = (uintptr_t)machine_ebx;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_2c.f_0;
            in_esi = l_28.f_0;
            in_ebp = ((struct o_100013c0_t3 *)&l_24.p_20)->f_0;
            *out_ebp = ((struct o_100013c0_t3 *)&l_24.p_20)->f_0;
            *out_edi = l_2c.f_0;
            *out_esi = l_28.f_0;
            goto E_102e84f0;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (uint32_t)(*out_edx);
            in_ebx = (uintptr_t)machine_ebx;
            esi = machine_esi;
            in_edi = l_2c.f_0;
            in_esi = l_28.f_0;
            in_ebp = ((struct o_100013c0_t3 *)&l_24.p_20)->f_0;
            edi = 0u;
            *out_ebp = ((struct o_100013c0_t3 *)&l_24.p_20)->f_0;
            *out_edi = l_2c.f_0;
            *out_esi = l_28.f_0;
            goto E_102e84fa;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = machine_esi;
            in_ebx = l_30.f_0;
            in_edi = l_2c.f_0;
            in_esi = l_28.f_0;
            in_ebp = ((struct o_100013c0_t3 *)&l_24.p_20)->f_0;
            edi = 0u;
            *out_ebp = ((struct o_100013c0_t3 *)&l_24.p_20)->f_0;
            *out_ebx = l_30.f_0;
            *out_edi = l_2c.f_0;
            *out_esi = l_28.f_0;
            goto E_102e8507;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = machine_esi;
            edi = 0u;
            goto E_102e8511;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = machine_esi;
            edi = 0u;
            goto E_102e851d;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = machine_esi;
            edi = 0u;
            goto E_102e8529;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = machine_esi;
            edi = 0u;
            goto E_102e8535;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_102e8548;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_102e855b;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_102e8566;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = machine_esi;
            edi = 0u;
            goto E_102e8570;
        case 12:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_102e8588;
        case 13:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = machine_esi;
            edi = 0u;
            goto E_102e858d;
        case 14:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = machine_esi;
            edi = 0u;
            goto E_102e8594;
        case 15:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = machine_esi;
            edi = 0u;
            goto E_102e8598;
        case 16:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = machine_esi;
            edi = 0u;
            goto E_102e85ac;
        case 17:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = machine_esi;
            edi = 0u;
            goto E_102e85b4;
        case 18:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = machine_esi;
            edi = 0u;
            goto E_102e85bb;
        case 19:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = machine_esi;
            edi = 0u;
            goto E_102e85c0;
        case 20:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = machine_esi;
            edi = 0u;
            goto E_102e85d4;
        case 21:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = machine_esi;
            edi = 0u;
            goto E_102e85dc;
        case 22:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = machine_esi;
            edi = 0u;
            goto E_102e85e6;
        case 23:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = machine_esi;
            edi = 0u;
            goto E_102e85f2;
        case 24:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = machine_esi;
            edi = 0u;
            goto E_102e8602;
        case 25:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = machine_esi;
            edi = 0u;
            goto E_102e860f;
        case 26:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = machine_esi;
            edi = 0u;
            goto E_102e8618;
        case 27:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = machine_esi;
            edi = 0u;
            goto E_102e861e;
        case 28:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_102e8620;
        case 29:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_102e8629;
        case 30:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_102e862f;
        case 31:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_102e8632;
        case 32:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_102e8643;
        case 33:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_102e8650;
        case 34:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_102e865d;
        case 35:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_102e8666;
        case 36:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_102e8669;
        case 37:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_102e867b;
        case 38:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_102e8683;
        case 39:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_102e8693;
        case 40:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_102e869a;
        case 41:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_102e86a7;
        case 42:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_102e86ad;
        case 43:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_102e86b3;
        case 44:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_102e86b6;
        case 45:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_102e86bc;
        case 46:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_102e86c2;
        case 47:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_102e86c5;
        case 48:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_102e86ca;
        case 49:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_102e86d6;
        case 50:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_102e86dd;
        case 51:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_102e86ea;
        case 52:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_102e86fb;
        case 53:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_102e86fd;
        case 54:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_102e8709;
        case 55:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_30 = l_30.f_0;
            loc_2c = l_2c.f_0;
            loc_28 = l_28.f_0;
            loc_4 = ((struct o_100013c0_t3 *)&l_24.p_20)->f_0;
            goto E_102e870d;
        case 56:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_30 = l_30.f_0;
            loc_2c = l_2c.f_0;
            loc_28 = l_28.f_0;
            loc_4 = ((struct o_100013c0_t3 *)&l_24.p_20)->f_0;
            goto E_102e8712;
        case 57:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_30 = l_30.f_0;
            loc_2c = l_2c.f_0;
            loc_28 = l_28.f_0;
            loc_4 = ((struct o_100013c0_t3 *)&l_24.p_20)->f_0;
            goto E_102e8713;
        default:
            break;
    }
    ((struct o_100013c0_t3 *)&l_24.p_20)->f_0 = in_ebp;
    l_28.f_0 = in_esi;
    l_2c.f_0 = in_edi;
    if (arg_0x8 != 0)
    {
        eax = (uintptr_t)arg_0x8;
    E_102e84fa:;
        l_30.f_0 = in_ebx;
        t1 = (uint32_t)((struct o_102e84df_11 *)arg_0x4)->f_30;
        if (t1 != 0u)
        {
            edx = in_edx;
            loc_4 = in_ebp;
            loc_28 = in_esi;
            loc_2c = in_edi;
            loc_30 = in_ebx;
            goto L_102e870d;
        }
        ebx = (uintptr_t)((struct o_102e84df_11 *)arg_0x4);
    E_102e8507:;
        l_34.f_0 = (uintptr_t)(&l_24);
        l_38.f_0 = (uintptr_t)((struct o_n22840 **)eax);
        *out_edx = (uintptr_t)(&l_24);
        XI_CALL_AT(-48, (uintptr_t)(*((struct o_n22840 **)eax))->f_20, 0x12u, (uintptr_t)0u, (uintptr_t)(*((struct o_n22840 **)eax)), (uintptr_t)0u, 2u, (uintptr_t)((struct o_n22840 **)eax), (uintptr_t)(&l_24));
        t2 = (*out_edx);
        edx = t2;
    E_102e8511:;
        t3 = l_24.f_0;
        if (t3 != ((struct o_102e84df_v340 *)ebx)->f_14)
        {
            loc_4 = ((struct o_100013c0_t3 *)&l_24.p_20)->f_0;
            loc_28 = l_28.f_0;
            loc_2c = l_2c.f_0;
            loc_30 = l_30.f_0;
            goto L_102e870d;
        }
    E_102e851d:;
        t4 = ((struct o_100013c0_t3 *)&l_24.p_18)->f_0;
        if (t4 != ((struct o_102e84df_v342 *)ebx)->f_c)
        {
            edx = ((struct o_102e84df_v342 *)ebx)->f_c;
            loc_4 = ((struct o_100013c0_t3 *)&l_24.p_20)->f_0;
            loc_28 = l_28.f_0;
            loc_2c = l_2c.f_0;
            loc_30 = l_30.f_0;
            goto L_102e870d;
        }
        edx = ((struct o_102e84df_v342 *)ebx)->f_c;
    E_102e8529:;
        t5 = ((struct o_100013c0_t3 *)&l_24.p_1c)->f_0;
        if (t5 != ((struct o_102e84df_v346 *)ebx)->f_10)
        {
            loc_4 = ((struct o_100013c0_t3 *)&l_24.p_20)->f_0;
            loc_28 = l_28.f_0;
            loc_2c = l_2c.f_0;
            loc_30 = l_30.f_0;
            goto L_102e870d;
        }
        ecx = ((struct o_102e84df_v346 *)ebx)->f_10;
    E_102e8535:;
        t6 = (*((uint32_t *)&l_24.p_8)) & 1u;
        t7 = ((struct o_10002760_0 *)arg_0xc);
        arg_0x4 = t6;
        ((struct o_102e84df_v350 *)ebx)->f_34 = t6;
        if (t7 == 0)
        {
            eax = t6;
            goto L_102e8570;
        }
        esi = (uintptr_t)t7;
    E_102e8548:;
        l_34.f_0 = 6u;
        edi = (uintptr_t)(&((struct o_102e84df_v355 *)ebx)->f_3c);
        ecx = 6u;
        while ((uint32_t)ecx)
        {
            *((uintptr_t *)edi) = *((uintptr_t *)esi);
            esi = (uint32_t)esi + (in_df ? (-4) : 4u);
            edi = (uint32_t)edi + (in_df ? (-4) : 4u);
            ecx--;
        }
        if (((uint32_t)((struct o_102e84df_v355 *)ebx)->f_3c + ((struct o_102e84df_v355 *)ebx)->f_44) > (uint32_t)edx)
        {
            goto L_102e8566;
        }
    E_102e855b:;
        if ((((struct o_102e84df_v367 *)ebx)->f_40 + (uint32_t)((struct o_102e84df_v367 *)ebx)->f_48) <= ((struct o_102e84df_v367 *)ebx)->f_10)
        {
            goto L_102e8588;
        }
    L_102e8566:;
    E_102e8566:;
        eax = 0x8876086cu;
        loc_4 = ((struct o_100013c0_t3 *)&l_24.p_20)->f_0;
        loc_28 = l_28.f_0;
        loc_2c = l_2c.f_0;
        loc_30 = l_30.f_0;
    L_102e8712:;
    E_102e8712:;
        ebx = loc_30;
    }
    else
    {
    E_102e84f0:;
        eax = 0x8876086cu;
        edx = in_edx;
        ebx = in_ebx;
        loc_4 = in_ebp;
        loc_28 = in_esi;
        loc_2c = in_edi;
    }
E_102e8713:;
    *out_ebx = ebx;
    *out_esi = loc_28;
    *out_edi = loc_2c;
    *out_ebp = loc_4;
    *out_edx = edx;
    return eax;
L_102e8570:;
E_102e8570:;
    ((struct o_102e84df_v382 *)ebx)->f_3c = 0u;
    ((struct o_102e84df_v382 *)ebx)->f_4c = (float)((float)0.0);
    ((struct o_102e84df_v382 *)ebx)->f_40 = 0u;
    ((struct o_102e84df_v382 *)ebx)->f_44 = (uint32_t)edx;
    ((struct o_102e84df_v382 *)ebx)->f_50 = (float)((float)1.0);
    ((struct o_102e84df_v382 *)ebx)->f_48 = ecx;
L_102e858d:;
E_102e858d:;
    t8 = ((struct o_102e84df_v390 *)ebx)->f_20;
    if (t8 != 0u)
    {
        goto L_102e85b4;
    }
    ecx = (uintptr_t)(&((struct o_102e84df_v390 *)ebx)->f_20);
E_102e8594:;
    if (eax != 0)
    {
        goto L_102e85b4;
    }
E_102e8598:;
    l_34.f_0 = ecx;
    l_38.f_0 = 1u;
    l_3c.f_0 = 0u;
    t9 = ((struct o_102e84df_v395 *)ebx)->f_14;
    l_40.f_0 = t9;
    t10 = ((struct o_102e84df_v395 *)ebx)->f_10;
    l_44.f_0 = t10;
    l_48.f_0 = edx;
    t11 = ((struct o_102e84df_v395 *)ebx)->f_8;
    l_4c.f_0 = t11;
    *out_eax = t11;
    *out_edx = edx;
    t12 = XI_CALL_AT(-48, (uintptr_t)(*((struct o_102e84df_v432 **)((struct o_102e84df_v395 *)ebx)->f_8))->f_64, 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 7u, (uintptr_t)t11, (uintptr_t)edx, (uintptr_t)t10, (uintptr_t)t9, (uintptr_t)0u, (uintptr_t)1u, (uintptr_t)ecx);
    t13 = (uint32_t)(*out_edx);
    eax = t12;
    edx = t13;
E_102e85ac:;
    if (((int32_t)eax) < 0)
    {
        loc_4 = ((struct o_100013c0_t3 *)&l_24.p_20)->f_0;
        loc_28 = l_28.f_0;
        loc_2c = l_2c.f_0;
        loc_30 = l_30.f_0;
        goto L_102e8712;
    }
L_102e85b4:;
E_102e85b4:;
    t14 = ((struct o_102e84df_v415 *)ebx)->f_28;
    if (t14 != 0)
    {
        goto L_102e85dc;
    }
    ecx = (uintptr_t)(&((struct o_102e84df_v415 *)ebx)->f_28);
E_102e85bb:;
    t15 = ((struct o_10252130_0 *)ebx)->f_18;
    if (t15 == 0u)
    {
        goto L_102e85dc;
    }
E_102e85c0:;
    l_34.f_0 = ecx;
    l_38.f_0 = 0u;
    t16 = ((struct o_102e84df_v421 *)ebx)->f_1c;
    l_3c.f_0 = t16;
    t17 = ((struct o_102e84df_v421 *)ebx)->f_10;
    l_40.f_0 = t17;
    t18 = (uint32_t)((struct o_102e84df_v421 *)ebx)->f_c;
    l_44.f_0 = t18;
    t19 = ((struct o_102e84df_v421 *)ebx)->f_8;
    l_48.f_0 = t19;
    *out_eax = t19;
    *out_edx = (uintptr_t)(*((struct o_102e84df_v432 **)((struct o_102e84df_v421 *)ebx)->f_8));
    t20 = *((struct o_102e84df_v432 **)((struct o_102e84df_v421 *)ebx)->f_8);
    t21 = XI_CALL_AT(-48, (uintptr_t)t20->f_68, 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 6u, (uintptr_t)t19, (uintptr_t)t18, (uintptr_t)t17, (uintptr_t)t16, (uintptr_t)0u, (uintptr_t)ecx);
    t22 = (*out_edx);
    eax = t21;
    edx = t22;
E_102e85d4:;
    if (((int32_t)eax) < 0)
    {
        loc_4 = ((struct o_100013c0_t3 *)&l_24.p_20)->f_0;
        loc_28 = l_28.f_0;
        loc_2c = l_2c.f_0;
        loc_30 = l_30.f_0;
        goto L_102e8712;
    }
L_102e85dc:;
E_102e85dc:;
    t23 = ((struct o_102e84df_v443 *)ebx)->f_38;
    arg_0xc = (uintptr_t)(&((struct o_102e84df_v443 *)ebx)->f_38);
    if (t23 == 0)
    {
        esi = (uintptr_t)(&((struct o_102e84df_v443 *)ebx)->f_38);
    E_102e85e6:;
        t24 = ((struct o_102e84df_v447 *)ebx)->f_8;
        l_34.f_0 = t24;
        XI_CALL_AT(-48, (uintptr_t)(*((struct o_102e84df_v432 **)((struct o_102e84df_v447 *)ebx)->f_8))->f_d0, 0x12u, (uintptr_t)0u, (uintptr_t)(*((struct o_102e84df_v432 **)((struct o_102e84df_v447 *)ebx)->f_8)), (uintptr_t)0u, 1u, (uintptr_t)t24);
    E_102e85f2:;
        l_34.f_0 = (uintptr_t)(&((struct o_102e84df_v452 *)ebx)->p_3c);
        t25 = ((struct o_102e84df_v452 *)ebx)->f_8;
        l_38.f_0 = t25;
        *out_edx = (uintptr_t)(*((struct o_102e84df_v432 **)((struct o_102e84df_v452 *)ebx)->f_8));
        t26 = *((struct o_102e84df_v432 **)((struct o_102e84df_v452 *)ebx)->f_8);
        XI_CALL_AT(-48, (uintptr_t)t26->f_a0, 0x12u, (uintptr_t)0u, (uintptr_t)(&((struct o_102e84df_v452 *)ebx)->p_3c), (uintptr_t)0u, 2u, (uintptr_t)t25, (uintptr_t)(&((struct o_102e84df_v452 *)ebx)->p_3c));
        t27 = (*out_edx);
        edx = t27;
    E_102e8602:;
        l_34.f_0 = esi;
        t28 = ((struct o_102e84df_v447 *)ebx)->f_8;
        l_38.f_0 = t28;
        *out_edx = edx;
        XI_CALL_AT(-48, (uintptr_t)(*((struct o_102e84df_v432 **)((struct o_102e84df_v447 *)ebx)->f_8))->f_d4, 0x12u, (uintptr_t)0u, (uintptr_t)(*((struct o_102e84df_v432 **)((struct o_102e84df_v447 *)ebx)->f_8)), (uintptr_t)0u, 2u, (uintptr_t)t28, (uintptr_t)esi);
        t29 = (*out_edx);
        edx = t29;
    }
E_102e860f:;
    if (((struct o_102e84df_v473 *)ebx)->f_24 == 0)
    {
        esi = (uintptr_t)(&((struct o_102e84df_v473 *)ebx)->f_24);
    }
    else
    {
        eax = (uintptr_t)((struct o_102e84df_v473 *)ebx)->f_24;
        esi = (uintptr_t)(&((struct o_102e84df_v473 *)ebx)->f_24);
    E_102e8618:;
        l_34.f_0 = (uintptr_t)((struct o_n22840 **)eax);
        *out_edx = edx;
        XI_CALL_AT(-48, (uintptr_t)(*((struct o_n22840 **)eax))->f_8, 0x12u, (uintptr_t)0u, (uintptr_t)(*((struct o_n22840 **)eax)), (uintptr_t)0u, 1u, (uintptr_t)((struct o_n22840 **)eax));
        t30 = (*out_edx);
        edx = t30;
    E_102e861e:;
        *((uintptr_t *)esi) = 0u;
    }
E_102e8620:;
    if (((struct o_102e84df_v485 *)ebx)->f_2c == 0)
    {
        edi = (uintptr_t)(&((struct o_102e84df_v485 *)ebx)->f_2c);
    }
    else
    {
        eax = (uintptr_t)((struct o_102e84df_v485 *)ebx)->f_2c;
        edi = (uintptr_t)(&((struct o_102e84df_v485 *)ebx)->f_2c);
    E_102e8629:;
        l_34.f_0 = (uintptr_t)((struct o_n22840 **)eax);
        XI_CALL_AT(-48, (uintptr_t)(*((struct o_n22840 **)eax))->f_8, 0x12u, (uintptr_t)0u, (uintptr_t)(*((struct o_n22840 **)eax)), (uintptr_t)0u, 1u, (uintptr_t)((struct o_n22840 **)eax));
    E_102e862f:;
        t31 = *((uintptr_t *)edi);
        *((uintptr_t *)edi) = 0u;
    }
E_102e8632:;
    t32 = *((uintptr_t *)arg_0xc);
    l_34.f_0 = t32;
    t33 = ((struct o_102e84df_v447 *)ebx)->f_8;
    l_38.f_0 = t33;
    *out_edx = (uintptr_t)((uintptr_t *)arg_0xc);
    t34 = (uintptr_t)((uintptr_t *)arg_0xc);
    XI_CALL_AT(-48, (uintptr_t)(*((struct o_102e84df_v432 **)((struct o_102e84df_v447 *)ebx)->f_8))->f_dc, 0x12u, (uintptr_t)0u, (uintptr_t)(*((struct o_102e84df_v432 **)((struct o_102e84df_v447 *)ebx)->f_8)), (uintptr_t)0u, 2u, (uintptr_t)t33, (uintptr_t)t32);
    t35 = (*out_edx);
    edx = t35;
E_102e8643:;
    l_34.f_0 = esi;
    t36 = ((struct o_102e84df_v447 *)ebx)->f_8;
    l_38.f_0 = t36;
    *out_edx = edx;
    XI_CALL_AT(-48, (uintptr_t)(*((struct o_102e84df_v432 **)((struct o_102e84df_v447 *)ebx)->f_8))->f_80, 0x12u, (uintptr_t)0u, (uintptr_t)(*((struct o_102e84df_v432 **)((struct o_102e84df_v447 *)ebx)->f_8)), (uintptr_t)0u, 2u, (uintptr_t)t36, (uintptr_t)esi);
    t37 = (*out_edx);
    edx = t37;
E_102e8650:;
    l_34.f_0 = edi;
    t38 = ((struct o_102e84df_v447 *)ebx)->f_8;
    l_38.f_0 = t38;
    *out_edx = edx;
    XI_CALL_AT(-48, (uintptr_t)(*((struct o_102e84df_v432 **)((struct o_102e84df_v447 *)ebx)->f_8))->f_84, 0x12u, (uintptr_t)0u, (uintptr_t)(*((struct o_102e84df_v432 **)((struct o_102e84df_v447 *)ebx)->f_8)), (uintptr_t)0u, 2u, (uintptr_t)t38, (uintptr_t)edi);
    t39 = (*out_edx);
    edx = t39;
E_102e865d:;
    t40 = ((struct o_102e84df_v350 *)ebx)->f_34;
    if (t40 != 0u)
    {
        eax = (uintptr_t)arg_0x8;
    }
    else
    {
    E_102e8666:;
        eax = ((struct o_102e84df_v528 *)ebx)->f_20;
    }
E_102e8669:;
    t41 = ((struct o_102e84df_v529 *)ebx)->f_28;
    l_34.f_0 = t41;
    arg_0x4 = eax;
    t42 = arg_0x4;
    l_38.f_0 = t42;
    t43 = ((struct o_102e84df_v529 *)ebx)->f_8;
    l_3c.f_0 = t43;
    *out_eax = t43;
    *out_edx = edx;
    t44 = XI_CALL_AT(-48, (uintptr_t)(*((struct o_102e84df_v432 **)((struct o_102e84df_v529 *)ebx)->f_8))->f_7c, 0x12u, (uintptr_t)0u, (uintptr_t)(*((struct o_102e84df_v432 **)((struct o_102e84df_v529 *)ebx)->f_8)), (uintptr_t)0u, 3u, (uintptr_t)t43, (uintptr_t)t42, (uintptr_t)t41);
    t45 = (*out_edx);
    eax = t44;
    edx = t45;
E_102e867b:;
    if (((int32_t)eax) < 0)
    {
        loc_4 = ((struct o_100013c0_t3 *)&l_24.p_20)->f_0;
        loc_28 = l_28.f_0;
        loc_2c = l_2c.f_0;
        loc_30 = l_30.f_0;
    }
    else
    {
    E_102e8683:;
        l_34.f_0 = (uintptr_t)(&((struct o_102e84df_v452 *)ebx)->p_3c);
        t46 = ((struct o_102e84df_v452 *)ebx)->f_8;
        l_38.f_0 = t46;
        *out_eax = t46;
        *out_edx = (uintptr_t)(*((struct o_102e84df_v432 **)((struct o_102e84df_v452 *)ebx)->f_8));
        t47 = *((struct o_102e84df_v432 **)((struct o_102e84df_v452 *)ebx)->f_8);
        t48 = XI_CALL_AT(-48, (uintptr_t)t47->f_a0, 0x12u, (uintptr_t)0u, (uintptr_t)(&((struct o_102e84df_v452 *)ebx)->p_3c), (uintptr_t)0u, 2u, (uintptr_t)t46, (uintptr_t)(&((struct o_102e84df_v452 *)ebx)->p_3c));
        t49 = (*out_ecx);
        t50 = (*out_edx);
        eax = t48;
        ecx = t49;
        edx = t50;
    E_102e8693:;
        arg_0x4 = eax;
        if (((int32_t)eax) >= 0)
        {
            goto L_102e86ca;
        }
    E_102e869a:;
        l_34.f_0 = *((uintptr_t *)edi);
        l_38.f_0 = *((uintptr_t *)esi);
        t51 = ((struct o_102e84df_v447 *)ebx)->f_8;
        l_3c.f_0 = t51;
        *out_edx = edx;
        XI_CALL_AT(-48, (uintptr_t)(*((struct o_102e84df_v432 **)((struct o_102e84df_v447 *)ebx)->f_8))->f_7c, 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 3u, (uintptr_t)t51, (uintptr_t)(*((uintptr_t *)esi)), (uintptr_t)(*((uintptr_t *)edi)));
        t52 = (*out_edx);
        edx = t52;
    L_102e86a7:;
    E_102e86a7:;
        if ((*((struct o_n22840 ***)esi)) != 0)
        {
            eax = (uintptr_t)(*((struct o_n22840 ***)esi));
        E_102e86ad:;
            l_34.f_0 = (uintptr_t)((struct o_n22840 **)eax);
            *out_edx = edx;
            XI_CALL_AT(-48, (uintptr_t)(*((struct o_n22840 **)eax))->f_8, 0x12u, (uintptr_t)0u, (uintptr_t)(*((struct o_n22840 **)eax)), (uintptr_t)0u, 1u, (uintptr_t)((struct o_n22840 **)eax));
            t61 = (*out_edx);
            edx = t61;
        E_102e86b3:;
            t62 = *((uintptr_t *)esi);
            *((uintptr_t *)esi) = 0u;
        }
    E_102e86b6:;
        if ((*((struct o_n22840 ***)edi)) != 0)
        {
            eax = (uintptr_t)(*((struct o_n22840 ***)edi));
        E_102e86bc:;
            l_34.f_0 = (uintptr_t)((struct o_n22840 **)eax);
            *out_edx = edx;
            XI_CALL_AT(-48, (uintptr_t)(*((struct o_n22840 **)eax))->f_8, 0x12u, (uintptr_t)0u, (uintptr_t)(*((struct o_n22840 **)eax)), (uintptr_t)0u, 1u, (uintptr_t)((struct o_n22840 **)eax));
            t63 = (*out_edx);
            edx = t63;
        E_102e86c2:;
            t64 = *((uintptr_t *)edi);
            *((uintptr_t *)edi) = 0u;
        }
    E_102e86c5:;
        eax = arg_0x4;
        loc_4 = ((struct o_100013c0_t3 *)&l_24.p_20)->f_0;
        loc_28 = l_28.f_0;
        loc_2c = l_2c.f_0;
        loc_30 = l_30.f_0;
    }
    goto L_102e8712;
L_102e8588:;
E_102e8588:;
    eax = arg_0x4;
    goto L_102e858d;
L_102e86ca:;
E_102e86ca:;
    t53 = ((struct o_102e84df_v447 *)ebx)->f_8;
    l_34.f_0 = t53;
    *out_eax = t53;
    *out_edx = edx;
    t54 = XI_CALL_AT(-48, (uintptr_t)(*((struct o_102e84df_v432 **)((struct o_102e84df_v447 *)ebx)->f_8))->f_88, 0x12u, (uintptr_t)0u, (uintptr_t)(*((struct o_102e84df_v432 **)((struct o_102e84df_v447 *)ebx)->f_8)), (uintptr_t)0u, 1u, (uintptr_t)t53);
    t55 = (*out_edx);
    eax = t54;
    edx = t55;
E_102e86d6:;
    arg_0x4 = eax;
    if (((int32_t)eax) >= 0)
    {
        goto L_102e86fd;
    }
E_102e86dd:;
    l_34.f_0 = *((uintptr_t *)edi);
    l_38.f_0 = *((uintptr_t *)esi);
    t56 = ((struct o_102e84df_v447 *)ebx)->f_8;
    l_3c.f_0 = t56;
    *out_edx = edx;
    XI_CALL_AT(-48, (uintptr_t)(*((struct o_102e84df_v432 **)((struct o_102e84df_v447 *)ebx)->f_8))->f_7c, 0x12u, (uintptr_t)0u, (uintptr_t)(*((struct o_102e84df_v432 **)((struct o_102e84df_v447 *)ebx)->f_8)), (uintptr_t)0u, 3u, (uintptr_t)t56, (uintptr_t)(*((uintptr_t *)esi)), (uintptr_t)(*((uintptr_t *)edi)));
    t57 = (*out_edx);
    edx = t57;
E_102e86ea:;
    t58 = *((uintptr_t *)arg_0xc);
    l_34.f_0 = t58;
    t59 = ((struct o_102e84df_v447 *)ebx)->f_8;
    l_38.f_0 = t59;
    *out_edx = edx;
    XI_CALL_AT(-48, (uintptr_t)(*((struct o_102e84df_v432 **)((struct o_102e84df_v447 *)ebx)->f_8))->f_d8, 0x12u, (uintptr_t)0u, (uintptr_t)((uintptr_t *)arg_0xc), (uintptr_t)0u, 2u, (uintptr_t)t59, (uintptr_t)t58);
    t60 = (*out_edx);
    edx = t60;
E_102e86fb:;
    goto L_102e86a7;
L_102e86fd:;
E_102e86fd:;
    t65 = arg_0x8;
    ((struct o_102e84df_v636 *)ebx)->f_30 = (uintptr_t)t65;
    l_34.f_0 = (uintptr_t)t65;
    *out_edx = edx;
    XI_CALL_AT(-48, (uintptr_t)(*t65)->f_4, 0x12u, (uintptr_t)0u, (uintptr_t)(*t65), (uintptr_t)0u, 1u, (uintptr_t)t65);
    t66 = (*out_edx);
    edx = t66;
E_102e8709:;
    eax = 0u;
    loc_4 = ((struct o_100013c0_t3 *)&l_24.p_20)->f_0;
    loc_28 = l_28.f_0;
    loc_2c = l_2c.f_0;
    loc_30 = l_30.f_0;
    goto L_102e8712;
L_102e870d:;
E_102e870d:;
    eax = 0x80004005u;
    goto L_102e8712;
    return 0u;
}

#undef l_24
#undef l_28
#undef l_2c
#undef l_30
#undef l_34
#undef l_38
#undef l_3c
#undef l_40
#undef l_44
#undef l_48
#undef l_4c

/* the judge's shim includes this file and calls it with 32-bit words */
#define CD3DXRenderToSurface_BeginScene(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20) ((uint32_t)(uintptr_t)(XI_SP(a10) CD3DXRenderToSurface_BeginScene(((a0) == 0x102e84f0u ? 1u : (a0) == 0x102e84fau ? 2u : (a0) == 0x102e8507u ? 3u : (a0) == 0x102e8511u ? 4u : (a0) == 0x102e851du ? 5u : (a0) == 0x102e8529u ? 6u : (a0) == 0x102e8535u ? 7u : (a0) == 0x102e8548u ? 8u : (a0) == 0x102e855bu ? 9u : (a0) == 0x102e8566u ? 10u : (a0) == 0x102e8570u ? 11u : (a0) == 0x102e8588u ? 12u : (a0) == 0x102e858du ? 13u : (a0) == 0x102e8594u ? 14u : (a0) == 0x102e8598u ? 15u : (a0) == 0x102e85acu ? 16u : (a0) == 0x102e85b4u ? 17u : (a0) == 0x102e85bbu ? 18u : (a0) == 0x102e85c0u ? 19u : (a0) == 0x102e85d4u ? 20u : (a0) == 0x102e85dcu ? 21u : (a0) == 0x102e85e6u ? 22u : (a0) == 0x102e85f2u ? 23u : (a0) == 0x102e8602u ? 24u : (a0) == 0x102e860fu ? 25u : (a0) == 0x102e8618u ? 26u : (a0) == 0x102e861eu ? 27u : (a0) == 0x102e8620u ? 28u : (a0) == 0x102e8629u ? 29u : (a0) == 0x102e862fu ? 30u : (a0) == 0x102e8632u ? 31u : (a0) == 0x102e8643u ? 32u : (a0) == 0x102e8650u ? 33u : (a0) == 0x102e865du ? 34u : (a0) == 0x102e8666u ? 35u : (a0) == 0x102e8669u ? 36u : (a0) == 0x102e867bu ? 37u : (a0) == 0x102e8683u ? 38u : (a0) == 0x102e8693u ? 39u : (a0) == 0x102e869au ? 40u : (a0) == 0x102e86a7u ? 41u : (a0) == 0x102e86adu ? 42u : (a0) == 0x102e86b3u ? 43u : (a0) == 0x102e86b6u ? 44u : (a0) == 0x102e86bcu ? 45u : (a0) == 0x102e86c2u ? 46u : (a0) == 0x102e86c5u ? 47u : (a0) == 0x102e86cau ? 48u : (a0) == 0x102e86d6u ? 49u : (a0) == 0x102e86ddu ? 50u : (a0) == 0x102e86eau ? 51u : (a0) == 0x102e86fbu ? 52u : (a0) == 0x102e86fdu ? 53u : (a0) == 0x102e8709u ? 54u : (a0) == 0x102e870du ? 55u : (a0) == 0x102e8712u ? 56u : (a0) == 0x102e8713u ? 57u : 0u), (a1), (a2), (uintptr_t)(uintptr_t)(a3), (a4), (a5), (a6), (struct o_102e84df_7 *)(uintptr_t)(a7), (struct o_n22840 ***)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (uintptr_t)(uintptr_t)(a11), (struct o_n22840 **)(uintptr_t)(a12), (uintptr_t)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20))))
