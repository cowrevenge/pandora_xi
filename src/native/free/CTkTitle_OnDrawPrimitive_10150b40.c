/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10150b40.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkTitle_OnDrawPrimitive_10150b40.h"
#include "Gfx_SetAdditiveBlend_1011bdc0.h"
#include "KaHelpMes_Draw_102214d0.h"
#include "POL_ActiveHandleNameIdStrGet_100f1ac0.h"
#include "POL_ActiveHandleNameStrGet_100f1a60.h"
#include "YkWndFriendMenuMess_fn_101c9d50_101c9d50.h"
#include "draw_string_101c9780.h"
#include "font_moji_shape_get_1011bae0.h"

uint32_t CTkTitle_OnDrawPrimitive(unsigned char *self, uint32_t in_cf, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_fswx, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x40u;
uint32_t eax;
    uint32_t ecx;
    uint32_t edi = in_edi;
    uint32_t edx = in_edx;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t15;
    uint32_t t16;
    uint32_t t17;
    uint32_t t18;
    uint32_t t19;
    uint32_t t2;
    uint32_t t20;
    uint32_t t21;
    uint32_t t22;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
;
    xi_st32(pnx_sp0 + (-40), (uint32_t)(in_esi));
    if ((uint32_t)(int16_t)xi_ld16(self + (1096)) == 0u)
    {
        eax = (uint32_t)(int16_t)xi_ld16(self + (1096));
        goto L_10150c02;
    }
    eax = (uint32_t)(int16_t)xi_ld16(self + (1096));
    if (eax != 1u)
    {
        eax = eax - 1u;
        edx = in_edx;
        edi = in_edi;
        goto L_10150c44;
    }
    if (xi_ld32(XI_PTR(unsigned char *, XI_GLOBAL(uint32_t, 0x10456a28u)) + (0)) != 0x60u)
    {
        eax = (XI_GLOBAL(uint32_t, 0x10456a28u));
        edx = in_edx;
        edi = in_edi;
        goto L_10150c44;
    }
    eax = (XI_GLOBAL(uint32_t, 0x10456a28u));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(in_edi));
    xi_st32(pnx_sp0 + (-48), (uint32_t)(0x80808080u));
    xi_st32(pnx_sp0 + (-52), (uint32_t)(0x10371d54u));
    t1 = (uint32_t)(uintptr_t)(((uint32_t)(uintptr_t)(self) & 0xffff0000u) | (uint16_t)(xi_ld16(self + (22)) + 3u));
    xi_st32(pnx_sp0 + (-56), (uint32_t)(t1));
    t2 = (in_edx & 0xffff0000u) | (uint16_t)(xi_ld16(self + (20)) + 4u);
    xi_st32(pnx_sp0 + (-60), (uint32_t)(t2));
    *out_eax = eax;
    *out_ecx = t1;
    *out_edx = t2;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src + 0x44u);
    t3 = (draw_string(t2, t1, 0x10371d54u, 0x80808080u, in_ebp, in_ebx, edi, 0u, 0u, in_of, 0u, in_sf, in_zf, (pnx_esp - 0x28u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t4 = (*out_ecx);
    t5 = (*out_edx);
    xi_st32(pnx_sp0 + (-64), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-36))));
    *out_edx = t5;
    pnx_esp = pnx_sp0_src - 0x18u;
    t6 = POL_ActiveHandleNameStrGet(0u, XI_CAST(unsigned char *, (*out_ecx)), (uint32_t)(pnx_sp0_src + (uint32_t)(-36)), edi, edx, in_esi, edi, in_esi, (pnx_sp0_src - 0x44u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t7 = (*out_edx);
    if ((int32_t)t6 < 0)
    {
        edx = t7;
    }
    else
    {
        eax = t6;
        edx = t7;
        edi = t3;
        xi_st32(pnx_sp0 + (-48), (uint32_t)(0x80808080u));
        xi_st32(pnx_sp0 + (-52), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-36))));
        t8 = (edx & 0xffff0000u) | (uint16_t)(xi_ld16(self + (22)) + 3u);
        xi_st32(pnx_sp0 + (-56), (uint32_t)(t8));
        xi_st32(pnx_sp0 + (-60), (uint32_t)(edi));
        t9 = ((eax & 0xffff0000u) | (uint16_t)(xi_ld16(self + (24)) - (uint16_t)edi)) - 2u;
        xi_st32(pnx_sp0 + (-64), (uint32_t)(t9));
        *out_edx = t8;
        pnx_esp = pnx_sp0_src - 0x3cu;
        *out_eax = YkWndFriendMenuMess_fn_101c9d50(0u, XI_CAST(struct YkWndFriendMenuMess *, (*out_ecx)), (uint32_t)(pnx_sp0_src + (uint32_t)(-36)), edi, t8, (uint32_t)(pnx_sp0_src + (uint32_t)(-36)), 0x80808080u, eax, in_ebp, in_ebx, edi, in_esi, in_fswx, in_of, in_pf, in_sf, in_zf, eax, (pnx_sp0_src - 0x44u), t9, edi, t8, (uint32_t)(pnx_sp0_src + (uint32_t)(-36)), 0x80808080u, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
        t10 = (*out_edx);
        edx = t10;
    }
    xi_st32(pnx_sp0 + (-48), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-20))));
    *out_ecx = (uint32_t)(pnx_sp0_src + (uint32_t)(-20));
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x2cu;
    t11 = POL_ActiveHandleNameIdStrGet(0u, XI_CAST(unsigned char *, (*out_ecx)), (uint32_t)(pnx_sp0_src + (uint32_t)(-20)), in_cf, edx, in_esi, in_of, in_pf, in_sf, in_zf, in_esi, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t12 = (*out_ecx);
    t13 = (*out_edx);
    if ((int32_t)t11 < 0)
    {
        eax = t11;
        edx = t13;
        edi = xi_ld32(pnx_sp0 + (-44));
        goto L_10150c44;
    }
    eax = t11;
    ecx = t12;
    edi = xi_ld32(pnx_sp0 + (-44));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(0x80808080u));
    xi_st32(pnx_sp0 + (-48), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-20))));
    t14 = (eax & 0xffff0000u) | (uint16_t)(xi_ld16(self + (22)) + 0xfu);
    xi_st32(pnx_sp0 + (-52), (uint32_t)(t14));
    t15 = (ecx & 0xffff0000u) | (uint16_t)(xi_ld16(self + (20)) + 4u);
    xi_st32(pnx_sp0 + (-56), (uint32_t)(t15));
    *out_eax = t14;
    *out_edx = (uint32_t)(pnx_sp0_src + (uint32_t)(-20));
    pnx_esp = pnx_sp0_src - 0x2cu;
    t16 = pnx_gcall_at(pnx_esp, 0x101c9780u, 0x0u, 0u, 0u, 0u, 9u, (uint32_t)(uintptr_t)(t15), (uint32_t)(uintptr_t)(t14), (uint32_t)(uintptr_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-20))), 0x80808080u, (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-40))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-36))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-32))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-28))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-24))));
    t17 = (*out_edx);
    *out_esi = xi_ld32(pnx_sp0 + (-40));
    *out_edi = edi;
    *out_edx = t17;
    return t16;
