/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1023fa80 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "CIwHnName_OnDrawPrimitive_1023fa80.h"
#include "CTkMenuCtrlData_GetButtonLocate_10118900.h"
#include "ShapeMng_FindShape_10120450.h"
#include "XiTextInputContext_getString_101c5e50.h"
#include "YmMenuShape_Draw_1011fb60.h"
#include "draw_string_101c9780.h"

uintptr_t CIwHnName_OnDrawPrimitive(struct o_1023fa80_0 *self, uintptr_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uintptr_t in_esi, uintptr_t in_fswx, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_28 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_n23282 *)(uintptr_t)(xi_my + (-8)))
#else
    struct o_10005a40_v6732 l_28;
    struct o_10005a40_v6732 l_24;
    struct o_10005a40_v6732 l_20;
    struct o_10005a40_v6732 l_1c;
    struct o_10005a40_v6732 l_18;
    struct o_100013c0_t3 l_14;
    struct o_10005a40_v6732 l_10;
    struct o_100013c0_t3 l_c;
    struct o_n23282 l_8;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = in_ebp;
    uintptr_t reg_esi = in_esi;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t **t14;
    uintptr_t t15;
    uintptr_t t16;
    uint32_t t17;
    uint32_t t18;
    uintptr_t t19;
    uintptr_t t2;
    uintptr_t t20;
    uintptr_t t3;
    uintptr_t t4;
    struct o_10076ff0_v2252 *t5;
    uintptr_t t6;
    uint32_t t7;
    uintptr_t t8;
    uintptr_t t9;
    l_c.f_0 = in_ebx;
    l_10.f_0 = in_esi;
    l_14.f_0 = in_edi;
    l_18.f_0 = 1u;
    l_1c.f_0 = 1u;
    l_20.f_0 = 1u;
    l_24.f_0 = (uintptr_t)(&l_8);
    t1 = self->a_0[0].f_8_4;
    l_8.f_0 = (uint16_t)0u;
    ((struct o_n23249 *)&l_8.f_2)->f_0_2 = (uint16_t)0u;
    ((struct o_10008020_v122 *)((unsigned char *)&l_8.f_2 + 2))->f_0_2 = (uint16_t)0u;
    *((uint16_t *)&l_8.p_6) = (uint16_t)0u;
    *out_ebx = 0u;
    *out_eax = (uintptr_t)(&l_8);
    *out_edx = in_edx;
    t2 = (XI_AT(-40) CTkMenuCtrlData_GetButtonLocate((struct o_10118900_0 *)t1, 1u, (uintptr_t)(&l_8), 1u, 1u, (*out_ebx), (*out_edi), (*out_edx), out_edx));
    t3 = (*out_edx);
    l_18.f_0 = 0u;
    t4 = *(uintptr_t *)((unsigned char *)self + XI_BY(0x34, 0x68));
    t5 = ((struct o_10076ff0_v2252 *)(XI_AT(-28) XiTextInputContext_getString((struct o_101c5e50_0 *)t4, 0u, 0u, t2, (*out_edx), &pnx_callee_eax, out_edx)));
    t6 = (*out_ecx);
    eax = (uintptr_t)t5;
    ecx = t6;
    edx = (uintptr_t)(&self->a_0[0].f_14_4);
