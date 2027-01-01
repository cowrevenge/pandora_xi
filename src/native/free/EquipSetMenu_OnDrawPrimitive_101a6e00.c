/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101a6e00 */
#define XI_TYPED
#include "EquipSetMenu_OnDrawPrimitive_101a6e00.h"
#include "EquipSetMenu_get_set_entry_101a8960.h"
#include "XiTextInputContext_getDisplayStringLen_101c6060.h"
#include "XiTextInputContext_getDisplayString_101c6020.h"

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
/* not converted yet: FsTinyString_drawStringSegment */
#ifdef XI_JUDGE32
#include "FsTinyString_drawStringSegment_101b9760.h"
#ifdef XI_STACK
#define FsTinyString_drawStringSegment(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8) ((uintptr_t)(uint32_t)(FsTinyString_drawStringSegment)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(xi_my + (sp))))
#else
#define FsTinyString_drawStringSegment(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8) ((uintptr_t)(uint32_t)(FsTinyString_drawStringSegment)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00)))
#endif
#else
extern uintptr_t FsTinyString_drawStringSegment(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t);
#define FsTinyString_drawStringSegment(sp, ...) (FsTinyString_drawStringSegment)(__VA_ARGS__)
#endif
uintptr_t EquipSetMenu_OnDrawPrimitive(struct o_101a6e00_0 *self, uint32_t in_ebp, uintptr_t in_ebx, uint32_t in_edi, uint32_t in_edx, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_30 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-48)))
#define l_2c (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(uintptr_t *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(uint16_t *)(uintptr_t)(xi_my + (-8)))
#define l_6 (*(uint16_t *)(uintptr_t)(xi_my + (-6)))
#define l_4 (*(uint16_t *)(uintptr_t)(xi_my + (-4)))
#define l_2 (*(uint16_t *)(uintptr_t)(xi_my + (-2)))
#else
    struct o_100013c0_t3 l_30;
    struct o_10010020_4 l_2c;
    struct o_10010020_4 l_28;
    uintptr_t l_24;
    struct o_100013c0_t3 l_20;
    struct o_100013c0_t3 l_1c;
    struct o_100013c0_t3 l_18;
    struct o_10010020_4 l_14;
    struct o_100013c0_t3 l_10;
    struct o_10010020_4 l_c;
    uint16_t l_8;
    uint16_t l_6;
    uint16_t l_4;
    uint16_t l_2;
#endif
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax;
    uintptr_t ebx = in_ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uint32_t t14;
    uintptr_t t15;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uint32_t t7;
    uintptr_t t8;
    uintptr_t t9;
    l_c.f_0 = in_ebx;
    l_10.f_0 = in_ebp;
    l_14.f_0 = in_esi;
    l_18.f_0 = in_edi;
    l_8 = (uint16_t)0u;
    l_6 = (uint16_t)0u;
    l_4 = (uint16_t)0u;
    l_2 = (uint16_t)0u;
    edx = in_edx;
    edi = 0u;
L_101a6e21:;
    l_1c.f_0 = 1u;
    l_20.f_0 = 1u;
    l_24 = (uint32_t)((uint32_t)edi + 1u);
    l_28.f_0 = (uintptr_t)(&l_8);
    *out_ebx = (uint32_t)edi + 1u;
    *out_edi = edi;
    *out_eax = (uintptr_t)(&l_8);
    *out_edx = edx;
    t1 = CTkMenuCtrlData_GetButtonLocate(-44, self->f_8, 1u, (uintptr_t)(&l_8), (uint32_t)edi + 1u, 1u, ebx, edi, edx, out_edx);
    t2 = (*out_edx);
    if (self->f_1c == 0)
    {
        eax = t1;
        edx = t2;
        ebx = (uint32_t)edi + 1u;
        goto L_101a6e71;
    }
    eax = t1;
    ecx = (uintptr_t)self->f_1c;
    edx = t2;
    ebx = (uint32_t)edi + 1u;
    if (self->f_20 != edi)
    {
        goto L_101a6e71;
    }
    l_1c.f_0 = 1u;
    l_20.f_0 = 0x4bu;
    t3 = ((uint32_t)((int16_t)l_6)) + 2u;
    l_24 = t3;
    t4 = ((uint32_t)((int16_t)l_8)) + 8u;
    l_28.f_0 = t4;
    *out_edx = t3;
    t5 = (XI_AT(-44) XiTextInputContext_getDisplayStringLen(0u, (struct o_101c6060_1 *)ecx, in_esi, (struct o_101c6060_1 *)in_esi, out_eax, &pnx_callee_esi));
    t6 = (*out_edx);
    l_2c.f_0 = t5;
    *out_edx = t6;
    t7 = (uint32_t)(XI_AT(-48) XiTextInputContext_getDisplayString(0u, (uintptr_t)self->f_1c, 0u, 0u, out_eax, &pnx_callee_esi));
    t8 = (*out_edx);
    l_30.f_0 = t7;
    *out_edx = t8;
    t9 = XI_CALL_AT(-40, (uintptr_t)c_101c60e0, 0x2u, (uintptr_t)0u, (uintptr_t)self->f_1c, (uintptr_t)0u, 6u, (uintptr_t)t7, (uintptr_t)l_2c.f_0, (uintptr_t)l_28.f_0, (uintptr_t)l_24, (uintptr_t)0x4bu, (uintptr_t)1u);
    t10 = (*out_edx);
    eax = t9;
    edx = t10;
L_101a6e9c:;
    if (((int32_t)ebx) < 20)
    {
        edi = ebx;
        goto L_101a6e21;
    }
    *out_ebx = l_c.f_0;
    *out_esi = l_14.f_0;
    *out_edi = l_18.f_0;
    *out_ebp = l_10.f_0;
    *out_edx = edx;
    return eax;
L_101a6e71:;
    l_1c.f_0 = 0x4bu;
    l_20.f_0 = 0x80808080u;
    l_24 = edi;
    *out_eax = eax;
    t11 = EquipSetMenu_get_set_entry((struct o_1001b0f0_v31 *)self->f_14, edi);
    l_24 = t11;
    t12 = ((uint32_t)((int16_t)l_6)) + 2u;
    l_28.f_0 = t12;
    t13 = ((uint32_t)((int16_t)l_8)) + 8u;
    l_2c.f_0 = t13;
    *out_edx = t13;
    t14 = ((uint32_t)FsTinyString_drawStringSegment(-48, (uintptr_t)self->f_18, 0x80808080u, 0x4bu, t13, t12, t11, ebx, edx, 0u));
    t15 = (*out_edx);
    eax = t14;
    edx = t15;
    goto L_101a6e9c;
}

#undef CTkMenuCtrlData_GetButtonLocate
#undef FsTinyString_drawStringSegment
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
#undef l_6
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define EquipSetMenu_OnDrawPrimitive(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12) ((uint32_t)(uintptr_t)(XI_SP(a6) EquipSetMenu_OnDrawPrimitive((struct o_101a6e00_0 *)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2), (a3), (a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12))))
