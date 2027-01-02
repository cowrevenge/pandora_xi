/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10137b80 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "CTkFullLog_CTkFullLog_draw_tab_strip_10137b80.h"
#include "CTkFullLog_CTkFullLog_get_tab_entry_101388d0.h"
#include "CTkMenuCtrlData_GetWindowLocate_10118f70.h"
#include "YmMenuShape_Draw_1011fb60.h"

uintptr_t CTkFullLog_CTkFullLog_draw_tab_strip(struct o_10137b80_0 *self, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uint32_t in_edx, uintptr_t in_esi, uintptr_t in_fswx, uintptr_t arg_0x4, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_34 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-52)))
#define l_30 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-48)))
#define l_2c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_10137b80_v32 **)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_102e5039_v51 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(uint16_t *)(uintptr_t)(xi_my + (-4)))
#define l_2 (*(uint16_t *)(uintptr_t)(xi_my + (-2)))
#else
    struct o_100013c0_t3 l_34;
    struct o_100013c0_t3 l_30;
    struct o_100013c0_t3 l_2c;
    struct o_100013c0_t3 l_28;
    struct o_100013c0_t3 l_24;
    struct o_10005a40_v6146 l_20;
    struct o_10005a40_v6732 l_1c;
    struct o_10005a40_v6732 l_18;
    struct o_10005a40_v6732 l_14;
    struct o_10137b80_v32 *l_10;
    struct o_100013c0_t3 l_c;
    struct o_102e5039_v51 l_8;
    uint16_t l_4;
    uint16_t l_2;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_eax = 0u;
    uintptr_t reg_ebp = in_ebp;
    uintptr_t reg_edi = in_edi;
    uintptr_t reg_esi = in_esi;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uintptr_t eax;
    uint32_t ebp;
    uintptr_t ebx;
    uintptr_t edi;
    uintptr_t edx;
    uint32_t esi;
    uintptr_t t1;
    uintptr_t t10;
    uint32_t t2;
    uintptr_t t3;
    struct o_1011a730_0 *t4;
    uintptr_t t5;
    uint32_t t6;
    uint32_t t7;
    struct o_10018d00_v90 *t8;
    uintptr_t t9;
    l_14.f_0 = in_ebp;
    l_18.f_0 = in_esi;
    l_1c.f_0 = in_edi;
    t1 = arg_0x4;
    l_20.f_0 = t1;
    l_10 = (struct o_10137b80_v32 *)self;
    *out_edx = in_edx;
    {
        pnx_callee_eax = t1;
        t2 = (uint32_t)(CTkFullLog_CTkFullLog_get_tab_entry((uintptr_t)self, t1, &pnx_callee_eax), pnx_callee_eax);
    }
    t3 = (*out_edx);
    l_c.f_0 = t2;
    l_20.f_0 = (uintptr_t)(&l_8);
    t4 = self->f_8;
    l_8.f_0_2 = (uint16_t)0u;
    ((struct o_102e5039_v51 *)((unsigned char *)&l_8.f_0_4 + 2))->f_0_2 = (uint16_t)0u;
    l_4 = (uint16_t)0u;
    l_2 = (uint16_t)0u;
    (XI_AT(-36) CTkMenuCtrlData_GetWindowLocate((struct o_10118f70_0 *)t4, reg_edi, reg_esi, (uintptr_t)(&l_8), pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, out_ecx, out_edx));
    t5 = (*out_ecx);
    if (self->f_69 == 0xbu)
    {
        ebx = in_ebx;
    }
    else
    {
        ebp = ((struct o_102e5039_v51 *)((unsigned char *)&l_8.f_0_4 + 2))->f_0_4 - 9u;
        esi = l_8.f_0_4;
        l_20.f_0 = in_ebx;
        arg_0x4 = (uintptr_t)(&self->f_69);
        eax = (uintptr_t)(&self->f_69);
        ebx = in_ebx;
        edi = (uintptr_t)self;
    L_10137be2:;
        l_24.f_0 = 0u;
        t6 = *((uint8_t *)eax);
        l_4 = (uint16_t)((uint16_t)(l_4 + ((uint16_t)(esi - l_8.f_0_4))));
        t7 = l_c.f_0;
        l_2 = (uint16_t)((uint16_t)(l_2 + ((uint16_t)(ebp - ((struct o_102e5039_v51 *)((unsigned char *)&l_8.f_0_4 + 2))->f_0_4))));
        l_8.f_0_2 = (uint16_t)((uint16_t)esi);
        ((struct o_102e5039_v51 *)((unsigned char *)&l_8.f_0_4 + 2))->f_0_2 = (uint16_t)((uint16_t)ebp);
        l_28.f_0 = 0u;
        l_2c.f_0 = 0x80808080u;
        l_30.f_0 = (uint32_t)((uint32_t)((int16_t)ebp));
        l_34.f_0 = (uint32_t)((uint32_t)((int16_t)esi));
        t8 = (struct o_10018d00_v90 *)*(uintptr_t *)((unsigned char *)((struct o_10137b80_v32 *)edi) + XI_BY(0x80, 0xa0) + ((int32_t)t6) * XI_BY(8, 12) + ((int32_t)(t7 == t6)) * 4);
        *out_edx = t7 == t6;
        {
            pnx_callee_eax = reg_eax;
            (XI_AT(-56) YmMenuShape_Draw(0u, (uintptr_t)t8, 0u, (uint32_t)((int16_t)esi), (uint32_t)((int16_t)ebp), 0x80808080u, reg_ebp, (*out_ebx), reg_edi, (*out_edx), reg_esi, in_fswx, reg_ebp, (*out_ebx), reg_edi, reg_esi, 0u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
        }
        t9 = (*out_edx);
        if (t7 != t6)
        {
            ebx = ((uint32_t)ebx & 0xffffff00u) | (t7 == t6);
            esi = esi + 0x1eu;
        }
        else
        {
            edx = t9;
            ebx = ((uint32_t)ebx & 0xffffff00u) | (t7 == t6);
            edi = (uintptr_t)t8;
            esi = esi + (((uint32_t)edx & 0xffff0000u) | ((uint16_t)(((struct o_10018d00_v90 *)edi)->f_22 - ((struct o_10018d00_v90 *)edi)->f_20)));
        }
        t10 = (uint32_t)arg_0x4 + 2u;
        arg_0x4 = t10;
        if ((*((uint8_t *)t10)) != 0xbu)
        {
            eax = t10;
            goto L_10137bde;
        }
        ebx = l_20.f_0;
    }
    *out_ebx = ebx;
    return reg_eax;
L_10137bde:;
    edi = (uintptr_t)l_10;
    goto L_10137be2;
    return 0u;
}

#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_2
#undef l_20
#undef l_24
#undef l_28
#undef l_2c
#undef l_30
#undef l_34
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkFullLog_CTkFullLog_draw_tab_strip(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11) ((uint32_t)(uintptr_t)(XI_SP(a7) CTkFullLog_CTkFullLog_draw_tab_strip((struct o_10137b80_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11))))