L_10150c02: ;
    pnx_esp = pnx_sp0_src - 0x14u;
    *out_eax = Gfx_SetAdditiveBlend(0u, (pnx_sp0_src - 0x2cu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx));
    t18 = (*out_edx);
    *out_edx = t18;
    *out_eax = font_moji_shape_get(XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x104e1b90u))), in_ebp, in_ebx, edi, edx, 0u, (pnx_sp0_src - 0x2cu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t19 = (*out_edx);
    t20 = (XI_GLOBAL(uint32_t, 0x104e1b90u));
    xi_st32(XI_PTR(unsigned char *, t20) + (100), (uint32_t)(0x80808080u));
    xi_st32(XI_PTR(unsigned char *, t20) + (72), (uint32_t)(0x80808080u));
    xi_st32(XI_PTR(unsigned char *, t20) + (44), (uint32_t)(0x80808080u));
    xi_st32(XI_PTR(unsigned char *, t20) + (16), (uint32_t)(0x80808080u));
    *out_eax = t20;
    *out_edx = t19;
    t21 = (uint32_t)(uintptr_t)((KaHelpMes_Draw(0u, (unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0xa4u), in_df, in_ebp, in_ebx, edi, in_esi, in_ebp, in_ebx, edi, in_esi, (pnx_sp0_src - 0x2cu), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax)));
    t22 = (*out_edx);
    eax = t21;
    edx = t22;
    edi = in_edi;
L_10150c44: ;
    *out_edi = edi;
    *out_edx = edx;
    return eax;
}
