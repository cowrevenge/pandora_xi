/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101e7980 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "YkWndConquestMain_Open_101e7980.h"
#include "CMoResource_ReleaseChain_10071ec0.h"
#include "CTkMenuMng_CTkMenuMng_CloseDrawMenu_1015e6e0.h"
#include "CTkMenuMng_CreateDrawMenu_1015e350.h"
#include "ChatLog_AddMessage7Code37B_10129e30.h"
#include "StringPageDestroyAll_10152f20.h"
#include "YkCommon_LoadMenuShapeFile_101cc620.h"
#include "YkWindows_UpdateScreenTransform_101ee040.h"
#include "YkWndConquestMain_Close_101e6ca0.h"
#include "YkWndConquestMain_Open_step_OnZoneChange_101e8c00.h"
#include "YkWndImage_SetAnimeCursor_101efc60.h"
#include "YkWndImage_SetPosAuto_101ef990.h"
#include "YmResource_fn_10071050_10071050.h"
#include "get_font_by_index_101c8c30.h"

void YkWndConquestMain_Open(uint32_t pnx_entry, uintptr_t self, uintptr_t arg2, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uint32_t in_esi, uint32_t in_zf, uintptr_t machine_ebp, uintptr_t machine_ebx, uint32_t machine_edi, uintptr_t machine_esi, uintptr_t arg_0x4, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_28 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(float *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(float *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(uintptr_t *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6732 l_28;
    struct o_100013c0_t3 l_24;
    struct o_10005a40_v6732 l_20;
    struct o_10005a40_v6732 l_1c;
    float l_18;
    float l_14;
    struct o_10005a40_v6146 l_10;
    struct o_100013c0_t3 l_c;
    struct o_10005a40_v6146 l_8;
    uintptr_t l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    double d21;
    double d32;
    double d35;
    double d39;
    double d40;
    double d41;
    double d58;
    uintptr_t eax;
    uintptr_t ebp;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t loc_10;
    uintptr_t loc_14;
    uintptr_t loc_4;
    uintptr_t loc_8;
    uint32_t loc_c;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uint32_t t12;
    uintptr_t t13;
    uint32_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uint32_t t17;
    uintptr_t t18;
    uintptr_t t19;
    uintptr_t t2;
    uintptr_t t20;
    uintptr_t t22;
    uintptr_t t23;
    uint32_t t24;
    uint32_t t25;
    uint32_t t26;
    uint32_t t27;
    uintptr_t t28;
    uint32_t t29;
    uintptr_t t3;
    uint32_t t30;
    uintptr_t t31;
    uint32_t t33;
    uint32_t t34;
    uint32_t t36;
    uint32_t t37;
    uint32_t t38;
    struct x_XiDateTime *t4;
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
    uint32_t t54;
    uint32_t t55;
    uint32_t t56;
    uint32_t t57;
    uintptr_t t59;
    uintptr_t t6;
    uint32_t t60;
    uintptr_t t61;
    uintptr_t t62;
    uintptr_t t63;
    uintptr_t t64;
    uintptr_t t65;
    uintptr_t t66;
    uintptr_t t67;
    uintptr_t t68;
    uintptr_t t69;
    uintptr_t t7;
    uintptr_t t70;
    uintptr_t t71;
    uintptr_t t72;
    uintptr_t t73;
    uintptr_t t74;
    uintptr_t t75;
    uintptr_t t8;
    uint32_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            self = (*out_ecx);
            in_edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_101e7992;
        case 2:
            eax = (*out_eax);
            self = (*out_ecx);
            in_edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = l_4;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_101e799b;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_14 = *(uint32_t *)&l_14;
            goto E_101e79ae;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_14 = *(uint32_t *)&l_14;
            goto E_101e79b2;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_14 = *(uint32_t *)&l_14;
            goto E_101e79bf;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            loc_14 = *(uint32_t *)&l_14;
            goto E_101e79d3;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            loc_14 = *(uint32_t *)&l_14;
            goto E_101e79dc;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi - 0x158u;
            goto E_101e79fa;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi - 0x158u;
            goto E_101e7a04;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_101e7a1f;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            in_ebp = *(uint32_t *)&l_14;
            *out_ebp = *(uint32_t *)&l_14;
            goto E_101e7a4f;
        case 12:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            in_ebp = *(uint32_t *)&l_14;
            *out_ebp = *(uint32_t *)&l_14;
            goto E_101e7a69;
        case 13:
            eax = (*out_eax);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            in_ebp = *(uint32_t *)&l_14;
            *out_ebp = *(uint32_t *)&l_14;
            goto E_101e7a87;
        case 14:
            eax = (*out_eax);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            in_ebp = *(uint32_t *)&l_14;
            *out_ebp = *(uint32_t *)&l_14;
            goto E_101e7a8e;
        case 15:
            eax = (*out_eax);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            in_ebp = *(uint32_t *)&l_14;
            *out_ebp = *(uint32_t *)&l_14;
            goto E_101e7ac1;
        case 16:
            eax = (*out_eax);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            in_ebp = *(uint32_t *)&l_14;
            *out_ebp = *(uint32_t *)&l_14;
            goto E_101e7aef;
        case 17:
            eax = (*out_eax);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            in_ebp = *(uint32_t *)&l_14;
            *out_ebp = *(uint32_t *)&l_14;
            goto E_101e7b1f;
        case 18:
            eax = (*out_eax);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            in_ebp = *(uint32_t *)&l_14;
            *out_ebp = *(uint32_t *)&l_14;
            goto E_101e7b4e;
        case 19:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            in_ebp = *(uint32_t *)&l_14;
            *out_ebp = *(uint32_t *)&l_14;
            goto E_101e7b5d;
        case 20:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_ebp = *(uint32_t *)&l_14;
            *out_ebp = *(uint32_t *)&l_14;
            goto E_101e7b63;
        case 21:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_ebp = *(uint32_t *)&l_14;
            *out_ebp = *(uint32_t *)&l_14;
            goto E_101e7b7a;
        case 22:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_ebp = *(uint32_t *)&l_14;
            *out_ebp = *(uint32_t *)&l_14;
            goto E_101e7b84;
        case 23:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_ebp = *(uint32_t *)&l_14;
            *out_ebp = *(uint32_t *)&l_14;
            goto E_101e7b94;
        case 24:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_ebp = *(uint32_t *)&l_14;
            *out_ebp = *(uint32_t *)&l_14;
            goto E_101e7b9a;
        case 25:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_ebp = *(uint32_t *)&l_14;
            *out_ebp = *(uint32_t *)&l_14;
            goto E_101e7b9f;
        case 26:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_ebp = *(uint32_t *)&l_14;
            *out_ebp = *(uint32_t *)&l_14;
            goto E_101e7ba5;
        case 27:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_ebp = *(uint32_t *)&l_14;
            *out_ebp = *(uint32_t *)&l_14;
            goto E_101e7bb5;
        case 28:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_ebp = *(uint32_t *)&l_14;
            *out_ebp = *(uint32_t *)&l_14;
            goto E_101e7bb8;
        case 29:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_ebp = *(uint32_t *)&l_14;
            *out_ebp = *(uint32_t *)&l_14;
            goto E_101e7bc5;
        case 30:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_ebp = *(uint32_t *)&l_14;
            *out_ebp = *(uint32_t *)&l_14;
            goto E_101e7bd0;
        case 31:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_ebp = *(uint32_t *)&l_14;
            *out_ebp = *(uint32_t *)&l_14;
            goto E_101e7bdf;
        case 32:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_101e7d74;
        case 33:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_101e7dc8;
        case 34:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_101e7dcf;
        case 35:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_14 = *(uint32_t *)&l_14;
            goto E_101e7de6;
        case 36:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_101e7e03;
        case 37:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_101e7e1c;
        case 38:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_101e7e35;
        case 39:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_101e7e4e;
        case 40:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_101e7e58;
        case 41:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4;
            goto E_101e7e68;
        default:
            break;
    }
    l_4 = self;
    l_8.f_0 = in_ebx;
    l_c.f_0 = in_esi;
    l_10.f_0 = in_edi;
    if (((int32_t)arg_0x4) < 0)
    {
        loc_4 = self;
        loc_8 = in_ebx;
        loc_c = in_esi;
        loc_10 = in_edi;
        goto L_101e7e68;
    }
    ebx = arg_0x4;
E_101e7992:;
    if (((int32_t)ebx) >= 4)
    {
        loc_4 = self;
        loc_8 = in_ebx;
        loc_c = in_esi;
        loc_10 = in_edi;
        goto L_101e7e68;
    }
E_101e799b:;
    *(uint32_t *)&l_14 = 0u;
    *(uint32_t *)&l_18 = (uint32_t)arg2;
    *out_eax = arg2;
    *out_edx = in_edx;
    t1 = YkWndConquestMain_Close(arg2, 0u);
    t2 = (*out_edx);
    if (((uint8_t)t1) != 0u)
    {
        edx = t2;
    }
    else
    {
        eax = t1;
        edx = t2;
    E_101e79ae:;
        if (ebx == 0)
        {
        E_101e79b2:;
            *(uint32_t *)&l_14 = 0x7bu;
            *out_ebx = ebx;
            *out_edx = edx;
            (XI_AT(-24) ChatLog_AddMessage7Code37B((uintptr_t)g_10578158, 0u, 0u, 0u, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), 0u, 0u, 0u, in_zf, 0x7bu, 0x7bu >> 8, 0x7bu >> 16, &pnx_callee_eax, out_edx));
            t3 = (*out_edx);
            edx = t3;
        }
    }
E_101e79bf:;
    l_4 = self + 0x158u;
    if (((struct o_101e7980_1 *)self)->f_158 == 0u)
    {
        eax = ((struct o_101e7980_1 *)self)->f_158;
        goto L_101e79dc;
    }
    eax = ((struct o_101e7980_1 *)self)->f_158;
E_101e79d3:;
    if (((struct o_100013c0_t3 *)eax)->f_0 != 0u)
    {
        loc_4 = self + 0x158u;
        loc_8 = l_8.f_0;
        loc_c = l_c.f_0;
        loc_10 = l_10.f_0;
        goto L_101e7e68;
    }
L_101e79dc:;
E_101e79dc:;
    ((struct o_101e7980_1 *)self)->f_160 = ebx;
    *(uint32_t *)&l_14 = (uint32_t)(self + 0x158u);
    t4 = (struct x_XiDateTime *)((struct x_XiDateTime *)(((uint16_t *)&g_1037f448.p_c)[(int32_t)((uint32_t)ebx)]));
    *(uint32_t *)&l_18 = (uint32_t)(uintptr_t)t4;
    *out_eax = eax;
    *out_edx = edx;
    t5 = (uint32_t)(XI_AT(-28) YkCommon_LoadMenuShapeFile((uintptr_t)t4, (uintptr_t)t4, self + 0x158u, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), 0u, &pnx_callee_eax, out_edx));
    t6 = (*out_edx);
    if (t5 != 0u)
    {
        eax = t5;
        goto L_101e7a1f;
    }
    edx = t6;
E_101e79fa:;
    if (((struct o_101e7980_1 *)self)->f_158 == 0u)
    {
        loc_4 = l_4;
        loc_8 = l_8.f_0;
        loc_c = l_c.f_0;
        loc_10 = l_10.f_0;
        goto L_101e7e68;
    }
    eax = ((struct o_101e7980_1 *)self)->f_158;
E_101e7a04:;
    *out_eax = (uintptr_t)((struct o_10005a40_v6732 *)eax);
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t7 = (XI_AT(-20) CMoResource_ReleaseChain(0u, (struct o_10071ec0_1 *)((struct o_10005a40_v6732 *)eax)->f_0, (*out_edi), (*out_edx), (*out_esi), (struct o_10071ec0_1 *)(*out_esi), &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t8 = (*out_edx);
    {
        *out_ecx = self + 0x158u;
        (XI_AT(-20) YmResource_fn_10071050((*out_eax), (*out_edi), (*out_esi), out_ecx, out_edx));
    }
    ((struct o_101e7980_1 *)self)->f_158 = 0u;
    *out_ebx = l_8.f_0;
    *out_esi = l_c.f_0;
    *out_edi = l_10.f_0;
    *out_ebp = in_ebp;
    return;
L_101e7a1f:;
E_101e7a1f:;
    *(uint32_t *)&l_14 = 2u;
    t9 = ((struct o_100013c0_v109 *)eax)->f_0->f_0;
    t10 = (uintptr_t)((struct o_100013c0_v109 *)eax)->f_0;
    *(uintptr_t *)((unsigned char *)self + XI_BY(0x8c, 0x118)) = self + 0x154u;
    ((struct o_101e7980_1 *)self)->f_154 = t9;
    ((struct o_101e7980_1 *)self)->a_0_148[0].f_78_2 = (uint16_t)1u;
    *out_eax = t9;
    t11 = (get_font_by_index(2u, &pnx_callee_eax), pnx_callee_eax);
    *(uint32_t *)&l_14 = (uint32_t)in_ebp;
    eax = t11;
    ecx = (uintptr_t)(&g_10381e10);
    edx = self + 0xf4u;
L_101e7a4f:;
E_101e7a4f:;
    t12 = (*((uint32_t **)eax))[(int32_t)((uint32_t)((int16_t)((struct o_1002ce20_v823 *)ecx)->f_0_2))];
    ((struct o_1000fdc0_v40 *)edx)->f_0 = t12;
    if ((uintptr_t)(((unsigned char *)((struct o_1002ce20_v823 *)ecx) + 2)) < (uintptr_t)(&g_10381e40))
    {
        ecx = (uintptr_t)(((unsigned char *)((struct o_1002ce20_v823 *)ecx) + 2));
        edx = (uintptr_t)(&((struct o_1000fdc0_v40 *)edx)->p_4);
        goto L_101e7a4f;
    }
    edx = (uintptr_t)(&((struct o_1000fdc0_v40 *)edx)->p_4);
E_101e7a69:;
    t13 = ((struct o_101e7980_1 *)self)->f_160;
    ((struct o_101e7980_1 *)self)->a_0_148[0].f_84_4 = self + 0xf4u;
    ((struct o_101e7980_1 *)self)->a_0_148[0].f_74_2 = (uint16_t)0x18u;
    if ((uint32_t)t13 > 3u)
    {
        goto L_101e7b4e;
    }
    eax = t13;
E_101e7a87:;
    switch ((uint32_t)eax)
    {
        case 0:
            goto L_101e7a8e;
        case 1:
            goto L_101e7ac1;
        case 2:
            goto L_101e7aef;
        case 3:
            goto L_101e7b1f;
        default:
            XI_TRAP(0u, "switch");
    }
    return;
L_101e7a8e:;
E_101e7a8e:;
    ((struct o_101e7980_1 *)self)->f_15c = (struct o_101e6d80_v13 *)(&g_1037fcd0);
    ((struct o_101e7980_1 *)self)->f_164 = (uint16_t)4u;
    ((struct o_101e7980_1 *)self)->f_166 = (uint16_t)0x17u;
    ((struct o_101e7980_1 *)self)->f_168 = (uint16_t)0xa9u;
    ((struct o_101e7980_1 *)self)->f_16a = (uint16_t)4u;
L_101e7b4e:;
E_101e7b4e:;
    if (((int16_t)((struct o_101e7980_1 *)self)->f_168) <= 0)
    {
        ecx = 0x18u;
        edi = self + 0xf4u;
    }
    else
    {
    E_101e7b5d:;
        ecx = 0u;
        ebx = arg_0x4;
        ebp = 0u;
    L_101e7b63:;
    E_101e7b63:;
        if ((*(uint8_t *)XI_NARROW((intptr_t)(int32_t)(*(uint32_t *)&(*(uint8_t *)((unsigned char *)(((struct o_101e7980_1 *)self)->f_15c) + 28 + ((int32_t)((uint32_t)ecx)) * XI_BY(1, 5)))) + 6)) & 0xfu != ebx)
        {
            edi = *(uint32_t *)&(*(uint8_t *)((unsigned char *)(((struct o_101e7980_1 *)self)->f_15c) + 28 + ((int32_t)((uint32_t)ecx)) * XI_BY(1, 5)));
        }
        else
        {
            eax = (uintptr_t)(((unsigned char *)(((struct o_101e7980_1 *)self)->f_15c) + ((int32_t)((uint32_t)ecx))));
            edx = (*(uint8_t *)XI_NARROW((intptr_t)(int32_t)(*(uint32_t *)&(*(uint8_t *)((unsigned char *)(((struct o_101e7980_1 *)self)->f_15c) + 28 + ((int32_t)((uint32_t)ecx)) * XI_BY(1, 5)))) + 6)) & 0xfu;
            edi = *(uint32_t *)&(*(uint8_t *)((unsigned char *)(((struct o_101e7980_1 *)self)->f_15c) + 28 + ((int32_t)((uint32_t)ecx)) * XI_BY(1, 5)));
        E_101e7b7a:;
            if (((struct o_10023bd0_v525 *)edi)->f_2 != 0xffffu)
            {
                edx = ((uint32_t)edx & 0xffff0000u) | ((struct o_10023bd0_v525 *)edi)->f_2;
            E_101e7b94:;
                if (((uint16_t)edx) != 0xfffeu)
                {
                    goto L_101e7b9f;
                }
            E_101e7b9a:;
                *((uint8_t *)eax) = (uint8_t)((*((uint8_t *)eax)) | 1u);
            L_101e7bb8:;
            E_101e7bb8:;
                t15 = (uintptr_t)((struct o_101e7980_1 *)self)->f_15c;
                *(uint8_t *)(ecx + t15) = (uint8_t)((*(uint8_t *)(ecx + t15)) | 0x20u);
            }
            else
            {
            E_101e7b84:;
                *((uint8_t *)eax) = (uint8_t)((*((uint8_t *)eax)) | 1u);
                *(uint8_t *)((unsigned char *)(((struct o_101e7980_1 *)self)->f_15c) + ((int32_t)((uint32_t)ecx))) = (uint8_t)((*(uint8_t *)((unsigned char *)(((struct o_101e7980_1 *)self)->f_15c) + ((int32_t)((uint32_t)ecx)))) & 0xdfu);
            }
        L_101e7bc5:;
        E_101e7bc5:;
            *(uint8_t *)((unsigned char *)(((struct o_101e7980_1 *)self)->f_15c) + 5 + ((int32_t)((uint32_t)ecx))) = (uint8_t)0u;
        }
    E_101e7bd0:;
        if (((int32_t)((uint32_t)ebp + 1u)) < ((int16_t)((struct o_101e7980_1 *)self)->f_168))
        {
            ecx = (uint32_t)ecx + 0x20u;
            ebp = (uint32_t)ebp + 1u;
            goto L_101e7b63;
        }
        ecx = (uint32_t)ecx + 0x20u;
        edx = (uint32_t)((int16_t)((struct o_101e7980_1 *)self)->f_168);
    }
E_101e7bdf:;
    t16 = (uintptr_t)((struct o_101e7980_1 *)self)->f_15c;
    t17 = ((struct o_101e7980_1 *)self)->f_168;
    ((struct o_101e7980_1 *)self)->a_0_148[1].f_0_4 = t16;
    ((struct o_101e7980_1 *)self)->a_0_148[0].f_7a_2 = (uint16_t)((uint16_t)t17);
    *(uint32_t *)&l_18 = (uint32_t)arg2;
    ((struct o_101e7980_1 *)self)->f_174 = arg2;
    (XI_AT(-28) YkWndConquestMain_Open_step_OnZoneChange((struct o_101e8c00_0 *)self, (*out_edx), arg2, out_ecx, out_edx));
    ((struct o_101e7980_1 *)self)->a_0_148[0].f_18_2 = (uint16_t)0xfff8u;
    ((struct o_101e7980_1 *)self)->a_0_148[0].f_1a_2 = (uint16_t)0xfff8u;
    t18 = (uint32_t)((int16_t)((uint32_t)((struct o_106218b8 *)&g_10621838.a_7c[1])->f_0_4 - (uint32_t)((struct o_106218b4 *)&g_10621838.a_7c[0])->f_0_4));
    t19 = ((struct o_106218b8 *)&g_10621838.a_7c[1])->f_0_4;
    t20 = ((struct o_106218b4 *)&g_10621838.a_7c[0])->f_0_4;
    arg_0x4 = t18;
    d21 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)((int32_t)arg_0x4)) * ((double)g_1032ac88)) * ((double)g_10339c1c));
    ((struct o_101e7980_1 *)self)->f_68_4 = (float)((float)d21);
    ((struct o_101e7980_1 *)self)->a_0_148[0].f_58_4 = (float)((float)d21);
    *out_eax = t18;
    *out_edx = (uint32_t)t19 - (uint32_t)t20;
    t22 = YkWindows_UpdateScreenTransform((struct o_101ee040_0 *)self, 0u, pnx_st, pnx_top, pnx_fcw, (*out_eax));
    t23 = (*out_ecx);
    t24 = (uint32_t)(*out_edx);
    ((struct o_101e7980_1 *)self)->a_0_148[0].f_14_1 = (uint8_t)(((struct o_101e7980_1 *)self)->a_0_148[0].f_14_1 | 5u);
    ((struct o_101e7980_1 *)self)->a_0_148[1].f_e_1 = (uint8_t)1u;
    t25 = (uint32_t)((int16_t)((*((uint16_t *)((unsigned char *)&g_10621838.a_7c[1] + 2))) - (*((uint16_t *)((unsigned char *)&g_10621838.a_7c[0] + 2)))));
    t26 = *((uint16_t *)((unsigned char *)&g_10621838.a_7c[1] + 2));
    t27 = *((uint16_t *)((unsigned char *)&g_10621838.a_7c[0] + 2));
    t28 = ((struct o_106218b4 *)&g_10621838.a_7c[0])->f_0_4;
    arg_0x4 = t25;
    t29 = (uint32_t)((int16_t)((uint32_t)((struct o_106218b8 *)&g_10621838.a_7c[1])->f_0_4 - (uint32_t)t28));
    t30 = ((struct o_101e7980_1 *)self)->a_0_148[0].f_14_2;
    t31 = ((struct o_106218b8 *)&g_10621838.a_7c[1])->f_0_4;
    d32 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)g_10335310) * ((double)((int32_t)((uint32_t)arg_0x4)))) * ((double)g_1032dfb8));
    t33 = (uint32_t)arg_0x4;
    arg_0x4 = t29;
    t34 = (uint32_t)((int16_t)(t26 - t27));
    d35 = (double)g_1032ac88;
    t36 = (uint32_t)arg_0x4;
    arg_0x4 = t34;
    ((struct o_101e7980_1 *)self)->a_0_148[0].f_14_2 = (uint16_t)((uint16_t)((t30 & 0xffff00ffu) | (((t30 >> 8u) | 1u) << 8u)));
    t37 = (uint32_t)((int16_t)((uint32_t)t31 - (uint32_t)t28));
    t38 = (uint32_t)arg_0x4;
    d39 = xi_fr(pnx_fcw, ((double)((int32_t)t36)) - xi_fr(pnx_fcw, xi_fr(pnx_fcw, d35 * ((double)((int32_t)t36))) * ((double)g_10329ce8)));
    arg_0x4 = t37;
    d40 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)((int32_t)((uint32_t)arg_0x4))) * ((double)g_1032ac88)) * ((double)g_10331380));
    d41 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)((int32_t)t38)) * ((double)g_10335310)) * ((double)g_10339c18));
    ((struct o_101e7980_1 *)self)->f_44_4 = (float)((float)d40);
    ((struct o_101e7980_1 *)self)->a_0_148[0].f_48_4 = (float)((float)d41);
    ((struct o_101e7980_1 *)self)->f_4c_4 = (float)((float)d39);
    ((struct o_101e7980_1 *)self)->a_0_148[0].f_50_4 = (float)((float)xi_fr(pnx_fcw, ((double)((int32_t)t33)) - d32));
    t42 = *((uintptr_t *)&g_104e1958.a_0[0].p_3f4);
    ((struct o_100016c0_v725 *)t42)->f_88 = (uint8_t)0u;
    ((struct o_101e7980_1 *)self)->a_0_148[0].f_70_4 = 0x41700000u;
    *(uint32_t *)&l_18 = 0u;
    l_1c.f_0 = 0u;
    l_20.f_0 = 1u;
    l_24.f_0 = 1u;
    t43 = ((struct o_1004e8d0_v14020 *)g_1057823c)->f_8;
    l_28.f_0 = t43;
    *out_edx = t43;
    (XI_AT(-44) CTkMenuMng_CTkMenuMng_CloseDrawMenu((struct o_1015e6e0_0 *)(&g_10621838), 0u, 0u, (struct o_1015e6e0_3 *)t43, 1u, 1u, (*out_eax), (*out_edx), &pnx_callee_eax, out_ecx, out_edx));
    t44 = (*out_edx);
    *(uint32_t *)&l_18 = 0u;
    l_1c.f_0 = 0u;
    l_20.f_0 = 1u;
    l_24.f_0 = 1u;
    t45 = g_10578244->a_0[0].f_8_4;
    l_28.f_0 = t45;
    (XI_AT(-44) CTkMenuMng_CTkMenuMng_CloseDrawMenu((struct o_1015e6e0_0 *)(&g_10621838), 0u, 0u, (struct o_1015e6e0_3 *)t45, 1u, 1u, (*out_eax), (*out_edx), &pnx_callee_eax, out_ecx, out_edx));
    *(uint32_t *)&l_18 = 0u;
    l_1c.f_0 = 0u;
    l_20.f_0 = 1u;
    l_24.f_0 = 1u;
    t46 = ((struct o_10124bc0_v368 *)g_10578468)->a_0[0].f_8_4;
    l_28.f_0 = t46;
    *out_eax = t46;
    *out_edx = g_10578468;
    t47 = g_10578468;
    t48 = (XI_AT(-44) CTkMenuMng_CTkMenuMng_CloseDrawMenu((struct o_1015e6e0_0 *)(&g_10621838), 0u, 0u, (struct o_1015e6e0_3 *)t46, 1u, 1u, (*out_eax), (*out_edx), &pnx_callee_eax, out_ecx, out_edx));
    t49 = (*out_edx);
    *(uint32_t *)&l_18 = 0u;
    l_1c.f_0 = 1u;
    l_20.f_0 = (uintptr_t)(&g_10381ea8);
    *out_ebx = 0u;
    *out_edx = t49;
    {
        pnx_callee_eax = (*out_eax);
        (XI_AT(-36) CTkMenuMng_CreateDrawMenu(0u, (struct o_1015e350_1 *)(&g_10621838), 0u, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), in_zf, (*out_ebx), (struct o_1015e350_1 *)(*out_edi), (*out_esi), (uintptr_t)(&g_10381ea8), 1u, 0u, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t50 = (*out_ecx);
    t51 = (*out_edx);
    if ((*(struct o_n22449 **)((unsigned char *)self + XI_BY(0x8, 0x10))) == 0)
    {
        edx = t51;
        goto L_101e7e4e;
    }
    eax = (uintptr_t)(*(struct o_n22449 **)((unsigned char *)self + XI_BY(0x8, 0x10)));
    ecx = t50;
    edx = t51;
E_101e7d74:;
    *(uint32_t *)&l_14 = 0xau;
    *out_eax = eax;
    *out_edx = edx;
    t52 = (get_font_by_index(0xau, &pnx_callee_eax), pnx_callee_eax);
    t53 = (*out_edx);
    *(uint32_t *)&l_14 = (uint32_t)t52;
    {
        pnx_callee_esi = (*out_esi);
        (XI_AT(-24) YkWndImage_SetAnimeCursor((struct o_101efc60_0 *)self, t52, (*out_eax), out_ecx, out_edx, &pnx_callee_esi));
        t54 = 0u;
    }
    t55 = (uint32_t)((int16_t)((struct o_101e7980_1 *)self)->a_0_148[0].f_22_2);
    t56 = ((struct o_101e7980_1 *)self)->a_0_148[0].f_20_2;
    arg_0x4 = t55;
    t57 = (uint32_t)arg_0x4;
    arg_0x4 = (uint32_t)((int16_t)t56);
    l_14 = (float)((float)((double)((float)((double)((int32_t)t57)))));
    d58 = (double)((float)((double)((int32_t)((uint32_t)arg_0x4))));
    l_18 = (float)((float)d58);
    *out_edx = (uint32_t)((int16_t)t56);
    YkWndImage_SetPosAuto((struct o_101ef990_0 *)self, 0u, cow_f2bits(d58), cow_f2bits((double)((float)((double)((int32_t)t57)))), pnx_st, pnx_top, pnx_fcw, out_ecx, out_edx);
    t59 = (*out_edx);
    (*(struct o_n22449 **)((unsigned char *)self + XI_BY(0x8, 0x10)))->f_7c = (uintptr_t)c_101e7e90;
    if ((uint32_t)((struct o_101e7980_1 *)self)->f_160 > 3u)
    {
        loc_4 = l_4;
        loc_8 = l_8.f_0;
        loc_c = l_c.f_0;
        loc_10 = l_10.f_0;
        goto L_101e7e68;
    }
    eax = ((struct o_101e7980_1 *)self)->f_160;
    edx = t59;
E_101e7dc8:;
    switch ((uint32_t)eax)
    {
        case 0:
            goto L_101e7dcf;
        case 1:
            goto L_101e7e03;
        case 2:
            goto L_101e7e1c;
        case 3:
            goto L_101e7e35;
        default:
            XI_TRAP(0u, "switch");
    }
    return;
L_101e7ac1:;
E_101e7ac1:;
    ((struct o_101e7980_1 *)self)->f_15c = (struct o_101e6d80_v13 *)(&g_103811f0);
    ((struct o_101e7980_1 *)self)->f_164 = (uint16_t)1u;
    ((struct o_101e7980_1 *)self)->f_166 = (uint16_t)6u;
    ((struct o_101e7980_1 *)self)->f_168 = (uint16_t)0x22u;
    ((struct o_101e7980_1 *)self)->f_16a = (uint16_t)0x18u;
    goto L_101e7b4e;
L_101e7aef:;
E_101e7aef:;
    ((struct o_101e7980_1 *)self)->f_15c = (struct o_101e6d80_v13 *)(&g_10381630);
    ((struct o_101e7980_1 *)self)->f_164 = (uint16_t)8u;
    ((struct o_101e7980_1 *)self)->f_166 = (uint16_t)0x10u;
    ((struct o_101e7980_1 *)self)->f_168 = (uint16_t)0x2au;
    ((struct o_101e7980_1 *)self)->f_16a = (uint16_t)0x21u;
    goto L_101e7b4e;
L_101e7b1f:;
E_101e7b1f:;
    ((struct o_101e7980_1 *)self)->f_15c = (struct o_101e6d80_v13 *)(&g_10381b70);
    ((struct o_101e7980_1 *)self)->f_164 = (uint16_t)1u;
    ((struct o_101e7980_1 *)self)->f_166 = (uint16_t)9u;
    ((struct o_101e7980_1 *)self)->f_168 = (uint16_t)0x15u;
    ((struct o_101e7980_1 *)self)->f_16a = (uint16_t)1u;
    goto L_101e7b4e;
L_101e7b9f:;
E_101e7b9f:;
    if ((*((uint16_t *)edi)) != 0u)
    {
        goto L_101e7bb5;
    }
E_101e7ba5:;
    *((uint8_t *)eax) = (uint8_t)((*((uint8_t *)eax)) & 0xfeu);
    *(uint8_t *)((unsigned char *)(((struct o_101e7980_1 *)self)->f_15c) + ((int32_t)((uint32_t)ecx))) = (uint8_t)((*(uint8_t *)((unsigned char *)(((struct o_101e7980_1 *)self)->f_15c) + ((int32_t)((uint32_t)ecx)))) & 0xdfu);
    goto L_101e7bc5;
L_101e7bb5:;
E_101e7bb5:;
    *((uint8_t *)eax) = (uint8_t)((*((uint8_t *)eax)) & 0xfeu);
    goto L_101e7bb8;
L_101e7dcf:;
E_101e7dcf:;
    *(uint32_t *)&l_14 = 0u;
    *(uint32_t *)&l_18 = 1u;
    l_1c.f_0 = (uintptr_t)(&g_10381e94);
    *out_ebx = 0u;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t70 = (XI_AT(-32) CTkMenuMng_CreateDrawMenu(0u, (struct o_1015e350_1 *)(&g_10621838), 0u, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), in_zf, (*out_ebx), (struct o_1015e350_1 *)(*out_edi), (*out_esi), (uintptr_t)(&g_10381e94), 1u, 0u, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t71 = (*out_ecx);
    t72 = (*out_edx);
    *(uint32_t *)&l_14 = 0x8eu;
    eax = t70;
    ecx = t71;
    edx = t72;
    loc_14 = 0x8eu;
L_101e7de6:;
E_101e7de6:;
    *(uint32_t *)&l_18 = 0xdu;
    *out_eax = eax;
    t73 = StringPageDestroyAll(((void *)(*out_ecx)), loc_14, (*out_edx), 0xdu, loc_14, &pnx_callee_eax, out_ecx, out_edx);
    ((struct o_101e7980_1 *)self)->a_0_148[1].f_24_4 = t73;
    ((struct o_101e7980_1 *)self)->a_0_148[1].f_20_4 = 0u;
    *out_ebx = l_8.f_0;
    *out_esi = l_c.f_0;
    *out_edi = l_10.f_0;
    *out_ebp = in_ebp;
    return;
L_101e7e03:;
E_101e7e03:;
    *(uint32_t *)&l_14 = 0u;
    *(uint32_t *)&l_18 = 1u;
    l_1c.f_0 = (uintptr_t)(&g_10381e80);
    *out_ebx = 0u;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t67 = (XI_AT(-32) CTkMenuMng_CreateDrawMenu(0u, (struct o_1015e350_1 *)(&g_10621838), 0u, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), in_zf, (*out_ebx), (struct o_1015e350_1 *)(*out_edi), (*out_esi), (uintptr_t)(&g_10381e80), 1u, 0u, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t68 = (*out_ecx);
    t69 = (*out_edx);
    *(uint32_t *)&l_14 = 0x8cu;
    eax = t67;
    ecx = t68;
    edx = t69;
    loc_14 = 0x8cu;
    goto L_101e7de6;
L_101e7e1c:;
E_101e7e1c:;
    *(uint32_t *)&l_14 = 0u;
    *(uint32_t *)&l_18 = 1u;
    l_1c.f_0 = (uintptr_t)(&g_10381e6c);
    *out_ebx = 0u;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t64 = (XI_AT(-32) CTkMenuMng_CreateDrawMenu(0u, (struct o_1015e350_1 *)(&g_10621838), 0u, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), in_zf, (*out_ebx), (struct o_1015e350_1 *)(*out_edi), (*out_esi), (uintptr_t)(&g_10381e6c), 1u, 0u, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t65 = (*out_ecx);
    t66 = (*out_edx);
    *(uint32_t *)&l_14 = 0x8fu;
    eax = t64;
    ecx = t65;
    edx = t66;
    loc_14 = 0x8fu;
    goto L_101e7de6;
L_101e7e35:;
E_101e7e35:;
    *(uint32_t *)&l_14 = 0u;
    *(uint32_t *)&l_18 = 1u;
    l_1c.f_0 = (uintptr_t)(&g_10381e58);
    *out_ebx = 0u;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t61 = (XI_AT(-32) CTkMenuMng_CreateDrawMenu(0u, (struct o_1015e350_1 *)(&g_10621838), 0u, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), in_zf, (*out_ebx), (struct o_1015e350_1 *)(*out_edi), (*out_esi), (uintptr_t)(&g_10381e58), 1u, 0u, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t62 = (*out_ecx);
    t63 = (*out_edx);
    *(uint32_t *)&l_14 = 0xa2u;
    eax = t61;
    ecx = t62;
    edx = t63;
    loc_14 = 0xa2u;
    goto L_101e7de6;
L_101e7e4e:;
E_101e7e4e:;
    if (((struct o_1012ac00_0 *)l_4)->a_0[0].f_0_4 == 0)
    {
        loc_4 = l_4;
        loc_8 = l_8.f_0;
        loc_c = l_c.f_0;
        loc_10 = l_10.f_0;
    }
    else
    {
        eax = ((struct o_1012ac00_0 *)l_4)->a_0[0].f_0_4;
        esi = l_4;
    E_101e7e58:;
        *out_eax = (uintptr_t)((struct o_10005a40_v6732 *)eax);
        *out_edx = edx;
        {
            pnx_callee_eax = (*out_eax);
            t74 = (XI_AT(-20) CMoResource_ReleaseChain(0u, (struct o_10071ec0_1 *)((struct o_10005a40_v6732 *)eax)->f_0, (*out_edi), (*out_edx), (*out_esi), (struct o_10071ec0_1 *)(*out_esi), &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
        }
        t75 = (*out_edx);
        {
            *out_ecx = (uintptr_t)((struct o_100013c0_t3 *)esi);
            (XI_AT(-20) YmResource_fn_10071050((*out_eax), (*out_edi), (*out_esi), out_ecx, out_edx));
        }
        ((struct o_100013c0_t3 *)esi)->f_0 = 0u;
        loc_4 = l_4;
        loc_8 = l_8.f_0;
        loc_c = l_c.f_0;
        loc_10 = l_10.f_0;
    }
L_101e7e68:;
E_101e7e68:;
    *out_ebx = loc_8;
    *out_esi = loc_c;
    *out_edi = loc_10;
    *out_ebp = in_ebp;
    return;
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
#define YkWndConquestMain_Open(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22, a23, a24) (XI_SP(a13) YkWndConquestMain_Open(((a0) == 0x101e7992u ? 1u : (a0) == 0x101e799bu ? 2u : (a0) == 0x101e79aeu ? 3u : (a0) == 0x101e79b2u ? 4u : (a0) == 0x101e79bfu ? 5u : (a0) == 0x101e79d3u ? 6u : (a0) == 0x101e79dcu ? 7u : (a0) == 0x101e79fau ? 8u : (a0) == 0x101e7a04u ? 9u : (a0) == 0x101e7a1fu ? 10u : (a0) == 0x101e7a4fu ? 11u : (a0) == 0x101e7a69u ? 12u : (a0) == 0x101e7a87u ? 13u : (a0) == 0x101e7a8eu ? 14u : (a0) == 0x101e7ac1u ? 15u : (a0) == 0x101e7aefu ? 16u : (a0) == 0x101e7b1fu ? 17u : (a0) == 0x101e7b4eu ? 18u : (a0) == 0x101e7b5du ? 19u : (a0) == 0x101e7b63u ? 20u : (a0) == 0x101e7b7au ? 21u : (a0) == 0x101e7b84u ? 22u : (a0) == 0x101e7b94u ? 23u : (a0) == 0x101e7b9au ? 24u : (a0) == 0x101e7b9fu ? 25u : (a0) == 0x101e7ba5u ? 26u : (a0) == 0x101e7bb5u ? 27u : (a0) == 0x101e7bb8u ? 28u : (a0) == 0x101e7bc5u ? 29u : (a0) == 0x101e7bd0u ? 30u : (a0) == 0x101e7bdfu ? 31u : (a0) == 0x101e7d74u ? 32u : (a0) == 0x101e7dc8u ? 33u : (a0) == 0x101e7dcfu ? 34u : (a0) == 0x101e7de6u ? 35u : (a0) == 0x101e7e03u ? 36u : (a0) == 0x101e7e1cu ? 37u : (a0) == 0x101e7e35u ? 38u : (a0) == 0x101e7e4eu ? 39u : (a0) == 0x101e7e58u ? 40u : (a0) == 0x101e7e68u ? 41u : 0u), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (a7), (a8), (uintptr_t)(uintptr_t)(a9), (uintptr_t)(uintptr_t)(a10), (a11), (uintptr_t)(uintptr_t)(a12), (uintptr_t)(uintptr_t)(a14), (a15), (a16), (a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20), (uintptr_t *)(uintptr_t)(a21), (uintptr_t *)(uintptr_t)(a22), (uintptr_t *)(uintptr_t)(a23), (uintptr_t *)(uintptr_t)(a24)))
