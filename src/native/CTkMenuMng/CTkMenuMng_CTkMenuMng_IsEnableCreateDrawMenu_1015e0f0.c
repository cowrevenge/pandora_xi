/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1015e0f0 */
#define XI_TYPED
#include "CTkMenuMng_CTkMenuMng_IsEnableCreateDrawMenu_1015e0f0.h"
#include "CTkMenuMng_fn_10087070_10087070.h"
#include "CTkMenuMng_fn_10126510_10126510.h"
#include "CTkMenuMng_fn_10126550_10126550.h"
#include "fn_10312980_10312980.h"

uintptr_t CTkMenuMng_CTkMenuMng_IsEnableCreateDrawMenu(uint32_t pnx_entry, struct o_1015e0f0_1 *self, uintptr_t arg1, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uint32_t in_zf, struct o_1015e0f0_1 *machine_ebp, uintptr_t machine_ebx, struct o_1015e0f0_11 *machine_edi, uintptr_t machine_esi, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_24 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_1011aaf0_v19 **)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6732 l_24;
    struct o_10005a40_v6732 l_20;
    struct o_10005a40_v6732 l_1c;
    struct o_10005a40_v6732 l_18;
    struct o_10005a40_v6732 l_14;
    struct o_10005a40_v6732 l_10;
    struct o_10005a40_v6146 l_c;
    struct o_1011aaf0_v19 *l_8;
    struct o_10005a40_v6146 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t eax;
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
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    struct o_1008db40_v808 *t12;
    uintptr_t t13;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uint32_t t5;
    uint32_t t6;
    uintptr_t t7;
    uintptr_t t8;
    struct o_1011ab50_v4 *t9;
    uint32_t zf;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            self = machine_ebp;
            esi = machine_esi;
            in_edi = (uintptr_t)machine_edi;
            zf = in_zf;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_esi = l_14.f_0;
            goto E_1015e112;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            zf = in_zf;
            loc_8 = (uintptr_t)l_8;
            goto E_1015e11f;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            zf = in_zf;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = (uintptr_t)l_8;
            loc_4 = l_4.f_0;
            goto E_1015e123;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            zf = in_zf;
            goto E_1015e13b;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            zf = in_zf;
            goto E_1015e147;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            zf = in_zf;
            goto E_1015e156;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            zf = in_zf;
            goto E_1015e163;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            zf = in_zf;
            goto E_1015e171;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            zf = in_zf;
            goto E_1015e17f;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            zf = in_zf;
            goto E_1015e188;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            zf = in_zf;
            goto E_1015e18d;
        case 12:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            zf = in_zf;
            goto E_1015e198;
        case 13:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            zf = in_zf;
            goto E_1015e1a3;
        case 14:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            zf = in_zf;
            goto E_1015e1ad;
        case 15:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            zf = in_zf;
            goto E_1015e1b6;
        case 16:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            zf = in_zf;
            goto E_1015e1b9;
        case 17:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            zf = in_zf;
            goto E_1015e1c1;
        case 18:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            zf = in_zf;
            loc_8 = (uintptr_t)l_8;
            goto E_1015e1d0;
        case 19:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            zf = in_zf;
            goto E_1015e1eb;
        case 20:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            zf = in_zf;
            goto E_1015e1ef;
        case 21:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            zf = in_zf;
            goto E_1015e1f1;
        case 22:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            zf = in_zf;
            goto E_1015e1f5;
        case 23:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            zf = in_zf;
            goto E_1015e1fa;
        case 24:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            zf = in_zf;
            goto E_1015e1fc;
        case 25:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            zf = in_zf;
            goto E_1015e201;
        case 26:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            zf = in_zf;
            goto E_1015e203;
        case 27:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            zf = in_zf;
            goto E_1015e20f;
        case 28:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            zf = in_zf;
            goto E_1015e213;
        case 29:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            zf = in_zf;
            goto E_1015e215;
        case 30:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            zf = in_zf;
            goto E_1015e21a;
        case 31:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            zf = in_zf;
            goto E_1015e21c;
        case 32:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            zf = in_zf;
            goto E_1015e221;
        case 33:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            zf = in_zf;
            goto E_1015e223;
        case 34:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            zf = in_zf;
            goto E_1015e225;
        case 35:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            zf = in_zf;
            goto E_1015e227;
        case 36:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            zf = in_zf;
            loc_8 = (uintptr_t)l_8;
            goto E_1015e229;
        case 37:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            zf = in_zf;
            loc_8 = (uintptr_t)l_8;
            goto E_1015e22b;
        case 38:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            zf = in_zf;
            loc_8 = (uintptr_t)l_8;
            goto E_1015e23c;
        case 39:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            zf = in_zf;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = (uintptr_t)l_8;
            loc_4 = l_4.f_0;
            goto E_1015e23d;
        default:
            break;
    }
    l_c.f_0 = in_ebx;
    l_10.f_0 = in_ebp;
    l_14.f_0 = in_esi;
    t1 = ((struct o_10001240_v326 *)g_10456a28)->f_0;
    l_4.f_0 = t1;
    if (g_103722d8.a_0[0].f_0 == 0u)
    {
        eax = ((uint32_t)g_10456a28 & 0xffffff00u) | g_103722d8.a_0[0].f_0;
        ebx = (uint32_t)in_ebx & 0xffffff00u;
        edi = in_edi;
        loc_c = in_ebx;
        loc_10 = in_ebp;
        loc_14 = in_esi;
        goto L_1015e23d;
    }
    esi = t1;
    loc_4 = t1;