L_1023fabf:;
    t7 = *((uint8_t *)eax);
    *((uint8_t *)edx) = (uint8_t)((uint8_t)t7);
    if (((uint8_t)t7) != 0u)
    {
        eax = (uintptr_t)(((uint8_t *)eax) + (1));
        ecx = ((uint32_t)ecx & 0xffffff00u) | t7;
        edx = (uintptr_t)(((uint8_t *)edx) + (1));
        goto L_1023fabf;
    }
    eax = (uintptr_t)(((uint8_t *)eax) + (1));
    l_18.f_0 = 0x80808080u;
    l_1c.f_0 = (uintptr_t)(&self->a_0[0].f_14_4);
    t8 = ((struct o_n23249 *)&l_8.f_2)->f_0_4;
    l_20.f_0 = t8;
    t9 = (*(uint32_t *)((unsigned char *)&l_8)) + 4u;
    l_24.f_0 = t9;
    *out_edx = t9;
    {
        l_14.f_0 = in_edi;
        l_10.f_0 = in_esi;
        l_c.f_0 = in_ebx;
        *(uint32_t *)((unsigned char *)&l_8) = *(uint32_t *)((unsigned char *)&l_8);
        ((struct o_10008020_v122 *)((unsigned char *)&l_8.f_2 + 2))->f_0_4 = ((struct o_10008020_v122 *)((unsigned char *)&l_8.f_2 + 2))->f_0_4;
        pnx_callee_eax = (*out_eax);
        ((XI_AT(-40) draw_string(t9, t8, (uintptr_t)(&self->a_0[0].f_14_4), 0x80808080u, reg_ebp, (*out_ebx), (*out_edi), reg_esi, in_fswx, 0u, 0u, 0u, 0u, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    t10 = (*out_edx);
    l_18.f_0 = 1u;
    l_1c.f_0 = 1u;
    t11 = (uint32_t)self->a_0[0].f_24_4 + 1u;
    l_20.f_0 = t11;
    l_24.f_0 = (uintptr_t)(&l_8);
    *out_ebx = 0u;
    *out_edi = (uintptr_t)(&self->a_0[0].f_14_4);
    *out_eax = t11;
    *out_edx = t10;
    t12 = (XI_AT(-40) CTkMenuCtrlData_GetButtonLocate((struct o_10118900_0 *)self->a_0[0].f_8_4, 1u, (uintptr_t)(&l_8), t11, 1u, (*out_ebx), (*out_edi), (*out_edx), out_edx));
    t13 = (*out_edx);
    l_18.f_0 = (uintptr_t)(&g_1037d46c);
    t14 = ((uintptr_t **)(XI_AT(-28) ShapeMng_FindShape((struct o_101203f0_0 *)(((struct o_104e1bf8 *)&g_104e1958.a_0[0].p_2a0)), (uintptr_t)(&g_1037d46c), (*out_eax), reg_ebp, (*out_ebx), (*out_edi), (*out_edx), reg_esi, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)));
    l_18.f_0 = 0u;
    l_1c.f_0 = 0u;
    l_20.f_0 = 0x80808080u;
    t15 = (uint32_t)((int16_t)((struct o_n23249 *)&l_8.f_2)->f_0_2);
    l_24.f_0 = t15;
    t16 = (uint32_t)((int16_t)l_8.f_0);
    l_28.f_0 = t16;
    t17 = xi_divs((uint32_t)(((int32_t)((uint32_t)self->a_0[0].f_2c_4 + (((uint32_t)(((int32_t)self->a_0[0].f_2c_4) >> 0x1fu)) & 3u))) >> 2u), 6u);
    t18 = xi_mods((uint32_t)(((int32_t)((uint32_t)self->a_0[0].f_2c_4 + (((uint32_t)(((int32_t)self->a_0[0].f_2c_4) >> 0x1fu)) & 3u))) >> 2u), 6u);
    *out_edx = t18;
    {
        pnx_callee_eax = (*out_eax);
        (XI_AT(-44) YmMenuShape_Draw(0u, (*t14)[(int32_t)t18], 0u, t16, t15, 0x80808080u, reg_ebp, (*out_ebx), (*out_edi), (*out_edx), reg_esi, in_fswx, reg_ebp, (*out_ebx), (*out_edi), reg_esi, 0u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t19 = (*out_edx);
    t20 = (uint32_t)self->a_0[0].f_2c_4 + 1u;
    self->a_0[0].f_2c_4 = t20;
    *out_ebx = in_ebx;
    *out_edi = in_edi;
    *out_edx = t19;
    return t20;
}

#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_20
#undef l_24
#undef l_28
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define CIwHnName_OnDrawPrimitive(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12) ((uint32_t)(uintptr_t)(XI_SP(a7) CIwHnName_OnDrawPrimitive((struct o_1023fa80_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a2), (a3), (a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12))))
