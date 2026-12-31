/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1019dac0 */
#define XI_TYPED
#include "FsShortcutConfigMenu_OnDrawPrimitive_1019dac0.h"
#include "CTkMenuCtrlData_GetButtonLocate_10118900.h"
#include "FsGameConfigMenu_do_DrawButtonShape_10196b80.h"
#include "FsShortcutConfigMenu_OnDrawPrimitive_step_GetButtonLocate_1019df40.h"

/* not converted yet: aspect_ratio_label_4_3 */
#ifdef XI_JUDGE32
#include "aspect_ratio_label_4_3_10002f00.h"
#define aspect_ratio_label_4_3(a0) ((uintptr_t)(uint32_t)(aspect_ratio_label_4_3)((uint32_t)(uintptr_t)(a0)))
#else
extern uintptr_t aspect_ratio_label_4_3(uintptr_t);
#endif
/* not converted yet: FsConfigMenu_DrawButtonShape */
#ifdef XI_JUDGE32
#include "FsConfigMenu_DrawButtonShape_10196a20.h"
#ifdef XI_STACK
#define FsConfigMenu_DrawButtonShape(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a11, a12, a13) ((uintptr_t)(uint32_t)(FsConfigMenu_DrawButtonShape)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13)))
#else
#define FsConfigMenu_DrawButtonShape(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a11, a12, a13) ((uintptr_t)(uint32_t)(FsConfigMenu_DrawButtonShape)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13)))
#endif
#else
extern uintptr_t FsConfigMenu_DrawButtonShape(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *);
#define FsConfigMenu_DrawButtonShape(sp, ...) (FsConfigMenu_DrawButtonShape)(__VA_ARGS__)
#endif
uint32_t FsShortcutConfigMenu_OnDrawPrimitive(struct o_1019dac0_0 *self, uint32_t in_edx, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_20 (*(uint32_t *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(uintptr_t *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(uintptr_t *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(uintptr_t *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(uintptr_t *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(uintptr_t *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(uint16_t *)(uintptr_t)(xi_my + (-8)))
#define l_6 (*(struct o_10015cb0_v950 *)(uintptr_t)(xi_my + (-6)))
#define l_2 (*(uint16_t *)(uintptr_t)(xi_my + (-2)))
#else
    uint32_t l_20;
    uintptr_t l_1c;
    uintptr_t l_18;
    uintptr_t l_14;
    uintptr_t l_10;
    uintptr_t l_c;
    uint16_t l_8;
    struct o_10015cb0_v950 l_6;
    uint16_t l_2;
#endif
    uintptr_t pnx_callee_edi = 0u;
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
    uint32_t t18;
    uintptr_t t19;
    uint32_t t2;
    uintptr_t t20;
    uintptr_t t21;
    uint32_t t22;
    uintptr_t t23;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    l_c = in_esi;
    l_10 = 0x64u;
    t1 = self->f_28;
    t2 = self->f_24;
    l_8 = (uint16_t)0u;
    l_6.f_0_2 = (uint16_t)0u;
    ((struct o_10015cb0_v950 *)((unsigned char *)&l_6.f_0_4 + 2))->f_0_2 = (uint16_t)0u;
    l_2 = (uint16_t)0u;
    t3 = self->f_40;
    l_14 = t3;
    l_18 = t1;
    t4 = (in_edx & 0xffffff00u) | t2;
    l_1c = t4;
    l_20 = 1u;
    *out_edx = t4;
    ((XI_AT(-36) FsGameConfigMenu_do_DrawButtonShape((struct o_10196b80_0 *)self, t3, 0x64u, 1u, t4, t1, pnx_callee_st, &pnx_callee_top, 0u)), 0u);
    t5 = (*out_edx);
    l_10 = 5u;
    t6 = self->f_40;
    l_14 = t6;
    t7 = self->f_30;
    l_18 = t7;
    t8 = ((uint32_t)t5 & 0xffffff00u) | self->f_2c;
    l_1c = t8;
    l_20 = 4u;
    *out_edx = t8;
    ((XI_AT(-36) FsGameConfigMenu_do_DrawButtonShape((struct o_10196b80_0 *)self, t6, 5u, 4u, t8, t7, pnx_callee_st, &pnx_callee_top, 0u)), 0u);
    t9 = (*out_edx);
    l_10 = 1u;
    l_14 = 1u;
    l_18 = 4u;
    l_1c = (uintptr_t)(&l_8);
    *out_eax = (uintptr_t)(&l_8);
    *out_edx = t9;
    t10 = (XI_AT(-32) CTkMenuCtrlData_GetButtonLocate((struct o_10118900_0 *)self->f_8, 1u, (struct o_1003e450_2 *)(&l_8), 4u, 1u, 0u, 0u, (*out_edx), out_edx));
    t11 = (*out_edx);
    l_10 = 0x80808080u;
    t12 = self->f_30;
    l_14 = t12;
    *out_ecx = t12;
    t13 = aspect_ratio_label_4_3(t12);
    t14 = (*out_ecx);
    l_14 = t13;
    t15 = l_6.f_0_4 + 0x11u;
    l_18 = t15;
    t16 = ((struct o_10015cb0_v950 *)((unsigned char *)&l_6.f_0_4 + 2))->f_0_4 - 0x14u;
    l_1c = t16;
    *out_eax = t16;
    *out_edx = t15;
    t17 = XI_CALL_AT(-12, (uintptr_t)c_101c9780, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 3u, (uintptr_t)t16, (uintptr_t)t15, (uintptr_t)t13);
    t18 = (uint32_t)(*out_edx);
    l_10 = 3u;
    l_14 = 2u;
    t19 = self->f_34;
    l_18 = t19;
    t20 = FsConfigMenu_DrawButtonShape(-28, (uintptr_t)self, t19, 2u, 3u, 0u, 0u, 0u, 0u, in_esi, 0u, out_eax, &pnx_callee_edi, out_edx);
    t21 = (uint32_t)self->f_3c + 5u;
    l_10 = t21;
    *out_edx = t21;
    t22 = (uint32_t)((uint32_t)((XI_AT(-20) FsShortcutConfigMenu_OnDrawPrimitive_step_GetButtonLocate((struct o_1019df40_0 *)self, t21, 0u, 0u, 0u, (*out_edx), in_esi, 0u, &pnx_callee_edi)), 0u));
    t23 = (*out_edx);
    *out_edx = t23;
    return t22;
    return 0u;
}

#undef aspect_ratio_label_4_3
#undef FsConfigMenu_DrawButtonShape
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
#define FsShortcutConfigMenu_OnDrawPrimitive(a0, a1, a2, a3, a4, a5, a6) (XI_SP(a3) FsShortcutConfigMenu_OnDrawPrimitive((struct o_1019dac0_0 *)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6)))
