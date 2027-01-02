/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101376a0 */
#define XI_TYPED
#include "CTkFullLog_OnInitialUpdatePrimitive_101376a0.h"
#include "CTkFullLog_CTkFullLog_OnInitialUpdatePrimitive_inner_step_10138800.h"
#include "CTkMenuCtrlData_GetOrignalRect_1011a710.h"
#include "CTkMenuCtrlData_ResizeWindow_1011a5a0.h"
#include "NetCellFont_PlaceCursorObject_10118530.h"
#include "get_font_by_index_101c8c30.h"

uintptr_t CTkFullLog_OnInitialUpdatePrimitive(struct o_101376a0_0 *self, uint32_t in_eax, uint32_t in_ebx, uint32_t in_edi, uintptr_t in_edx, uint32_t in_esi, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_30 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-48)))
#define l_2c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_n22956 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(uint16_t *)(uintptr_t)(xi_my + (-4)))
#define l_2 (*(uint16_t *)(uintptr_t)(xi_my + (-2)))
#else
    struct o_10005a40_v6732 l_30;
    struct o_10005a40_v6732 l_2c;
    struct o_10005a40_v6732 l_28;
    struct o_100013c0_t3 l_24;
    struct o_100013c0_t3 l_20;
    struct o_10005a40_v6732 l_1c;
    struct o_10005a40_v6732 l_18;
    struct o_100013c0_t3 l_14;
    struct o_100013c0_t3 l_10;
    struct o_100013c0_t3 l_c;
    struct o_n22956 l_8;
    uint16_t l_4;
    uint16_t l_2;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uint32_t edi;
    uintptr_t edx;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t t16;
    struct o_101376a0_v21 *t17;
    uintptr_t t18;
    struct o_n22206 **t19;
    uintptr_t t2;
    uintptr_t t20;
    uintptr_t t21;
    struct o_n22207 **t22;
    uintptr_t t23;
    uintptr_t t24;
    uintptr_t t25;
    uint32_t t26;
    uint32_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    struct o_101376a0_v21 *t7;
    uintptr_t t8;
    uint32_t t9;
    l_c.f_0 = in_ebx;
    l_10.f_0 = in_esi;
    l_14.f_0 = in_edi;
    *out_edx = in_edx;
    t1 = (XI_AT(-24) CTkFullLog_CTkFullLog_OnInitialUpdatePrimitive_inner_step((struct o_10138800_0 *)self, in_eax, (uint32_t)(*out_edx), &pnx_callee_eax, out_ecx, out_edx));
    t2 = (*out_edx);
    t3 = self->f_58_2;
    self->f_60 = (uint8_t)1u;
    self->f_64 = 0u;
    self->f_20 = 0u;
    t4 = (t1 & 0xffff0000u) | t3;
    l_18.f_0 = t4;
    t5 = ((uint32_t)t2 & 0xffff0000u) | g_10578158->f_c_2;
    l_1c.f_0 = t5;
    (XI_AT(-32) NetCellFont_PlaceCursorObject((struct o_10118530_0 *)self->f_8, t5, t4, t5, &pnx_callee_eax, out_ecx, out_edx));
    t6 = (*out_edx);
    l_18.f_0 = (uintptr_t)(&l_8);
    t7 = self->f_8;
    self->f_24 = (uint8_t)1u;
    self->f_25 = (uint8_t)0u;
    l_8.f_0_2 = (uint16_t)0u;
    ((struct o_101359c0_v40 *)((unsigned char *)&l_8.f_0_4 + 2))->f_0_2 = (uint16_t)0u;
    l_4 = (uint16_t)0u;
    l_2 = (uint16_t)0u;
    CTkMenuCtrlData_GetOrignalRect((struct o_1011a710_0 *)t7, (uintptr_t)(&l_8));
    t8 = (*out_ecx);
    l_18.f_0 = 0u;
    l_1c.f_0 = 0u;
    l_20.f_0 = 1u;
    t9 = ((((uint32_t)((int16_t)l_2)) + ((uint32_t)((int16_t)((*((uint16_t *)((unsigned char *)&g_10621838.a_7c[1] + 2))) - (*((uint16_t *)((unsigned char *)&g_10621838.a_7c[0] + 2))))))) - ((uint32_t)((int16_t)((struct o_101359c0_v40 *)((unsigned char *)&l_8.f_0_4 + 2))->f_0_2))) - 0x1c0u;
    t10 = *((uint16_t *)((unsigned char *)&g_10621838.a_7c[1] + 2));
    t11 = *((uint16_t *)((unsigned char *)&g_10621838.a_7c[0] + 2));
    self->f_5c = t9;
    l_24.f_0 = (uint32_t)((uint16_t)t9);
    t12 = ((uint32_t)(((int32_t)((((uint32_t)((int16_t)(t10 - t11))) + (((uint32_t)(((int32_t)(((uint32_t)((int16_t)(t10 - t11))) - 0x1c0u)) >> 0x1fu)) & 0xfu)) - 0x1c0u)) >> 4u)) + 0x17u;
    t13 = ((struct o_101359c0_v40 *)((unsigned char *)&l_8.f_0_4 + 2))->f_0_4;
    self->f_58_4 = t12;
    t14 = (t9 & 0xffff0000u) | ((uint16_t)(((struct o_1012bd10_v218 *)g_1062193c)->f_32 + 0xeu));
    l_28.f_0 = t14;
    l_2c.f_0 = t13;
    t15 = l_8.f_0_4;
    l_30.f_0 = t15;
    *out_eax = t15;
    {
        l_20.f_0 = 1u;
        pnx_callee_eax = (*out_eax);
        t16 = (XI_AT(-52) CTkMenuCtrlData_ResizeWindow(0u, (struct o_1011a5a0_1 *)self->f_8, (uint16_t)t9, 0u, 0u, t15, t13, t14, reg_ebp, (*out_ebx), (*out_edi), (*out_edx), (*out_esi), reg_ebp, (*out_ebx), (*out_edi), (struct o_1011a5a0_1 *)(*out_esi), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t17 = self->f_8;
    self->f_54 = 0u;
    l_18.f_0 = 1u;
    t17->f_85 = (uint8_t)0u;
    t18 = self->f_58_4;
    self->f_1c = t18;
    self->f_28 = 0u;
    *out_ecx = (uintptr_t)t17;
    *out_edx = t18;
    t19 = (get_font_by_index(1u, &pnx_callee_eax), ((struct o_n22206 **)pnx_callee_eax));
    t20 = (*out_ecx);
    t21 = (*out_edx);
    if (t19 == 0)
    {
        eax = (uintptr_t)t19;
        ecx = t20;
        edx = t21;
        edi = 0u;
    }
    else
    {
        eax = (uintptr_t)t19;
        ecx = t20;
        edx = t21;
        edi = (*((struct o_n22206 **)eax))->f_530;
        eax = (uintptr_t)(*((struct o_n22206 **)eax));
    }
    l_18.f_0 = 2u;
    self->f_d8 = edi;
    *out_eax = eax;
    *out_edx = edx;
    t22 = (get_font_by_index(2u, &pnx_callee_eax), ((struct o_n22207 **)pnx_callee_eax));
    t23 = (*out_edx);
    if (t22 == 0)
    {
        eax = (uintptr_t)t22;
        edx = t23;
    }
    else
    {
        eax = (uintptr_t)t22;
        edx = t23;
        edi = (*((struct o_n22207 **)eax))->f_868;
    }
    self->f_dc = edi;
    if (((struct o_n22207 **)eax) == 0)
    {
        goto L_101377bf;
    }
    t24 = (*((struct o_n22207 **)eax))->f_86c;
    t25 = (uintptr_t)(*((struct o_n22207 **)eax));
    t26 = l_14.f_0;
    self->f_e0 = (uint32_t)t24;
    *out_ebx = l_c.f_0;
    *out_esi = l_10.f_0;
    *out_edi = t26;
    *out_edx = t25;
    return t24;
L_101377bf:;
    self->f_e0 = edi;
    *out_ebx = l_c.f_0;
    *out_esi = l_10.f_0;
    *out_edi = l_14.f_0;
    *out_edx = edx;
    return (uintptr_t)((struct o_n22207 **)eax);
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
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkFullLog_OnInitialUpdatePrimitive(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12) ((uint32_t)(uintptr_t)(XI_SP(a6) CTkFullLog_OnInitialUpdatePrimitive((struct o_101376a0_0 *)(uintptr_t)(a0), (a1), (a2), (a3), (uintptr_t)(uintptr_t)(a4), (a5), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12))))
