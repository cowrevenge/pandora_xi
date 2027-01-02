/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101a67c0 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "MacroBookOptionsMenu_OnDrawPrimitive_101a67c0.h"
#include "CTkMenuCtrlData_GetButtonLocate_10118900.h"
#include "FsTinyString_drawStringSegment_101b9760.h"
#include "TextInputFiles_GetEntryPtr_101a29f0.h"
#include "XiTextInputContext_getDisplayStringLen_101c6060.h"
#include "XiTextInputContext_getDisplayString_101c6020.h"
#include "YmMenuShape_Draw_1011fb60.h"

uintptr_t MacroBookOptionsMenu_OnDrawPrimitive(struct o_101a67c0_0 *self, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uintptr_t in_fswx, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_34 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-52)))
#define l_30 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-48)))
#define l_2c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(uint16_t *)(uintptr_t)(xi_my + (-8)))
#define l_6 (*(uint16_t *)(uintptr_t)(xi_my + (-6)))
#define l_4 (*(uint16_t *)(uintptr_t)(xi_my + (-4)))
#define l_2 (*(uint16_t *)(uintptr_t)(xi_my + (-2)))
#else
    struct o_100013c0_t3 l_34;
    struct o_10005a40_v6732 l_30;
    struct o_10005a40_v6732 l_2c;
    struct o_10005a40_v6146 l_28;
    struct o_100013c0_t3 l_24;
    struct o_10005a40_v6732 l_20;
    struct o_100013c0_t3 l_1c;
    struct o_100013c0_t3 l_18;
    struct o_100013c0_t3 l_14;
    struct o_100013c0_t3 l_10;
    struct o_10005a40_v6732 l_c;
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
    uintptr_t reg_ecx = (uintptr_t)self;
    uintptr_t eax;
    uintptr_t ebp;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t loc_c;
    struct o_101a67c0_v4 *t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t15;
    uintptr_t t16;
    uint32_t t17;
    uintptr_t t18;
    uintptr_t t19;
    uintptr_t t2;
    uintptr_t t20;
    uintptr_t t21;
    uintptr_t t22;
    uintptr_t t23;
    uint32_t t24;
    uintptr_t t25;
    uint32_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    l_10.f_0 = in_ebx;
    l_14.f_0 = in_ebp;
    l_18.f_0 = in_esi;
    l_1c.f_0 = in_edi;
    t1 = *(struct o_101a67c0_v4 **)((unsigned char *)self + XI_BY(0x14, 0x28));
    l_8 = (uint16_t)0u;
    l_6 = (uint16_t)0u;
    l_4 = (uint16_t)0u;
    l_2 = (uint16_t)0u;
    t2 = t1->f_1dc0;
    l_c.f_0 = t2;
    edi = 0u;
    loc_c = t2;
