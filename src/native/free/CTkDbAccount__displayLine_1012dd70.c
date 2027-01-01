/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1012dd70 */
#define XI_TYPED
#include "CTkDbAccount__displayLine_1012dd70.h"
#include "XiTextInputContext_getDisplayStringLen_101c6060.h"
#include "XiTextInputContext_getDisplayString_101c6020.h"
#include "mojishadow_10129f00.h"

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
/* not converted yet: XiTextInputContext_getString */
#ifdef XI_JUDGE32
#include "XiTextInputContext_getString_101c5e50.h"
#ifdef XI_STACK
#define XiTextInputContext_getString(sp, a0, a1, a2, a3, a4, a6, a7) ((uintptr_t)(uint32_t)(XiTextInputContext_getString)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7)))
#else
#define XiTextInputContext_getString(sp, a0, a1, a2, a3, a4, a6, a7) ((uintptr_t)(uint32_t)(XiTextInputContext_getString)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7)))
#endif
#else
extern uintptr_t XiTextInputContext_getString(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *);
#define XiTextInputContext_getString(sp, ...) (XiTextInputContext_getString)(__VA_ARGS__)
#endif
void CTkDbAccount__displayLine(struct o_1012dd70_0 *self, uintptr_t arg1, struct o_1012d8c0_v79 *arg2, uint32_t in_ebx, uint32_t in_edi, uintptr_t in_edx, uint32_t in_esi, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_edi, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_2c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(uint16_t *)(uintptr_t)(xi_my + (-8)))
#define l_6 (*(uint16_t *)(uintptr_t)(xi_my + (-6)))
#define l_4 (*(uint16_t *)(uintptr_t)(xi_my + (-4)))
#define l_2 (*(uint16_t *)(uintptr_t)(xi_my + (-2)))
#else
    struct o_100013c0_t3 l_2c;
    struct o_10010020_4 l_28;
    struct o_10010020_4 l_24;
    struct o_10010020_4 l_20;
    struct o_100013c0_t3 l_1c;
    struct o_100013c0_t3 l_18;
    struct o_100013c0_t3 l_14;
    struct o_100013c0_t3 l_10;
    struct o_100013c0_t3 l_c;
    uint16_t l_8;
    uint16_t l_6;
    uint16_t l_4;
    uint16_t l_2;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ecx = (uintptr_t)self;
    uintptr_t reg_esi = in_esi;
    uintptr_t eax;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    l_c.f_0 = in_ebx;
    l_10.f_0 = in_esi;
    l_14.f_0 = in_edi;
    l_18.f_0 = 1u;
    l_1c.f_0 = 1u;
    l_20.f_0 = arg1;
    l_24.f_0 = (uintptr_t)(&l_8);
    t1 = self->a_0[0].f_8;
    l_8 = (uint16_t)0u;
    l_6 = (uint16_t)0u;
    l_4 = (uint16_t)0u;
    l_2 = (uint16_t)0u;
    *out_ebx = 0u;
    *out_edi = arg1;
    *out_eax = (uintptr_t)(&l_8);
    *out_edx = in_edx;
    t2 = CTkMenuCtrlData_GetButtonLocate(-40, t1, 1u, (uintptr_t)(&l_8), arg1, 1u, (*out_ebx), (*out_edi), (*out_edx), out_edx);
    t3 = (*out_edx);
    if (self->f_14c == 0u)
    {
        eax = t2;
        edx = t3;
        goto L_1012ddec;
    }
    eax = t2;
    edx = t3;
    if (self->f_148 != arg1)
    {
        goto L_1012ddec;
    }
    l_18.f_0 = 1u;
    l_1c.f_0 = 0x78u;
    t4 = (uint32_t)((int16_t)l_6);
    l_20.f_0 = t4;
    t5 = (uint32_t)((int16_t)l_8);
    l_24.f_0 = t5;
    *out_edx = t5;
    {
        l_24.f_0 = t5;
        l_20.f_0 = t4;
        l_1c.f_0 = 0x78u;
        l_18.f_0 = 1u;
        pnx_callee_eax = eax;
        t6 = (XI_AT(-40) XiTextInputContext_getDisplayStringLen(0u, (struct o_101c6060_1 *)arg2, reg_esi, (struct o_101c6060_1 *)reg_esi, &pnx_callee_eax, &pnx_callee_esi));
    }
    t7 = (uint32_t)(*out_edx);
    l_28.f_0 = t6;
    *out_edx = t7;
    {
        l_28.f_0 = t6;
        pnx_callee_eax = t6;
        t8 = (uint32_t)(XI_AT(-44) XiTextInputContext_getDisplayString(0u, (uintptr_t)arg2, reg_esi, reg_esi, &pnx_callee_eax, &pnx_callee_esi));
    }
    t9 = (uint32_t)(*out_edx);
    l_2c.f_0 = t8;
    XI_CALL_AT(-20, (uintptr_t)c_101c60e0, 0x2u, (uintptr_t)0u, (uintptr_t)self->f_138, (uintptr_t)0u, 6u, (uintptr_t)t8, (uintptr_t)l_28.f_0, (uintptr_t)l_24.f_0, (uintptr_t)l_20.f_0, (uintptr_t)0x78u, (uintptr_t)1u);
    *out_ebx = in_ebx;
    *out_edi = in_edi;
    return;
L_1012ddec:;
    l_18.f_0 = 0x80808080u;
    l_1c.f_0 = 0u;
    l_20.f_0 = 0u;
    *out_edx = edx;
    t10 = XiTextInputContext_getString(-36, (uintptr_t)arg2, 0u, 0u, eax, (*out_edx), &pnx_callee_eax, out_edx);
    t11 = (*out_edx);
    l_20.f_0 = t10;
    t12 = (uint32_t)((int16_t)l_6);
    l_24.f_0 = t12;
    t13 = (uint32_t)((int16_t)l_8);
    l_28.f_0 = t13;
    {
        pnx_callee_eax = (*out_eax);
        ((XI_AT(-44) mojishadow(t13, t12, t10, 0u, 0u, &pnx_callee_eax, &reg_ecx, out_edx)), (uint32_t)pnx_callee_eax);
    }
    *out_ebx = in_ebx;
    *out_edi = in_edi;
    return;
}

#undef CTkMenuCtrlData_GetButtonLocate
#undef XiTextInputContext_getString
#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_2
#undef l_20
#undef l_24
#undef l_28
#undef l_2c
#undef l_4
#undef l_6
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkDbAccount__displayLine(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11) (XI_SP(a7) CTkDbAccount__displayLine((struct o_1012dd70_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (struct o_1012d8c0_v79 *)(uintptr_t)(a2), (a3), (a4), (uintptr_t)(uintptr_t)(a5), (a6), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11)))