E_1015e112:;
    l_18.f_0 = in_edi;
    eax = (uintptr_t)(&g_103722d8);
    edx = in_edx;
    ebx = (uint32_t)in_ebx & 0xffffff00u;
    edi = (uintptr_t)(((struct o_10372300 *)&g_103722d8.a_0[0].f_28));
    loc_c = in_ebx;
    loc_10 = in_ebp;
    loc_14 = in_esi;
    loc_18 = in_edi;
L_1015e123:;
E_1015e123:;
    l_1c.f_0 = 0x10u;
    l_20.f_0 = arg1;
    l_24.f_0 = eax;
    *out_eax = eax;
    *out_ecx = arg1;
    *out_edx = edx;
    t2 = fn_10312980((struct x_menu_conf1 *)eax, (void *)arg1, 0x10u, 0u);
    t3 = (*out_ecx);
    t4 = (*out_edx);
    if (t2 != 0)
    {
        ecx = t3;
        edx = t4;
        goto L_1015e22b;
    }
    eax = t2;
    ecx = t3;
    edx = t4;
E_1015e13b:;
    if ((uint32_t)esi > 0xe0u)
    {
        goto L_1015e22b;
    }
E_1015e147:;
    t5 = g_1015e248[g_1015e260[(int32_t)((uint32_t)esi)]];
    edx = g_1015e260[(int32_t)((uint32_t)esi)];
    switch (t5 - 0)
    {
        case 0x1015e156u:
            goto L_1015e156;
        case 0x1015e203u:
            goto L_1015e203;
        case 0x1015e215u:
            goto L_1015e215;
        case 0x1015e21cu:
            goto L_1015e21c;
        case 0x1015e223u:
            goto L_1015e223;
        case 0x1015e22bu:
            goto L_1015e22b;
        default:
            XI_TRAP(0u, "switch");
    }
    return 0;
L_1015e11f:;
E_1015e11f:;
    esi = l_4.f_0;
    loc_c = l_c.f_0;
    loc_10 = l_10.f_0;
    loc_14 = l_14.f_0;
    loc_4 = l_4.f_0;
    loc_18 = l_18.f_0;
    goto L_1015e123;
L_1015e156:;
E_1015e156:;
    if (g_104dfd98 == 0)
    {
        goto L_1015e22b;
    }
    eax = g_104dfd98;
E_1015e163:;
    if (self->f_ae != 0u)
    {
        eax = ((uint32_t)eax & 0xffffff00u) | self->f_ae;
        goto L_1015e223;
    }
    eax = ((uint32_t)eax & 0xffffff00u) | self->f_ae;
E_1015e171:;
    l_1c.f_0 = 0u;
    *out_ecx = (uintptr_t)((void *)ecx);
    *out_edx = edx;
    t6 = (uint32_t)CTkMenuMng_fn_10087070((uintptr_t)((void *)(*out_ecx)), 0u, eax, (*out_edx), out_ecx, out_edx);
    t7 = (*out_ecx);
    t8 = (*out_edx);
    if (((uint8_t)t6) == 0u)
    {
        ecx = t7;
        edx = t8;
        goto L_1015e18d;
    }
    ecx = t7;
    edx = t8;