L_101a67ec:;
    l_20.f_0 = 1u;
    l_24.f_0 = 1u;
    l_28.f_0 = (uint32_t)((uint32_t)edi + 1u);
    l_2c.f_0 = (uintptr_t)(&l_8);
    *out_ebx = (uint32_t)edi + (self->a_0[0].f_6c_1 * 0x14u);
    *out_edi = edi;
    *out_eax = (uintptr_t)(&l_8);
    *out_edx = self->a_0[0].f_6c_1 * 5u;
    t3 = self->a_0[0].f_6c_1;
    t4 = (XI_AT(-48) CTkMenuCtrlData_GetButtonLocate((struct o_10118900_0 *)self->a_0[0].f_8_4, 1u, (uintptr_t)(&l_8), (uint32_t)edi + 1u, 1u, (*out_ebx), (*out_edi), (*out_edx), out_edx));
    t5 = (*out_edx);
    if ((uint32_t)edi + (t3 * 0x14u) != l_c.f_0)
    {
        eax = t4;
        edx = t5;
        ebx = (uint32_t)edi + (t3 * 0x14u);
        ebp = (uint32_t)edi + 1u;
    }
    else
    {
        eax = t4;
        ebx = (uint32_t)edi + (t3 * 0x14u);
        ebp = (uint32_t)edi + 1u;
        l_20.f_0 = 0u;
        l_24.f_0 = 0u;
        l_28.f_0 = 0x80808080u;
        t6 = (uint32_t)((int16_t)l_6);
        l_2c.f_0 = t6;
        t7 = (uint32_t)((int16_t)l_8);
        l_30.f_0 = t7;
        *out_eax = eax;
        *out_edx = t7;
        {
            pnx_callee_eax = (*out_eax);
            t8 = (XI_AT(-52) YmMenuShape_Draw(0u, self->a_0[0].f_24_4, 0u, t7, t6, 0x80808080u, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), in_fswx, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), 0u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &reg_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
        }
        t9 = (*out_edx);
        eax = t8;
        edx = t9;
    }
    if ((*(struct o_1012d7f0_v71 **)((unsigned char *)self + XI_BY(0x20, 0x40))) == 0)
    {
        goto L_101a686a;
    }
    ecx = (uintptr_t)(*(struct o_1012d7f0_v71 **)((unsigned char *)self + XI_BY(0x20, 0x40)));
    if (self->a_0[0].f_1c_4 != edi)
    {
        goto L_101a686a;
    }
    l_20.f_0 = 1u;
    l_24.f_0 = 0x4bu;
    t10 = ((uint32_t)((int16_t)l_6)) + 2u;
    l_28.f_0 = t10;
    t11 = ((uint32_t)((int16_t)l_8)) + 8u;
    l_2c.f_0 = t11;
    *out_edx = t11;
    {
        l_2c.f_0 = t11;
        l_28.f_0 = t10;
        l_24.f_0 = 0x4bu;
        l_20.f_0 = 1u;
        pnx_callee_eax = t10;
        t12 = (XI_AT(-48) XiTextInputContext_getDisplayStringLen(0u, (struct o_101c6060_1 *)ecx, (*out_esi), (struct o_101c6060_1 *)(*out_esi), &pnx_callee_eax, &pnx_callee_esi));
    }
    t13 = (uint32_t)(*out_edx);
    l_30.f_0 = t12;
    *out_edx = t13;
    {
        l_30.f_0 = t12;
        pnx_callee_eax = t12;
        t14 = (uint32_t)(XI_AT(-52) XiTextInputContext_getDisplayString(0u, (uintptr_t)(*(struct o_1012d7f0_v71 **)((unsigned char *)self + XI_BY(0x20, 0x40))), (*out_esi), (*out_esi), &pnx_callee_eax, &pnx_callee_esi));
    }
    t15 = (uint32_t)(*out_edx);
    l_34.f_0 = t14;
    *out_edx = t15;
    t16 = XI_CALL_AT(-28, (uintptr_t)c_101c60e0, 0x2u, (uintptr_t)0u, (uintptr_t)(*(struct o_1012d7f0_v71 **)((unsigned char *)self + XI_BY(0x20, 0x40))), (uintptr_t)0u, 6u, (uintptr_t)t14, (uintptr_t)l_30.f_0, (uintptr_t)l_2c.f_0, (uintptr_t)l_28.f_0, (uintptr_t)0x4bu, (uintptr_t)1u);
    t17 = (uint32_t)(*out_edx);
    eax = t16;
    edx = t17;
L_101a68a2:;
    if (((int32_t)ebp) < 20)
    {
        edi = ebp;
        goto L_101a67ec;
    }
    *out_ebx = l_10.f_0;
    *out_esi = l_18.f_0;
    *out_edi = l_1c.f_0;
    *out_ebp = l_14.f_0;
    *out_edx = edx;
    return eax;
L_101a686a:;
    l_20.f_0 = ebx;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t18 = (TextInputFiles_GetEntryPtr((struct o_101a29f0_0 *)(*(struct o_101a67c0_v4 **)((unsigned char *)self + XI_BY(0x14, 0x28))), ebx, &pnx_callee_eax), pnx_callee_eax);
    }
    t19 = (*out_edx);
    if (t18 == 0)
    {
        eax = t18;
        edx = t19;
    }
    else
    {
        eax = t18;
        edx = t19;
        l_20.f_0 = 0x4bu;
        l_24.f_0 = 0x80808080u;
        l_28.f_0 = ebx;
        *out_eax = eax;
        *out_edx = edx;
        {
            pnx_callee_eax = (*out_eax);
            t20 = (TextInputFiles_GetEntryPtr((struct o_101a29f0_0 *)(*(struct o_101a67c0_v4 **)((unsigned char *)self + XI_BY(0x14, 0x28))), ebx, &pnx_callee_eax), pnx_callee_eax);
        }
        t21 = (*out_edx);
        l_28.f_0 = t20;
        t22 = ((uint32_t)((int16_t)l_6)) + 2u;
        l_2c.f_0 = t22;
        t23 = ((uint32_t)((int16_t)l_8)) + 8u;
        l_30.f_0 = t23;
        *out_eax = t22;
        *out_edx = t21;
        t24 = (XI_AT(-52) FsTinyString_drawStringSegment((struct o_101b9760_0 *)(*(struct o_101a37a0_v0 **)((unsigned char *)self + XI_BY(0x18, 0x30))), 0x80808080u, 0x4bu, t23, t22, (struct o_10190830_1 *)t20, (*out_ebx), (*out_edx), in_fswx));
        t25 = (*out_edx);
        eax = t24;
        edx = t25;
    }
    goto L_101a68a2;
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
#undef l_6
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define MacroBookOptionsMenu_OnDrawPrimitive(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12) ((uint32_t)(uintptr_t)(XI_SP(a6) MacroBookOptionsMenu_OnDrawPrimitive((struct o_101a67c0_0 *)(uintptr_t)(a0), (a1), (a2), (a3), (a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12))))
