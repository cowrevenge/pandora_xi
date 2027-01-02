/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10178f90 */
#define XI_TYPED
#include "shadow_texture_load_10178f90.h"
#include "CYyTexMng_FindByName_1003ac80.h"
#include "Util_Copy16Bytes_10039810.h"
#include "app_get_bg_height_10015690.h"
#include "dbg_draw_1016c060.h"
#include "shadow_texture_load_inner_step_101678e0.h"
#include "shadow_texture_load_step_AllocObject_10173b50.h"
#include "shadow_texture_load_step_AllocObject_a_10173a20.h"

void shadow_texture_load(struct o_10178f90_0 *self, uint32_t in_df, uintptr_t in_ebp, uint32_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_7c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-124)))
#define l_78 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-120)))
#define l_74 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-116)))
#define l_70 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-112)))
#define l_6c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-108)))
#define l_68 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-104)))
#define l_64 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-100)))
#define l_60 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-96)))
#define l_5c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-92)))
#define l_58 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-88)))
#define l_54 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-84)))
#define l_50 (*(struct o_100384b0_1 *)(uintptr_t)(xi_my + (-80)))
#define l_40 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-64)))
#define l_3c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-60)))
#define l_38 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-56)))
#define l_34 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-52)))
#define l_30 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-48)))
#define l_2c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6732 l_7c;
    struct o_10005a40_v6732 l_78;
    struct o_10005a40_v6732 l_74;
    struct o_10005a40_v6732 l_70;
    struct o_10005a40_v6732 l_6c;
    struct o_10005a40_v6732 l_68;
    struct o_10005a40_v6732 l_64;
    struct o_10005a40_v6732 l_60;
    struct o_10005a40_v6732 l_5c;
    struct o_100013c0_t3 l_58;
    struct o_100013c0_t3 l_54;
    struct o_100384b0_1 l_50;
    struct o_100013c0_t3 l_40;
    struct o_100013c0_t3 l_3c;
    struct o_100013c0_t3 l_38;
    struct o_100013c0_t3 l_34;
    struct o_100013c0_t3 l_30;
    struct o_100013c0_t3 l_2c;
    struct o_100013c0_t3 l_28;
    struct o_100013c0_t3 l_24;
    struct o_100013c0_t3 l_20;
    struct o_100013c0_t3 l_1c;
    struct o_100013c0_t3 l_18;
    struct o_100013c0_t3 l_14;
    struct o_100013c0_t3 l_10;
    struct o_100013c0_t3 l_c;
    struct o_100013c0_t3 l_8;
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = in_ebp;
    uintptr_t reg_ebx = in_ebx;
    uintptr_t reg_edi = in_edi;
    uintptr_t reg_esi = in_esi;
    double d10;
    double d9;
    uint32_t eax;
    uintptr_t ecx;
    uintptr_t edi;
    uint32_t t1;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uint32_t t14;
    uintptr_t t2;
    uintptr_t t3;
    uint32_t t4;
    uintptr_t t5;
    uint32_t t6;
    uintptr_t t7;
    uintptr_t t8;
    l_58.f_0 = in_ebx;
    l_5c.f_0 = in_ebp;
    l_60.f_0 = in_esi;
    l_64.f_0 = in_edi;
    l_68.f_0 = (uintptr_t)(&g_10377874);
    Util_Copy16Bytes((uintptr_t)(&l_50), (uintptr_t)(&g_10377874), in_edx, out_ecx, out_edx);
    t1 = (uint32_t)(*out_edx);
    l_68.f_0 = (uintptr_t)(&l_50);
    *out_eax = (uintptr_t)(&l_50);
    *out_edx = t1;
    t2 = (uintptr_t)CYyTexMng_FindByName((void *)g_1047b970, (uint8_t *)(&l_50), reg_ebx, out_edx);
    t3 = (*out_edx);
    self->f_343e4 = t2;
    edi = (uintptr_t)(&self->p_37508);
    eax = 0u;
    ecx = 0xeu;
    while ((uint32_t)ecx)
    {
        ((struct o_100013c0_t3 *)edi)->f_0 = eax;
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ecx--;
    }
    self->f_39128 = 0u;
    self->f_3912c = 0u;
    *out_eax = eax;
    *out_edx = t3;
    {
        pnx_callee_eax = (uint32_t)(*out_eax);
        t4 = (app_get_bg_height(&pnx_callee_eax), (uint32_t)pnx_callee_eax);
    }
    t5 = (*out_edx);
    l_54.f_0 = (uint32_t)((uint16_t)t4);
    l_68.f_0 = (uintptr_t)(&l_40);
    l_6c.f_0 = (uintptr_t)(&self->f_38e9c);
    *(uint32_t *)&self->f_355b0 = 0x44000000u;
    self->f_355b4 = (float)((float)((double)((int32_t)((uint16_t)t4))));
    l_70.f_0 = (uintptr_t)(&self->f_38e9c);
    self->f_38e9c = 0x3f800000u;
    self->f_38ea0 = 0u;
    self->f_38ea4 = 0u;
    self->f_38ea8 = 0u;
    self->f_38eac = 0u;
    self->f_38eb0 = 0x3f800000u;
    self->f_38eb4 = 0u;
    self->f_38eb8 = 0u;
    self->f_38ebc = 0u;
    self->f_38ec0 = 0u;
    self->f_38ec4 = 0x3f800000u;
    self->f_38ec8 = 0u;
    self->f_38ecc = 0u;
    self->f_38ed0 = 0u;
    self->f_38ed4 = 0u;
    self->f_38ed8 = 0x3f800000u;
    l_3c.f_0 = 0u;
    l_38.f_0 = 0u;
    l_34.f_0 = 0u;
    l_30.f_0 = 0u;
    l_28.f_0 = 0u;
    l_24.f_0 = 0u;
    l_20.f_0 = 0u;
    l_1c.f_0 = 0u;
    l_14.f_0 = 0u;
    l_10.f_0 = 0u;
    l_c.f_0 = 0u;
    l_8.f_0 = 0u;
    l_4.f_0 = 0x3f800000u;
    l_40.f_0 = 0x3f000000u;
    l_2c.f_0 = 0x3f000000u;
    l_18.f_0 = 0x3f800000u;
    *out_eax = 0x3f800000u;
    *out_ecx = (uintptr_t)(&l_40);
    t6 = dbg_draw((struct o_1016c060_0 *)(&self->f_38e9c), (uintptr_t)(&l_40), reg_ebp, reg_ebx, reg_edi, reg_esi, (uintptr_t)(&self->f_38e9c), pnx_st, pnx_top, pnx_fcw);
    t7 = (*out_ecx);
    l_40.f_0 = 0x3f800000u;
    l_3c.f_0 = 0u;
    l_38.f_0 = 0u;
    l_34.f_0 = 0u;
    l_30.f_0 = 0u;
    l_2c.f_0 = 0x3f800000u;
    l_28.f_0 = 0u;
    l_24.f_0 = 0u;
    l_20.f_0 = 0u;
    l_1c.f_0 = 0u;
    l_18.f_0 = 0x3f800000u;
    l_14.f_0 = 0u;
    l_4.f_0 = 0x3f800000u;
    l_10.f_0 = 0x3f000000u;
    l_c.f_0 = 0x3f000000u;
    l_8.f_0 = 0u;
    l_74.f_0 = (uintptr_t)(&l_40);
    l_78.f_0 = (uintptr_t)(&self->f_38e9c);
    l_7c.f_0 = (uintptr_t)(&self->f_38e9c);
    *out_edx = (uintptr_t)(&l_40);
    dbg_draw((struct o_1016c060_0 *)(&self->f_38e9c), (uintptr_t)(&l_40), reg_ebp, reg_ebx, reg_edi, reg_esi, (uintptr_t)(&self->f_38e9c), pnx_st, pnx_top, pnx_fcw);
    t8 = (*out_edx);
    d9 = xi_fr(pnx_fcw, ((double)self->f_355b0) * ((double)g_10329a08));
    self->f_164 = (float)((float)d9);
    d10 = xi_fr(pnx_fcw, ((double)self->f_355b4) * ((double)g_10329a08));
    self->f_168 = (float)((float)d10);
    edi = (uintptr_t)(&self->f_3913c);
    eax = 0u;
    ecx = 0x11u;
    while ((uint32_t)ecx)
    {
        ((struct o_100013c0_t3 *)edi)->f_0 = eax;
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ecx--;
    }
    *out_edx = t8;
    {
        pnx_callee_eax = (uint32_t)(*out_eax);
        (shadow_texture_load_inner_step((struct o_101678e0_0 *)(&self->p_178), &pnx_callee_eax), (uint32_t)pnx_callee_eax);
    }
    t11 = (*out_edx);
    self->f_3913c = 0x3f800000u;
    self->f_39140 = 0x3f800000u;
    self->f_39144 = 0x3f800000u;
    self->f_39148 = 0u;
    self->f_3914c = 0x3f333333u;
    self->f_39150 = 0x3f333333u;
    self->f_39154 = 0x3f333333u;
    self->f_39158 = 0u;
    self->f_3915c = 0u;
    self->f_39160 = 0u;
    self->f_39164 = 0u;
    self->f_39168 = 0u;
    self->f_3917c = 0x42480000u;
    *out_edx = t11;
    {
        pnx_callee_edi = reg_edi;
        t12 = (XI_AT(-104) shadow_texture_load_step_AllocObject((struct o_10173b50_0 *)(&self->p_34330), 0x3f333333u, out_ecx, &pnx_callee_edi, out_edx));
    }
    t13 = (*out_edx);
    (XI_AT(-104) shadow_texture_load_step_AllocObject_a(0u, (struct o_10173a20_1 *)(&self->p_34330), in_df, t12, reg_ebp, reg_ebx, reg_edi, reg_esi, (struct o_10173a20_8 *)t12, (struct x_YmKeyFrame *)reg_ebp, (struct o_10173a20_1 *)reg_ebx, reg_edi, reg_esi, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t14 = self->f_394a0;
    self->f_3949c = t14;
    if (g_1065cb04 != 0)
    {
        eax = t14;
        ecx = g_1065cb04;
        if (((struct o_1003d9a0_v19 *)ecx)->f_1b4 == 0xb6u)
        {
            goto L_101791cf;
        }
        ecx = (uint32_t)((struct o_1003d9a0_v19 *)ecx)->f_1b4 - 0xb6u;
        if (((uint32_t)ecx) == 0x21du)
        {
            goto L_101791cf;
        }
        ecx = ((uint32_t)ecx) - 0x21du;
        if (((uint32_t)ecx) != 0x13u)
        {
            goto L_101791da;
        }
    L_101791cf:;
        if (eax == 1u)
        {
            self->f_3949c = 0u;
        }
    }
L_101791da:;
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
#undef l_3c
#undef l_4
#undef l_40
#undef l_50
#undef l_54
#undef l_58
#undef l_5c
#undef l_60
#undef l_64
#undef l_68
#undef l_6c
#undef l_70
#undef l_74
#undef l_78
#undef l_7c
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define shadow_texture_load(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13) (XI_SP(a7) shadow_texture_load((struct o_10178f90_0 *)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2), (a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (a8), (a9), (a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13)))
