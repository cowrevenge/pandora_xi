/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101aedc0 */
#define XI_TYPED
#include "FsSkb_OnInitialUpdatePrimitive_101aedc0.h"
#include "Allocator_Generic_10311bfb.h"
#include "CTkMenuCtrlData_DisableDrawButton_101192b0.h"
#include "CTkMenuCtrlData_GetButtonLocate_10118900.h"
#include "CTkMenuCtrlData_GetOrignalRect_1011a710.h"
#include "CTkMenuCtrlData_GetWindowLocate_10118f70.h"
#include "CTkMenuCtrlData_RePosition_10119110.h"
#include "CTkMenuCtrlData_SetButtonStatus_10118b60.h"
#include "CTkMenuCtrlData_SetCursol_10118db0.h"
#include "CTkMenuMng_GetMenuCtrlData_1015dc10.h"
#include "CTkMenuMng_fn_101602f0_101602f0.h"
#include "FsSkb__GetCurrentKeyTableData_101af630.h"
#include "FsSkb__GetKeyboardType_101af580.h"

uintptr_t FsSkb_OnInitialUpdatePrimitive(struct o_101aedc0_0 *self, uintptr_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uintptr_t in_edx, uint32_t in_esi, uintptr_t in_fswx, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_38 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-56)))
#define l_34 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-52)))
#define l_30 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-48)))
#define l_2c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(uint16_t *)(uintptr_t)(xi_my + (-24)))
#define l_16 (*(uint16_t *)(uintptr_t)(xi_my + (-22)))
#define l_14 (*(uint16_t *)(uintptr_t)(xi_my + (-20)))
#define l_12 (*(uint16_t *)(uintptr_t)(xi_my + (-18)))
#define l_10 (*(struct o_100be060_v844 *)(uintptr_t)(xi_my + (-16)))
#define l_8 (*(uint16_t *)(uintptr_t)(xi_my + (-8)))
#define l_6 (*(uint16_t *)(uintptr_t)(xi_my + (-6)))
#define l_4 (*(uint16_t *)(uintptr_t)(xi_my + (-4)))
#define l_2 (*(uint16_t *)(uintptr_t)(xi_my + (-2)))
#else
    struct o_10005a40_v6732 l_38;
    struct o_10005a40_v6146 l_34;
    struct o_10005a40_v6732 l_30;
    struct o_10005a40_v6732 l_2c;
    struct o_100013c0_t3 l_28;
    struct o_100013c0_t3 l_24;
    struct o_100013c0_t3 l_20;
    struct o_100013c0_t3 l_1c;
    uint16_t l_18;
    uint16_t l_16;
    uint16_t l_14;
    uint16_t l_12;
    struct o_100be060_v844 l_10;
    uint16_t l_8;
    uint16_t l_6;
    uint16_t l_4;
    uint16_t l_2;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uintptr_t eax;
    uintptr_t ebp;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t loc_10;
    uint32_t loc_1c;
    uint32_t loc_20;
    uint32_t loc_24;
    uint32_t loc_28;
    struct o_10191f60_13 *t1;
    uintptr_t t10;
    struct o_1012bf60_v5 *t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uintptr_t t17;
    uintptr_t t18;
    uintptr_t t19;
    uint32_t t2;
    uintptr_t t20;
    struct o_101aedc0_v100 *t21;
    uintptr_t t22;
    uintptr_t t23;
    uintptr_t t24;
    uintptr_t t25;
    uintptr_t t26;
    struct o_101aedc0_v193 *t27;
    uintptr_t t28;
    uintptr_t t29;
    uintptr_t t3;
    uintptr_t t30;
    uintptr_t t31;
    uintptr_t t32;
    uintptr_t t33;
    uintptr_t t34;
    struct o_10191f60_13 *t35;
    uintptr_t t36;
    uintptr_t t37;
    uintptr_t t38;
    uintptr_t t39;
    struct o_1015dc10_r *t4;
    uintptr_t t40;
    uintptr_t t41;
    uintptr_t t42;
    struct o_10191f60_13 *t43;
    uintptr_t t44;
    uintptr_t t45;
    uintptr_t t46;
    uintptr_t t47;
    uintptr_t t48;
    uintptr_t t49;
    uintptr_t t5;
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
    struct o_10131b70_v120 *t6;
    uintptr_t t60;
    struct o_101aedc0_v248 *t61;
    uintptr_t t62;
    uintptr_t t63;
    struct o_101aedc0_v274 *t64;
    struct o_101aedc0_v274 *t65;
    uintptr_t t66;
    uintptr_t t67;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    l_1c.f_0 = in_ebx;
    l_20.f_0 = in_ebp;
    l_24.f_0 = in_esi;
    l_28.f_0 = in_edi;
    l_2c.f_0 = (uintptr_t)(&l_8);
    l_10.f_0 = 0u;
    *(&l_10.f_4) = 0u;
    t1 = self->f_8;
    l_8 = (uint16_t)0u;
    l_6 = (uint16_t)0u;
    l_4 = (uint16_t)0u;
    l_2 = (uint16_t)0u;
    l_18 = (uint16_t)0u;
    l_16 = (uint16_t)0u;
    l_14 = (uint16_t)0u;
    l_12 = (uint16_t)0u;
    *out_eax = (uintptr_t)(&l_8);
    *out_edx = in_edx;
    t2 = (uint32_t)CTkMenuCtrlData_GetOrignalRect((struct o_1011a710_0 *)t1, (uintptr_t)(&l_8));
    t3 = (*out_edx);
    l_2c.f_0 = (uintptr_t)(&g_103798cc);
    *out_edx = t3;
    t4 = (XI_AT(-48) CTkMenuMng_GetMenuCtrlData((uintptr_t *)(&g_10621838), (uintptr_t)(&g_103798cc), (*out_eax), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t5 = (*out_edx);
    if (t4 != 0)
    {
        edx = t5;
        ebp = (uintptr_t)t4;
        edi = (((uint32_t)((int16_t)l_2)) - ((uint32_t)((int16_t)l_6))) + 2u;
        goto L_101aee97;
    }
    eax = (uintptr_t)t4;
    edx = t5;
    ebp = (uintptr_t)t4;
    edi = (((uint32_t)((int16_t)l_2)) - ((uint32_t)((int16_t)l_6))) + 2u;
    l_2c.f_0 = (uintptr_t)(&g_103798b8);
    *out_eax = eax;
    *out_edx = edx;
    t6 = ((struct o_10131b70_v120 *)(XI_AT(-48) CTkMenuMng_GetMenuCtrlData((uintptr_t *)(&g_10621838), (uintptr_t)(&g_103798b8), (*out_eax), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)));
    t7 = (*out_edx);
    if (t6 == 0)
    {
        eax = (uintptr_t)t6;
        edx = t7;
        goto L_101aee62;
    }
    eax = (uintptr_t)t6;
    l_2c.f_0 = (uintptr_t)(&l_18);
    *out_edx = (uintptr_t)(&l_18);
    (XI_AT(-48) CTkMenuCtrlData_GetWindowLocate((struct o_10118f70_0 *)((struct o_10131b70_v120 *)eax), (*out_edi), (*out_esi), (uintptr_t)(&l_18), pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, out_ecx, out_edx));
    t8 = (*out_edx);
    t9 = (uint32_t)((int16_t)l_18);
    l_10.f_0 = t9;
    t10 = ((uint32_t)((int16_t)l_12)) + 2u;
    *(&l_10.f_4) = t10;
    eax = t10;
    edx = t8;
    loc_10 = t9;
L_101aee9b:;
    if (eax != 0)
    {
        goto L_101aef2e;
    }
    if (((struct o_1012bd10_v218 *)g_1062193c)->f_8 == 0)
    {
        eax = g_1062193c;
        goto L_101aeed9;
    }
    eax = g_1062193c;
    ecx = (uintptr_t)((struct o_1012bd10_v218 *)g_1062193c)->f_8;
    l_2c.f_0 = (uintptr_t)(&l_18);
    *out_edx = (uintptr_t)(&l_18);
    (XI_AT(-48) CTkMenuCtrlData_GetWindowLocate((struct o_10118f70_0 *)((struct o_10190980_v50 *)ecx), (*out_edi), (*out_esi), (uintptr_t)(&l_18), pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, out_ecx, out_edx));
    t15 = (*out_edx);
    t16 = (uint32_t)((int16_t)l_18);
    l_10.f_0 = t16;
    if (((int32_t)(((uint32_t)((int16_t)l_12)) - 0x20u)) <= ((int16_t)l_16))
    {
        eax = ((uint32_t)((int16_t)l_12)) - 0x20u;
        edx = t15;
        loc_10 = t16;
    }
    else
    {
        ecx = (uint32_t)((int16_t)l_16);
        edx = t15;
        loc_10 = t16;
        eax = (uint32_t)ecx;
    }
    eax = ((uint32_t)eax) - ((uint32_t)edi);
L_101aeefc:;
    *(&l_10.f_4) = eax;
    if (eax != 0)
    {
        goto L_101aef2e;
    }
L_101aef04:;
    l_2c.f_0 = 1u;
    l_30.f_0 = 0u;
    l_34.f_0 = (uintptr_t)(&l_10);
    l_10.f_0 = 0x20u;
    *(&l_10.f_4) = 0xc8u;
    *out_edx = edx;
    CTkMenuMng_fn_101602f0((struct o_101602f0_0 *)(&g_10621838), (uintptr_t)(&l_10), 0u, 1u, pnx_callee_st, &pnx_callee_top, 0x27fu, out_ecx, out_edx);
    t18 = (*out_edx);
    if (0u)
    {
        edx = t18;
        goto L_101aef3c;
    }
    eax = 0xc8u;
    edx = t18;
    loc_10 = 0x20u;
L_101aef2e:;
    l_2c.f_0 = eax;
    l_30.f_0 = loc_10;
    *out_edx = edx;
    (XI_AT(-52) CTkMenuCtrlData_RePosition(0u, (struct o_10119110_1 *)self->f_8, loc_10, eax, eax, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), (*out_edi), (struct o_10119110_1 *)(*out_esi), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t19 = (*out_edx);
    edx = t19;
L_101aef3c:;
    t20 = self->f_1c->f_f10c;
    t21 = self->f_1c;
    self->f_24 = (uint32_t)t20;
    t22 = t21->f_f110;
    l_2c.f_0 = t22;
    l_30.f_0 = t20;
    *out_eax = t22;
    *out_edx = edx;
    t23 = FsSkb__GetKeyboardType((struct o_101af580_0 *)self, t20, t22);
    t24 = (*out_edx);
    self->f_2c = t23;
    self->f_14 = 0u;
    eax = t23;
    edx = t24;
    edi = 8u;
L_101aef62:;
    l_2c.f_0 = 0u;
    l_30.f_0 = edi;
    *out_edi = edi;
    *out_eax = eax;
    *out_edx = edx;
    t25 = (XI_AT(-52) CTkMenuCtrlData_DisableDrawButton((void *)self->f_8, edi, 0u, (*out_edx), out_edx));
    t26 = (*out_edx);
    if (((int32_t)((uint32_t)edi + 1u)) < 83)
    {
        eax = t25;
        edx = t26;
        edi = (uint32_t)edi + 1u;
        goto L_101aef62;
    }
    eax = t25;
    if (((struct o_10001240_v326 *)g_10456a28)->f_8_4 != 0)
    {
        edx = g_10456a28;
        l_2c.f_0 = 1u;
        l_30.f_0 = 0x10u;
        *out_eax = eax;
        *out_edx = edx;
        t47 = (XI_AT(-52) CTkMenuCtrlData_SetButtonStatus((struct o_101181d0_0 *)self->f_8, 0x10u, 1u, (*out_edi), (*out_edx), (*out_esi), &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
        t48 = (*out_edx);
        l_2c.f_0 = 2u;
        l_30.f_0 = 0x10u;
        *out_edx = t48;
        t49 = (XI_AT(-52) CTkMenuCtrlData_SetButtonStatus((struct o_101181d0_0 *)self->f_8, 0x10u, 2u, (*out_edi), (*out_edx), (*out_esi), &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
        t50 = (*out_edx);
        l_2c.f_0 = 3u;
        l_30.f_0 = 0x10u;
        *out_edx = t50;
        t51 = (XI_AT(-52) CTkMenuCtrlData_SetButtonStatus((struct o_101181d0_0 *)self->f_8, 0x10u, 3u, (*out_edi), (*out_edx), (*out_esi), &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
        t52 = (*out_edx);
        l_2c.f_0 = 4u;
        l_30.f_0 = 0x10u;
        *out_edx = t52;
        t53 = (XI_AT(-52) CTkMenuCtrlData_SetButtonStatus((struct o_101181d0_0 *)self->f_8, 0x10u, 4u, (*out_edi), (*out_edx), (*out_esi), &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
        t54 = (*out_edx);
        l_2c.f_0 = 5u;
        l_30.f_0 = 0x10u;
        *out_edx = t54;
        t55 = (XI_AT(-52) CTkMenuCtrlData_SetButtonStatus((struct o_101181d0_0 *)self->f_8, 0x10u, 5u, (*out_edi), (*out_edx), (*out_esi), &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
        t56 = (*out_edx);
        l_2c.f_0 = 0x54u;
        l_30.f_0 = 0x10u;
        *out_edx = t56;
        t57 = (uintptr_t)self->f_8;
        t58 = (XI_AT(-52) CTkMenuCtrlData_SetButtonStatus((struct o_101181d0_0 *)t57, 0x10u, 0x54u, (*out_edi), (*out_edx), (*out_esi), &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
        t59 = (*out_ecx);
        t60 = (*out_edx);
        eax = t58;
        ecx = t59;
        edx = t60;
    }
    else
    {
        edx = g_10456a28;
        *out_eax = eax;
        *out_edx = edx;
        t27 = ((struct o_101aedc0_v193 *)FsSkb__GetCurrentKeyTableData((struct o_101aebe0_0 *)self));
        t28 = (*out_edx);
        l_2c.f_0 = 0u;
        l_30.f_0 = 4u;
        *out_edi = (uintptr_t)t27;
        *out_edx = t28;
        t29 = (XI_AT(-52) CTkMenuCtrlData_DisableDrawButton((void *)self->f_8, 4u, 0u, (*out_edx), out_edx));
        t30 = (*out_edx);
        l_2c.f_0 = 0u;
        l_30.f_0 = 0x55u;
        *out_edi = (uintptr_t)t27;
        *out_edx = t30;
        t31 = (XI_AT(-52) CTkMenuCtrlData_DisableDrawButton((void *)self->f_8, 0x55u, 0u, (*out_edx), out_edx));
        t32 = (*out_edx);
        l_2c.f_0 = 0u;
        l_30.f_0 = 0x56u;
        *out_edi = (uintptr_t)t27;
        *out_edx = t32;
        t33 = (XI_AT(-52) CTkMenuCtrlData_DisableDrawButton((void *)self->f_8, 0x56u, 0u, (*out_edx), out_edx));
        t34 = (*out_edx);
        l_2c.f_0 = 0u;
        l_30.f_0 = 0x57u;
        *out_edi = (uintptr_t)t27;
        *out_edx = t34;
        t35 = self->f_8;
        t36 = (XI_AT(-52) CTkMenuCtrlData_DisableDrawButton((void *)t35, 0x57u, 0u, (*out_edx), out_edx));
        t37 = (*out_ecx);
        t38 = (*out_edx);
        if (t27 == 0)
        {
            eax = t36;
            ecx = t37;
            edx = t38;
        }
        else
        {
            eax = t36;
            ecx = t37;
            edx = t38;
            edi = (uintptr_t)t27;
            if (((struct o_101aedc0_v193 *)edi)->f_10 != 0u)
            {
                l_2c.f_0 = 0u;
                l_30.f_0 = 1u;
                *out_edi = (uintptr_t)((struct o_101aedc0_v193 *)edi);
                *out_eax = eax;
                *out_edx = edx;
                t39 = (XI_AT(-52) CTkMenuCtrlData_DisableDrawButton((void *)self->f_8, 1u, 0u, (*out_edx), out_edx));
                t40 = (*out_edx);
                l_2c.f_0 = 0u;
                l_30.f_0 = 2u;
                *out_edi = (uintptr_t)((struct o_101aedc0_v193 *)edi);
                *out_edx = t40;
                t41 = (XI_AT(-52) CTkMenuCtrlData_DisableDrawButton((void *)self->f_8, 2u, 0u, (*out_edx), out_edx));
                t42 = (*out_edx);
                l_2c.f_0 = 0u;
                l_30.f_0 = 3u;
                *out_edi = (uintptr_t)((struct o_101aedc0_v193 *)edi);
                *out_edx = t42;
                t43 = self->f_8;
                t44 = (XI_AT(-52) CTkMenuCtrlData_DisableDrawButton((void *)t43, 3u, 0u, (*out_edx), out_edx));
                t45 = (*out_ecx);
                t46 = (*out_edx);
                eax = t44;
                ecx = t45;
                edx = t46;
            }
        }
    }
    l_2c.f_0 = 0x25cu;
    *out_eax = eax;
    *out_edx = edx;
    {
        l_28.f_0 = l_28.f_0;
        l_24.f_0 = l_24.f_0;
        pnx_callee_eax = (*out_eax);
        t61 = ((struct o_101aedc0_v248 *)(XI_AT(-48) Allocator_Generic(XI_ROOM(0x25cu), &pnx_callee_eax, out_ecx, out_edx)));
    }
    t62 = (*out_edx);
    if (t61 == 0)
    {
        edx = t62;
        eax = 0u;
    }
    else
    {
        eax = (uintptr_t)t61;
        ((struct o_101aedc0_v248 *)eax)->f_0 = 0x4bu;
        ecx = 0x4bu;
        edx = (uintptr_t)(&((struct o_101aedc0_v248 *)eax)->p_4);
        eax = (uintptr_t)(&((struct o_101aedc0_v248 *)eax)->p_4);
    L_101af047:;
        ((struct o_101aedc0_v254 *)eax)->f_0 = (uint16_t)0u;
        ((struct o_101aedc0_v254 *)eax)->f_2 = (uint16_t)0u;
        ((struct o_101aedc0_v254 *)eax)->f_4 = (uint16_t)0u;
        ((struct o_101aedc0_v254 *)eax)->f_6 = (uint16_t)0u;
        if (((uint32_t)ecx) != 1u)
        {
            eax = (uintptr_t)((((struct o_101aedc0_v254 *)eax) + (1)));
            ecx = ((uint32_t)ecx) - 1u;
            goto L_101af047;
        }
        eax = (uintptr_t)((struct o_10003710_t3 *)edx);
    }
    self->f_30 = (struct o_101aedc0_v274 *)((struct o_10003710_t3 *)eax);
    edi = 0u;
L_101af067:;
    l_2c.f_0 = 1u;
    l_30.f_0 = 1u;
    l_34.f_0 = (uint32_t)((uint32_t)edi + 8u);
    t63 = (uintptr_t)(&self->f_30->a_0[(int32_t)((uint32_t)edi)]);
    l_38.f_0 = t63;
    *out_ebx = 0u;
    *out_edi = edi;
    (XI_AT(-60) CTkMenuCtrlData_GetButtonLocate((struct o_10118900_0 *)self->f_8, 1u, t63, (uint32_t)edi + 8u, 1u, (*out_ebx), (*out_edi), (*out_edx), out_edx));
    t64 = self->f_30;
    t64->a_0[(int32_t)((uint32_t)edi)].f_0 = (uint16_t)((uint16_t)(t64->a_0[(int32_t)((uint32_t)edi)].f_0 + 1u));
    t65 = self->f_30;
    t65->a_0[(int32_t)((uint32_t)edi)].f_2 = (uint16_t)((uint16_t)(t65->a_0[(int32_t)((uint32_t)edi)].f_2 + 1u));
    if (((int32_t)((uint32_t)edi + 1u)) < 75)
    {
        edx = (uintptr_t)t64;
        edi = (uint32_t)edi + 1u;
        goto L_101af067;
    }
    eax = (uintptr_t)(&t65->a_0[(int32_t)((uint32_t)edi)].f_2);
    edx = (uintptr_t)t64;
    l_2c.f_0 = 0u;
    l_30.f_0 = 8u;
    *out_edx = edx;
    t66 = (XI_AT(-52) CTkMenuCtrlData_SetCursol(0u, (struct o_10118db0_1 *)self->f_8, 0u, 0u, in_df, eax, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), in_fswx, in_of, in_pf, in_sf, in_zf, (*out_edi), (struct o_10118db0_1 *)(*out_esi), 8u, 0u, pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t67 = (*out_edx);
    *out_ebx = l_1c.f_0;
    *out_esi = l_24.f_0;
    *out_edi = l_28.f_0;
    *out_ebp = l_20.f_0;
    *out_edx = t67;
    return t66;
L_101aee62:;
    l_2c.f_0 = (uintptr_t)(&g_1036f868);
    *out_eax = eax;
    *out_edx = edx;
    t11 = ((struct o_1012bf60_v5 *)(XI_AT(-48) CTkMenuMng_GetMenuCtrlData((uintptr_t *)(&g_10621838), (uintptr_t)(&g_1036f868), (*out_eax), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)));
    t12 = (*out_edx);
    if (t11 == 0)
    {
        edx = t12;
        goto L_101aee97;
    }
    eax = (uintptr_t)t11;
    edx = t12;
    l_2c.f_0 = (uintptr_t)(&l_18);
    (XI_AT(-48) CTkMenuCtrlData_GetWindowLocate((struct o_10118f70_0 *)((struct o_1012bf60_v5 *)eax), (*out_edi), (*out_esi), (uintptr_t)(&l_18), pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, out_ecx, out_edx));
    t13 = (uint32_t)((int16_t)l_18);
    l_10.f_0 = t13;
    t14 = ((uint32_t)((int16_t)l_16)) - ((uint32_t)edi);
    *(&l_10.f_4) = t14;
    eax = t14;
    edx = t13;
    loc_10 = t13;
    goto L_101aee9b;
L_101aee97:;
    eax = 0u;
    loc_10 = 0u;
    loc_1c = in_ebx;
    loc_20 = in_ebp;
    loc_24 = in_esi;
    loc_28 = in_edi;
    goto L_101aee9b;
L_101aeed9:;
    if (((struct o_1012bf60_v5 *)ebp) == 0)
    {
        goto L_101aef04;
    }
    l_2c.f_0 = (uintptr_t)(&l_18);
    (XI_AT(-48) CTkMenuCtrlData_GetWindowLocate((struct o_10118f70_0 *)((struct o_1012bf60_v5 *)ebp), (*out_edi), (*out_esi), (uintptr_t)(&l_18), pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, out_ecx, out_edx));
    t17 = (uint32_t)((int16_t)l_18);
    l_10.f_0 = t17;
    eax = (((uint32_t)((int16_t)l_16)) - ((uint32_t)edi)) - 0x20u;
    edx = t17;
    loc_10 = t17;
    goto L_101aeefc;
    return 0u;
}

#undef l_10
#undef l_12
#undef l_14
#undef l_16
#undef l_18
#undef l_1c
#undef l_2
#undef l_20
#undef l_24
#undef l_28
#undef l_2c
#undef l_30
#undef l_34
#undef l_38
#undef l_4
#undef l_6
#undef l_8

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsSkb_OnInitialUpdatePrimitive(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19) ((uint32_t)(uintptr_t)(XI_SP(a12) FsSkb_OnInitialUpdatePrimitive((struct o_101aedc0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a2), (a3), (a4), (uintptr_t)(uintptr_t)(a5), (a6), (uintptr_t)(uintptr_t)(a7), (a8), (a9), (a10), (a11), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19))))
