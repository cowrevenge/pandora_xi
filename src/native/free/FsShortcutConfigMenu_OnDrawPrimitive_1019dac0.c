/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1019dac0 */
#define XI_TYPED
#include "FsShortcutConfigMenu_OnDrawPrimitive_1019dac0.h"
#include "FsConfigMenu_DrawButtonShape_10196a20.h"
#include "FsGameConfigMenu_do_DrawButtonShape_10196b80.h"
#include "FsShortcutConfigMenu_OnDrawPrimitive_step_GetButtonLocate_1019df40.h"
#include "aspect_ratio_label_4_3_10002f00.h"
#include "draw_string_101c9780.h"

/* not converted yet: CTkMenuCtrlData_GetButtonLocate */
#ifdef XI_JUDGE32
#include "CTkMenuCtrlData_GetButtonLocate_10118900.h"
#ifdef XI_STACK
#define CTkMenuCtrlData_GetButtonLocate(sp, a0, a1, a2, a3, a4, a5, a6, a7, a9) ((uintptr_t)(uint32_t)(CTkMenuCtrlData_GetButtonLocate)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a9)))
#else
#define CTkMenuCtrlData_GetButtonLocate(sp, a0, a1, a2, a3, a4, a5, a6, a7, a9) ((uintptr_t)(uint32_t)(CTkMenuCtrlData_GetButtonLocate)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a9)))
#endif
#else
extern uintptr_t CTkMenuCtrlData_GetButtonLocate(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *);
#define CTkMenuCtrlData_GetButtonLocate(sp, ...) (CTkMenuCtrlData_GetButtonLocate)(__VA_ARGS__)
#endif
uintptr_t FsShortcutConfigMenu_OnDrawPrimitive(struct o_1019dac0_0 *self, uint32_t in_edx, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_20 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(uint16_t *)(uintptr_t)(xi_my + (-8)))
#define l_6 (*(struct o_10015cb0_v964 *)(uintptr_t)(xi_my + (-6)))
#define l_2 (*(uint16_t *)(uintptr_t)(xi_my + (-2)))
#else
    struct o_100013c0_t3 l_20;
    struct o_10010020_4 l_1c;
    struct o_10010020_4 l_18;
    struct o_10010020_4 l_14;
    struct o_10010020_4 l_10;
    struct o_10010020_4 l_c;
    uint16_t l_8;
    struct o_10015cb0_v964 l_6;
    uint16_t l_2;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t reg_ebp = 0u;
    uintptr_t reg_ebx = 0u;
    uintptr_t reg_edi = 0u;
    uintptr_t reg_esi = in_esi;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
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
    uint32_t t2;
    uintptr_t t20;
    uintptr_t t21;
    uintptr_t t22;
    uintptr_t t23;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uint32_t t9;
    l_c.f_0 = in_esi;
    l_10.f_0 = 0x64u;
    t1 = self->f_28;
    t2 = self->f_24;
    l_8 = (uint16_t)0u;
    l_6.f_0_2 = (uint16_t)0u;
    ((struct o_10015cb0_v964 *)((unsigned char *)&l_6.f_0_4 + 2))->f_0_2 = (uint16_t)0u;
    l_2 = (uint16_t)0u;
    t3 = self->f_40;
    l_14.f_0 = t3;
    l_18.f_0 = t1;
    t4 = (in_edx & 0xffffff00u) | t2;
    l_1c.f_0 = t4;
    l_20.f_0 = 1u;
    *out_edx = t4;
    (XI_AT(-36) FsGameConfigMenu_do_DrawButtonShape((struct o_10196b80_0 *)self, t3, 0x64u, 1u, t4, t1, pnx_callee_st, &pnx_callee_top, 0x27fu));
    t5 = (*out_edx);
    l_10.f_0 = 5u;
    t6 = self->f_40;
    l_14.f_0 = t6;
    t7 = self->f_30;
    l_18.f_0 = t7;
    t8 = ((uint32_t)t5 & 0xffffff00u) | self->f_2c;
    l_1c.f_0 = t8;
    l_20.f_0 = 4u;
    *out_edx = t8;
    (XI_AT(-36) FsGameConfigMenu_do_DrawButtonShape((struct o_10196b80_0 *)self, t6, 5u, 4u, t8, t7, pnx_callee_st, &pnx_callee_top, 0x27fu));
    t9 = (uint32_t)(*out_edx);
    l_10.f_0 = 1u;
    l_14.f_0 = 1u;
    l_18.f_0 = 4u;
    l_1c.f_0 = (uintptr_t)(&l_8);
    *out_eax = (uintptr_t)(&l_8);
    *out_edx = t9;
    t10 = CTkMenuCtrlData_GetButtonLocate(-32, self->f_8, 1u, (uintptr_t)(&l_8), 4u, 1u, reg_ebx, reg_edi, (*out_edx), out_edx);
    t11 = (*out_edx);
    l_10.f_0 = 0x80808080u;
    t12 = self->f_30;
    l_14.f_0 = t12;
    *out_ecx = t12;
    t13 = aspect_ratio_label_4_3(t12);
    t14 = (*out_ecx);
    l_14.f_0 = t13;
    t15 = l_6.f_0_4 + 0x11u;
    l_18.f_0 = t15;
    t16 = ((struct o_10015cb0_v964 *)((unsigned char *)&l_6.f_0_4 + 2))->f_0_4 - 0x14u;
    l_1c.f_0 = t16;
    *out_eax = t16;
    *out_edx = t15;
    {
        pnx_callee_eax = (*out_eax);
        t17 = ((XI_AT(-32) draw_string(t16, t15, t13, 0u, reg_ebp, reg_ebx, reg_edi, reg_esi, 0u, 0u, 0u, 0u, 0u, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    t18 = (*out_edx);
    l_10.f_0 = 3u;
    l_14.f_0 = 2u;
    t19 = self->f_34;
    l_18.f_0 = t19;
    t20 = (XI_AT(-28) FsConfigMenu_DrawButtonShape((struct o_10196a20_0 *)self, t19, 2u, 3u, (*out_eax), reg_ebp, reg_ebx, reg_edi, reg_esi, 0u, &pnx_callee_eax, &pnx_callee_edi, out_edx));
    t21 = (uint32_t)self->f_3c + 5u;
    l_10.f_0 = t21;
    *out_edx = t21;
    t22 = (XI_AT(-20) FsShortcutConfigMenu_OnDrawPrimitive_step_GetButtonLocate((struct o_1019df40_0 *)self, t21, reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi, 0u, &pnx_callee_edi));
    t23 = (*out_edx);
    *out_edx = t23;
    return t22;
}

#undef CTkMenuCtrlData_GetButtonLocate
#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_2
#undef l_20
#undef l_6
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsShortcutConfigMenu_OnDrawPrimitive(a0, a1, a2, a3, a4, a5, a6) ((uint32_t)(uintptr_t)(XI_SP(a3) FsShortcutConfigMenu_OnDrawPrimitive((struct o_1019dac0_0 *)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6))))
