/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10053a00 */
#define XI_TYPED
#include "Generator_StopGenerators_10053a00.h"
#include "CMoResource_ReleaseChain_10071ec0.h"
#include "CYyObject_IsKindOf_1002c8f0.h"
#include "Generator_ClearSubobjectOrSetFlag_10053890.h"
#include "ResourceIter_FindNext_100745c0.h"
#include "ResourceIter_Start_10074310.h"
#include "YmAttachments_YmAttachments_GetTarget_1003b700.h"
#include "YmGenerater_Stop_100538e0.h"
#include "YmResourceFile_fn_10073b20_10073b20.h"
#include "YmResource_AddRef_10071e90.h"

uintptr_t Generator_StopGenerators(uintptr_t self, uintptr_t arg4, uintptr_t arg1, uintptr_t arg2, uintptr_t arg3, uint32_t in_af, uint32_t in_cf, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t in_fswx, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_af, uintptr_t *out_cf, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi, uintptr_t *out_of, uintptr_t *out_pf, uintptr_t *out_sf, uintptr_t *out_zf)
{
    XI_ENTER
#ifdef XI_STACK
#define l_44 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-68)))
#define l_40 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-64)))
#define l_3c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-60)))
#define l_38 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-56)))
#define l_34 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-52)))
#define l_30 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-48)))
#define l_2c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-40)))
#define l_21 (*(uint8_t *)(uintptr_t)(xi_my + (-33)))
#define l_20 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_n21897 *)(uintptr_t)(xi_my + (-28)))
#else
    struct o_10005a40_v6732 l_44;
    struct o_100013c0_t3 l_40;
    struct o_100013c0_t3 l_3c;
    struct o_10005a40_v6732 l_38;
    struct o_10005a40_v6732 l_34;
    struct o_10005a40_v6732 l_30;
    struct o_10005a40_v6732 l_2c;
    struct o_10005a40_v6732 l_28;
    uint8_t l_21;
    struct o_10005a40_v6732 l_20;
    struct o_n21897 l_1c;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ecx = self;
    uint32_t af;
    uint32_t cf;
    double d10;
    double d11;
    double d21;
    double d22;
    double d23;
    double d46;
    double d47;
    double d48;
    uintptr_t eax;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t loc_20;
    uintptr_t loc_28;
    uintptr_t loc_2c;
    uintptr_t loc_30;
    uintptr_t loc_34;
    uint32_t of;
    uint32_t pf;
    uint32_t sf;
    uintptr_t t1;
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
    uintptr_t t24;
    uint32_t t25;
    uintptr_t t26;
    uintptr_t t27;
    uintptr_t t28;
    uint32_t t29;
    uintptr_t t3;
    uint32_t t30;
    uint32_t t31;
    uint32_t t32;
    uint32_t t33;
    uint32_t t34;
    uintptr_t t35;
    uintptr_t t36;
    uintptr_t t37;
    uintptr_t t38;
    uintptr_t t39;
    uintptr_t t4;
    uintptr_t t40;
    uintptr_t t41;
    uintptr_t t42;
    uintptr_t t43;
    uintptr_t t44;
    uintptr_t t45;
    uintptr_t t49;
    uintptr_t t5;
    uint32_t t50;
    uintptr_t t51;
    uintptr_t t52;
    uintptr_t t53;
    uintptr_t t54;
    uintptr_t t55;
    uintptr_t t56;
    uintptr_t t57;
    uint32_t t58;
    uint32_t t59;
    uintptr_t t6;
    uint32_t t60;
    uint32_t t61;
    uint32_t t62;
    uint32_t t63;
    uintptr_t t64;
    uintptr_t t65;
    uintptr_t t66;
    uintptr_t t67;
    uintptr_t t68;
    uintptr_t t69;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    uint32_t zf;
    l_28.f_0 = in_ebx;
    l_2c.f_0 = in_ebp;
    l_30.f_0 = in_esi;
    l_34.f_0 = in_edi;
    l_38.f_0 = (uintptr_t)(&g_1032b108);
    l_20.f_0 = self;
    l_21 = (uint8_t)0u;
    t1 = CYyObject_IsKindOf((uintptr_t *)self, (uintptr_t)(&g_1032b108), in_edx, &pnx_callee_eax, out_edx);
    t2 = (*out_edx);
    if (((uint8_t)t1) == 0u)
    {
        edx = t2;
        edi = self;
        loc_20 = self;
    }
    else
    {
        edx = t2;
        if (((struct o_10053a00_0 *)self)->f_28 == 0)
        {
            l_20.f_0 = 0u;
            loc_20 = 0u;
        }
        else
        {
            eax = (uintptr_t)((struct o_10053a00_0 *)self)->f_28;
            l_20.f_0 = ((struct o_10005a40_v6732 *)eax)->f_0;
            loc_20 = ((struct o_10005a40_v6732 *)eax)->f_0;
        }
        edi = (uint32_t)loc_20;
    }
    if (arg1 == 0)
    {
        goto L_10053b89;
    }
    eax = arg1;
    loc_28 = in_ebx;
    loc_2c = in_ebp;
    loc_30 = in_esi;
    loc_34 = in_edi;
L_10053a49:;
    ebx = ((struct o_10053a00_2 *)arg1)->f_68;
L_10053a50:;
    if (((struct o_10053a00_v21 *)ebx) == 0)
    {
        goto L_10053c65;
    }
    *out_eax = eax;
    *out_edx = ((struct o_10053a00_v21 *)ebx)->f_0;
    t3 = ((struct o_10053a00_v21 *)ebx)->f_0;
    t4 = XI_CALL_AT(-52, (uintptr_t)(*(uint32_t *)((unsigned char *)t3 + 24)), 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10053a00_v21 *)ebx), (uintptr_t)0u, 0u);
    t5 = (*out_edx);
    if (t4 == 0)
    {
        eax = t4;
        edx = t5;
        goto L_10053b50;
    }
    eax = t4;
    edx = t5;
    esi = t4;
    l_38.f_0 = (uintptr_t)(&g_1032b108);
    *out_eax = eax;
    t6 = CYyObject_IsKindOf((uintptr_t *)esi, (uintptr_t)(&g_1032b108), edx, &pnx_callee_eax, out_edx);
    t7 = (*out_edx);
    if (((uint8_t)t6) == 0u)
    {
        eax = t6;
        edx = t7;
        goto L_10053b50;
    }
    eax = t6;
    edx = t7;
    if (esi != self)
    {
        goto L_10053ad5;
    }
    if (((uint8_t)arg3) == 0u)
    {
        eax = ((uint32_t)eax & 0xffffff00u) | ((uint8_t)arg3);
        goto L_10053abc;
    }
    eax = ((uint32_t)eax & 0xffffff00u) | ((uint8_t)arg3);
    l_38.f_0 = 0u;
    t8 = (XI_AT(-60) Generator_ClearSubobjectOrSetFlag((struct o_10053890_0 *)self, 0u, eax, edx, &pnx_callee_eax, out_edx));
    t9 = (*out_edx);
    d10 = (double)((struct o_10053a00_0 *)self)->f_d0;
    d11 = (double)((struct o_10053a00_0 *)self)->f_c8;
    if ((xi_fsw(d10, d11, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u) != 0u)
    {
        eax = xi_fsw(d10, d11, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u;
        edx = t9;
        goto L_10053b50;
    }
    edx = t9;
    t12 = *(uint32_t *)&((struct o_10053a00_0 *)self)->f_d0;
    *(uint32_t *)&((struct o_10053a00_0 *)self)->f_c8 = (uint32_t)t12;
    eax = t12;
    ebx = ((struct o_10053a00_v21 *)ebx)->f_2c;
    loc_28 = l_28.f_0;
    loc_2c = l_2c.f_0;
    loc_30 = l_30.f_0;
    loc_34 = l_34.f_0;
    loc_20 = l_20.f_0;
    goto L_10053a50;
L_10053abc:;
    l_21 = (uint8_t)1u;
    l_38.f_0 = arg4;
    *out_ebp = self;
    *out_edx = edx;
    t13 = (XI_AT(-60) YmGenerater_Stop(0u, self, arg4, eax, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), in_fswx, (*out_ebp), (*out_edi), (*out_esi), pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &reg_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t14 = (*out_edx);
    eax = t13;
    edx = t14;
    ebx = ((struct o_10053a00_v21 *)ebx)->f_2c;
    loc_28 = l_28.f_0;
    loc_2c = l_2c.f_0;
    loc_30 = l_30.f_0;
    loc_34 = l_34.f_0;
    loc_20 = l_20.f_0;
    goto L_10053a50;
L_10053ad5:;
    if (((struct o_10053a00_v27 *)esi)->f_28 == 0)
    {
        eax = 0u;
    }
    else
    {
        eax = (uintptr_t)((struct o_10053a00_v27 *)esi)->f_28;
        eax = ((struct o_10005a40_v6146 *)eax)->f_0;
    }
    if (eax != l_20.f_0)
    {
        goto L_10053b50;
    }
    *out_eax = eax;
    *out_edx = edx;
    t15 = (XI_AT(-56) YmAttachments_YmAttachments_GetTarget((struct o_1003b700_0 *)(esi + 0x30u), (*out_edx), out_edx));
    t16 = (*out_edx);
    if (t15 == 0)
    {
        eax = t15;
        edx = t16;
        goto L_10053b03;
    }
    eax = t15;
    edx = t16;
    edi = esi + 0x30u;
    *out_eax = eax;
    *out_edx = edx;
    t17 = (XI_AT(-56) YmAttachments_YmAttachments_GetTarget((struct o_1003b700_0 *)edi, (*out_edx), out_edx));
    t18 = (*out_edx);
    if (t17 != arg2)
    {
        eax = t17;
        edx = t18;
        goto L_10053b50;
    }
    eax = t17;
    edx = t18;
L_10053b03:;
    if (((uint8_t)arg3) == 0u)
    {
        eax = ((uint32_t)eax & 0xffffff00u) | ((uint8_t)arg3);
        ecx = esi;
        goto L_10053b58;
    }
    eax = ((uint32_t)eax & 0xffffff00u) | ((uint8_t)arg3);
    ecx = esi;
    l_38.f_0 = 0u;
    t19 = (XI_AT(-60) Generator_ClearSubobjectOrSetFlag((struct o_10053890_0 *)ecx, 0u, eax, edx, &pnx_callee_eax, out_edx));
    t20 = (*out_edx);
    d21 = (double)((struct o_10053a00_v27 *)esi)->f_d0;
    if (d21 == ((double)g_103295d8))
    {
        eax = ((uint32_t)t19 & 0xffff0000u) | ((uint16_t)xi_fsw(d21, (double)g_103295d8, (*pnx_top), 0u, (uint32_t)in_fswx));
        edx = t20;
        goto L_10053b50;
    }
    eax = ((uint32_t)t19 & 0xffff0000u) | ((uint16_t)xi_fsw(d21, (double)g_103295d8, (*pnx_top), 0u, (uint32_t)in_fswx));
    edx = t20;
    d22 = (double)((struct o_10053a00_v27 *)esi)->f_d0;
    d23 = (double)((struct o_10053a00_v27 *)esi)->f_c8;
    if ((xi_fsw(d22, d23, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u) != 0u)
    {
        eax = xi_fsw(d22, d23, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u;
        goto L_10053b50;
    }
    eax = xi_fsw(d22, d23, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u;
    t24 = *(uint32_t *)&((struct o_10053a00_v27 *)esi)->f_d0;
    t25 = ((struct o_10053a00_v27 *)esi)->f_18;
    *(uint32_t *)&((struct o_10053a00_v27 *)esi)->f_c8 = (uint32_t)t24;
    if ((t25 & 0x7fffu) == 0u)
    {
        edx = t24;
        cf = 0u;
        pf = PARITY((uint8_t)t25);
        af = 0u;
        zf = (t25 & 0x7fffu) == 0u;
        sf = ((int16_t)(t25 & 0x7fffu)) < 0;
        of = 0u;
        goto L_10053b75;
    }
    edx = t24;
L_10053b50:;
    ebx = ((struct o_10053a00_v21 *)ebx)->f_2c;
    loc_28 = l_28.f_0;
    loc_2c = l_2c.f_0;
    loc_30 = l_30.f_0;
    loc_34 = l_34.f_0;
    loc_20 = l_20.f_0;
    goto L_10053a50;
L_10053b58:;
    *out_edx = edx;
    (YmResource_AddRef(ecx, eax, ecx, (*out_edx), &pnx_callee_eax, out_edx), pnx_callee_eax);
    t26 = (*out_edx);
    l_38.f_0 = arg4;
    *out_ebp = self;
    *out_edx = t26;
    t27 = (XI_AT(-60) YmGenerater_Stop(0u, esi, arg4, arg4, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), in_fswx, (*out_ebp), (*out_edi), (*out_esi), pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &reg_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t28 = (*out_edx);
    t29 = in_cf;
    t30 = in_pf;
    t31 = in_af;
    t32 = in_zf;
    t33 = in_sf;
    t34 = in_of;
    *out_edx = t28;
    {
        pnx_callee_eax = (*out_eax);
        t35 = (XI_AT(-56) CMoResource_ReleaseChain(0u, (struct o_10071ec0_1 *)esi, (*out_edi), (*out_edx), (*out_esi), (struct o_10071ec0_1 *)(*out_esi), &pnx_callee_eax, &reg_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t36 = (*out_edx);
    l_21 = (uint8_t)1u;
    eax = t35;
    edx = t36;
    cf = in_cf;
    pf = in_pf;
    af = in_af;
    zf = in_zf;
    sf = in_sf;
    of = in_of;
L_10053b75:;
    t37 = ((struct o_10053a00_v27 *)esi)->f_14;
    l_38.f_0 = t37;
    *out_cf = cf;
    *out_pf = pf;
    *out_af = af;
    *out_zf = zf;
    *out_sf = sf;
    *out_of = of;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t38 = (XI_AT(-60) YmResourceFile_fn_10073b20(0u, t37, (*out_edi), (*out_esi), (*out_edi), (*out_esi), &pnx_callee_eax, &reg_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t39 = (*out_edx);
    eax = t38;
    edx = t39;
    loc_28 = l_28.f_0;
    loc_2c = l_2c.f_0;
    loc_30 = l_30.f_0;
    loc_34 = l_34.f_0;
    loc_20 = l_20.f_0;
    goto L_10053a49;
L_10053b89:;
    eax = arg1;
    loc_28 = in_ebx;
    loc_2c = in_ebp;
    loc_30 = in_esi;
    loc_34 = in_edi;
L_10053b91:;
    l_38.f_0 = 0xffffffffu;
    l_3c.f_0 = 0u;
    l_40.f_0 = 5u;
    l_44.f_0 = g_1047d128;
    *out_eax = eax;
    *out_edx = edx;
    t40 = (XI_AT(-72) ResourceIter_Start((uintptr_t)(&l_1c), 0xffffffffu, g_1047d128, 5u, 0u, (*out_ebp), (*out_ebx), (*out_esi), &pnx_callee_eax, out_edx));
    t41 = (*out_edx);
    eax = t40;
    edx = t41;
L_10053ba7:;
    l_38.f_0 = 0u;
    *out_eax = eax;
    *out_edx = edx;
    {
        l_38.f_0 = 0u;
        t42 = ((XI_AT(-60) ResourceIter_FindNext((uintptr_t)(&l_1c), (*out_ebx), (*out_esi), &pnx_callee_eax, out_edx)), pnx_callee_eax);
    }
    t43 = (*out_edx);
    if (t42 == 0)
    {
        eax = t42;
        edx = t43;
        loc_28 = l_28.f_0;
        loc_2c = l_2c.f_0;
        loc_30 = l_30.f_0;
        loc_34 = l_34.f_0;
        goto L_10053c65;
    }
    eax = t42;
    edx = t43;
    esi = t42;
    if (!((((struct o_10053a00_v253 *)esi)->f_1a >> 2u) & 1u))
    {
        edx = ((uint32_t)edx & 0xffffff00u) | (((struct o_10053a00_v253 *)esi)->f_1a >> 2u);
        goto L_10053ba7;
    }
    edx = ((uint32_t)edx & 0xffffff00u) | (((struct o_10053a00_v253 *)esi)->f_1a >> 2u);
    if (((struct o_10053a00_v253 *)esi)->f_f4 == 0)
    {
        eax = 0u;
    }
    else
    {
        eax = (uintptr_t)((struct o_10053a00_v253 *)esi)->f_f4;
        eax = ((struct o_10005a40_v6146 *)eax)->f_0;
    }
    if (eax != edi)
    {
        goto L_10053ba7;
    }
    if (((uint8_t)arg3) == 0u)
    {
        ecx = esi;
        goto L_10053c38;
    }
    ecx = esi;
    l_38.f_0 = 0u;
    t44 = (XI_AT(-60) Generator_ClearSubobjectOrSetFlag((struct o_10053890_0 *)ecx, 0u, eax, edx, &pnx_callee_eax, out_edx));
    t45 = (*out_edx);
    d46 = (double)((struct o_10053a00_v253 *)esi)->f_d0;
    if (d46 == ((double)g_103295d8))
    {
        eax = ((uint32_t)t44 & 0xffff0000u) | ((uint16_t)xi_fsw(d46, (double)g_103295d8, (*pnx_top), 0u, (uint32_t)in_fswx));
        edx = t45;
        goto L_10053ba7;
    }
    eax = ((uint32_t)t44 & 0xffff0000u) | ((uint16_t)xi_fsw(d46, (double)g_103295d8, (*pnx_top), 0u, (uint32_t)in_fswx));
    edx = t45;
    d47 = (double)((struct o_10053a00_v253 *)esi)->f_d0;
    d48 = (double)((struct o_10053a00_v253 *)esi)->f_c8;
    if ((xi_fsw(d47, d48, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u) != 0u)
    {
        eax = xi_fsw(d47, d48, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u;
        goto L_10053ba7;
    }
    t49 = *(uint32_t *)&((struct o_10053a00_v253 *)esi)->f_d0;
    t50 = ((struct o_10053a00_v253 *)esi)->f_18;
    *(uint32_t *)&((struct o_10053a00_v253 *)esi)->f_c8 = (uint32_t)t49;
    if ((t50 & 0x7fffu) != 0u)
    {
        eax = t49;
        goto L_10053ba7;
    }
    eax = t49;
    pf = PARITY((uint8_t)t50);
    zf = (t50 & 0x7fffu) == 0u;
    sf = ((int16_t)(t50 & 0x7fffu)) < 0;
    t51 = ((struct o_10053a00_v253 *)esi)->f_14;
    l_38.f_0 = t51;
    *out_cf = 0u;
    *out_pf = pf;
    *out_af = 0u;
    *out_zf = zf;
    *out_sf = sf;
    *out_of = 0u;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t52 = (XI_AT(-60) YmResourceFile_fn_10073b20(0u, t51, (*out_edi), (*out_esi), (*out_edi), (*out_esi), &pnx_callee_eax, &reg_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t53 = (*out_edx);
    eax = t52;
    edx = t53;
    loc_28 = l_28.f_0;
    loc_2c = l_2c.f_0;
    loc_30 = l_30.f_0;
    loc_34 = l_34.f_0;
    goto L_10053b91;
L_10053c38:;
    *out_edx = edx;
    t54 = (YmResource_AddRef(ecx, eax, ecx, (*out_edx), &pnx_callee_eax, out_edx), pnx_callee_eax);
    t55 = (*out_edx);
    l_38.f_0 = arg4;
    *out_ebp = arg4;
    *out_edx = t55;
    t56 = (XI_AT(-60) YmGenerater_Stop(0u, esi, arg4, t54, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), in_fswx, (*out_ebp), (*out_edi), (*out_esi), pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &reg_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t57 = (*out_edx);
    t58 = in_cf;
    t59 = in_pf;
    t60 = in_af;
    t61 = in_zf;
    t62 = in_sf;
    t63 = in_of;
    *out_edx = t57;
    {
        pnx_callee_eax = (*out_eax);
        t64 = (XI_AT(-56) CMoResource_ReleaseChain(0u, (struct o_10071ec0_1 *)esi, (*out_edi), (*out_edx), (*out_esi), (struct o_10071ec0_1 *)(*out_esi), &pnx_callee_eax, &reg_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t65 = (*out_edx);
    t66 = ((struct o_10053a00_v253 *)esi)->f_14;
    l_38.f_0 = t66;
    t67 = g_1047d128;
    l_21 = (uint8_t)1u;
    *out_cf = in_cf;
    *out_pf = in_pf;
    *out_af = in_af;
    *out_zf = in_zf;
    *out_sf = in_sf;
    *out_of = in_of;
    *out_edx = t65;
    {
        pnx_callee_eax = (*out_eax);
        t68 = (XI_AT(-60) YmResourceFile_fn_10073b20(0u, t66, (*out_edi), (*out_esi), (*out_edi), (*out_esi), &pnx_callee_eax, &reg_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t69 = (*out_edx);
    eax = t68;
    edx = t69;
    loc_28 = l_28.f_0;
    loc_2c = l_2c.f_0;
    loc_30 = l_30.f_0;
    loc_34 = l_34.f_0;
    goto L_10053b91;
L_10053c65:;
    *out_ebx = loc_28;
    *out_esi = loc_30;
    *out_edi = loc_34;
    *out_ebp = loc_2c;
    *out_edx = edx;
    return ((uint32_t)eax & 0xffffff00u) | l_21;
}

#undef l_1c
#undef l_20
#undef l_21
#undef l_28
#undef l_2c
#undef l_30
#undef l_34
#undef l_38
#undef l_3c
#undef l_40
#undef l_44

/* the judge's shim includes this file and calls it with 32-bit words */
#define Generator_StopGenerators(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22, a23, a24, a25, a26, a27, a28, a29, a30, a31, a32) ((uint32_t)(uintptr_t)(XI_SP(a17) Generator_StopGenerators((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (a5), (a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (uintptr_t)(uintptr_t)(a10), (uintptr_t)(uintptr_t)(a11), (uintptr_t)(uintptr_t)(a12), (a13), (a14), (a15), (a16), (a18), (a19), (a20), (uintptr_t *)(uintptr_t)(a21), (uintptr_t *)(uintptr_t)(a22), (uintptr_t *)(uintptr_t)(a23), (uintptr_t *)(uintptr_t)(a24), (uintptr_t *)(uintptr_t)(a25), (uintptr_t *)(uintptr_t)(a26), (uintptr_t *)(uintptr_t)(a27), (uintptr_t *)(uintptr_t)(a28), (uintptr_t *)(uintptr_t)(a29), (uintptr_t *)(uintptr_t)(a30), (uintptr_t *)(uintptr_t)(a31), (uintptr_t *)(uintptr_t)(a32))))