E_1015e17f:;
    if ((((struct o_1015e0f0_v360 *)edi)->f_0_1 & 4u) == 0u)
    {
        goto L_1015e22b;
    }
E_1015e188:;
L_1015e229:;
E_1015e229:;
    ebx = ((uint32_t)ebx & 0xffffff00u) | 1u;
L_1015e22b:;
E_1015e22b:;
    if (((struct o_1015e0f0_v362 *)edi)->f_4 != 0u)
    {
        eax = (uintptr_t)(&((struct o_1015e0f0_v362 *)edi)->f_4);
        edi = (uintptr_t)((((struct o_1015e0f0_v362 *)edi) + (1)));
        goto L_1015e11f;
    }
    eax = (uintptr_t)(&((struct o_1015e0f0_v362 *)edi)->f_4);
E_1015e23c:;
    edi = l_18.f_0;
    loc_c = l_c.f_0;
    loc_10 = l_10.f_0;
    loc_14 = l_14.f_0;
L_1015e23d:;
E_1015e23d:;
    *out_ebx = loc_c;
    *out_esi = loc_14;
    *out_edi = edi;
    *out_ebp = loc_10;
    return ((uint32_t)eax & 0xffffff00u) | ((uint8_t)ebx);
L_1015e18d:;
E_1015e18d:;
    if (!(((struct o_1015e0f0_v360 *)edi)->f_0_1 & 1u))
    {
        ecx = ((uint32_t)ecx & 0xffffff00u) | ((struct o_1015e0f0_v360 *)edi)->f_0_1;
        goto L_1015e22b;
    }
    ecx = ((uint32_t)ecx & 0xffffff00u) | ((struct o_1015e0f0_v360 *)edi)->f_0_1;
E_1015e198:;
    if (((int8_t)((uintptr_t *)edi)[-1]) < 0)
    {
        edx = ((uintptr_t *)edi)[-1];
        goto L_1015e229;
    }
    edx = ((uintptr_t *)edi)[-1];
E_1015e1a3:;
    if (g_1057876c == 0)
    {
        goto L_1015e22b;
    }
    esi = g_1057876c;
E_1015e1ad:;
    if (((struct o_10157620_0 *)esi)->f_68 == 1u)
    {
        goto L_1015e1fc;
    }
    eax = ((struct o_10157620_0 *)esi)->f_68 - 1u;
E_1015e1b6:;
    if (eax == 1u)
    {
        goto L_1015e1f5;
    }
    eax = (uint32_t)eax - 1u;
E_1015e1b9:;
    if (((uint32_t)edx & 0x40000u) == 0u)
    {
        goto L_1015e229;
    }
E_1015e1c1:;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t9 = (CTkMenuMng_fn_10126510((struct o_1000d400_0 *)self, &pnx_callee_eax), ((struct o_1011ab50_v4 *)pnx_callee_eax));
    }
    t10 = (*out_ecx);
    t11 = (*out_edx);
    l_8 = (struct o_1011aaf0_v19 *)t9;
    if (t9 == 0)
    {
        ecx = t10;
        edx = t11;
        goto L_1015e229;
    }
    edx = t11;
    loc_8 = (uintptr_t)t9;
L_1015e1d0:;
E_1015e1d0:;
    l_1c.f_0 = (uintptr_t)(&l_8);
    *out_eax = (uintptr_t)(&l_8);
    t12 = ((struct o_1008db40_v808 *)CTkMenuMng_fn_10126550(&l_8, edx));
    t13 = (*out_edx);
    if ((t12->f_34 & 0x20000u) != 0u)
    {
        eax = (uintptr_t)l_8;
        ecx = t12->f_34;
        edx = t13;
        goto L_1015e1f1;
    }
    eax = (uintptr_t)l_8;
    ecx = t12->f_34;
    edx = t13;
E_1015e1eb:;
    if (eax != 0)
    {
        loc_8 = (uintptr_t)l_8;
        goto L_1015e1d0;
    }
E_1015e1ef:;
    goto L_1015e229;
L_1015e1f1:;
E_1015e1f1:;
    zf = eax == 0;
L_1015e227:;
E_1015e227:;
    if (!zf)
    {
        goto L_1015e22b;
    }
    goto L_1015e229;
L_1015e1f5:;
E_1015e1f5:;
    if (((uint32_t)ecx & 0x10u) == 0u)
    {
        goto L_1015e22b;
    }
E_1015e1fa:;
    goto L_1015e229;
L_1015e1fc:;
E_1015e1fc:;
    if (((uint32_t)ecx & 0x20u) == 0u)
    {
        goto L_1015e22b;
    }
E_1015e201:;
    goto L_1015e229;
L_1015e203:;
E_1015e203:;
    if (self->f_ae != 0u)
    {
        eax = ((uint32_t)eax & 0xffffff00u) | ((struct o_1015e0f0_v360 *)edi)->f_0_1;
        goto L_1015e225;
    }
    eax = ((uint32_t)eax & 0xffffff00u) | ((struct o_1015e0f0_v360 *)edi)->f_0_1;
E_1015e20f:;
    if (((uint32_t)eax & 0x40u) == 0u)
    {
        goto L_1015e22b;
    }
E_1015e213:;
    goto L_1015e229;
L_1015e215:;
E_1015e215:;
    if ((((struct o_1015e0f0_v360 *)edi)->f_0_1 & 8u) == 0u)
    {
        goto L_1015e22b;
    }
E_1015e21a:;
    goto L_1015e229;
L_1015e21c:;
E_1015e21c:;
    if (!(((struct o_1015e0f0_v360 *)edi)->f_0_1 & 1u))
    {
        goto L_1015e22b;
    }
E_1015e221:;
    goto L_1015e229;
L_1015e223:;
E_1015e223:;
    eax = ((uint32_t)eax & 0xffffff00u) | ((struct o_1015e0f0_v360 *)edi)->f_0_1;
L_1015e225:;
E_1015e225:;
    zf = ((uint8_t)(((uint8_t)eax) - 0xffu)) == 0u;
    goto L_1015e227;
    return 0u;
}

#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_20
#undef l_24
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkMenuMng_CTkMenuMng_IsEnableCreateDrawMenu(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20) ((uint32_t)(uintptr_t)(XI_SP(a13) CTkMenuMng_CTkMenuMng_IsEnableCreateDrawMenu(((a0) == 0x1015e112u ? 1u : (a0) == 0x1015e11fu ? 2u : (a0) == 0x1015e123u ? 3u : (a0) == 0x1015e13bu ? 4u : (a0) == 0x1015e147u ? 5u : (a0) == 0x1015e156u ? 6u : (a0) == 0x1015e163u ? 7u : (a0) == 0x1015e171u ? 8u : (a0) == 0x1015e17fu ? 9u : (a0) == 0x1015e188u ? 10u : (a0) == 0x1015e18du ? 11u : (a0) == 0x1015e198u ? 12u : (a0) == 0x1015e1a3u ? 13u : (a0) == 0x1015e1adu ? 14u : (a0) == 0x1015e1b6u ? 15u : (a0) == 0x1015e1b9u ? 16u : (a0) == 0x1015e1c1u ? 17u : (a0) == 0x1015e1d0u ? 18u : (a0) == 0x1015e1ebu ? 19u : (a0) == 0x1015e1efu ? 20u : (a0) == 0x1015e1f1u ? 21u : (a0) == 0x1015e1f5u ? 22u : (a0) == 0x1015e1fau ? 23u : (a0) == 0x1015e1fcu ? 24u : (a0) == 0x1015e201u ? 25u : (a0) == 0x1015e203u ? 26u : (a0) == 0x1015e20fu ? 27u : (a0) == 0x1015e213u ? 28u : (a0) == 0x1015e215u ? 29u : (a0) == 0x1015e21au ? 30u : (a0) == 0x1015e21cu ? 31u : (a0) == 0x1015e221u ? 32u : (a0) == 0x1015e223u ? 33u : (a0) == 0x1015e225u ? 34u : (a0) == 0x1015e227u ? 35u : (a0) == 0x1015e229u ? 36u : (a0) == 0x1015e22bu ? 37u : (a0) == 0x1015e23cu ? 38u : (a0) == 0x1015e23du ? 39u : 0u), (struct o_1015e0f0_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (a8), (struct o_1015e0f0_1 *)(uintptr_t)(a9), (uintptr_t)(uintptr_t)(a10), (struct o_1015e0f0_11 *)(uintptr_t)(a11), (uintptr_t)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20))))
