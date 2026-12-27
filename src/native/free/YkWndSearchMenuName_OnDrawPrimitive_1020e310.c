/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1020e310 */
#define XI_TYPED
#include "YkWndSearchMenuName_OnDrawPrimitive_1020e310.h"
#include "XiTextInputContext_getDisplayStringLen_101c6060.h"
#include "XiTextInputContext_getDisplayString_101c6020.h"
#include "YkWndFriendMenuMess_fn_101c9d50_101c9d50.h"

/* not converted yet: CTkMenuCtrlData_GetButtonLocate */
#ifdef XI_JUDGE32
#include "CTkMenuCtrlData_GetButtonLocate_10118900.h"
#ifdef XI_STACK
#define CTkMenuCtrlData_GetButtonLocate(sp, a0, a1, a2, a3, a4, a5, a6, a7, a9) (CTkMenuCtrlData_GetButtonLocate)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a9))
#else
#define CTkMenuCtrlData_GetButtonLocate(sp, a0, a1, a2, a3, a4, a5, a6, a7, a9) (CTkMenuCtrlData_GetButtonLocate)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a9))
#endif
#else
extern void CTkMenuCtrlData_GetButtonLocate(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *);
#define CTkMenuCtrlData_GetButtonLocate(sp, ...) (CTkMenuCtrlData_GetButtonLocate)(__VA_ARGS__)
#endif
void YkWndSearchMenuName_OnDrawPrimitive(struct o_1020e310_0 *self, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_esi, uint32_t in_fswx, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_28 (*(uintptr_t *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(uintptr_t *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(uintptr_t *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(uintptr_t *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(uintptr_t *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(uint32_t *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(uintptr_t *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(uintptr_t *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_101a16e0_v5 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(uint16_t *)(uintptr_t)(xi_my + (-4)))
#define l_2 (*(uint16_t *)(uintptr_t)(xi_my + (-2)))
#else
    uintptr_t l_28;
    uintptr_t l_24;
    uintptr_t l_20;
    uintptr_t l_1c;
    uintptr_t l_18;
    uint32_t l_14;
    uintptr_t l_10;
    uintptr_t l_c;
    struct o_101a16e0_v5 l_8;
    uint16_t l_4;
    uint16_t l_2;
#endif
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t2;
    uint32_t t3;
    uintptr_t t4;
    uint32_t t5;
    uintptr_t t6;
    uint32_t t7;
    uintptr_t t8;
    uintptr_t t9;
    l_c = in_esi;
    l_10 = in_edi;
    l_14 = 1u;
    l_18 = 1u;
    l_1c = 1u;
    l_20 = (uintptr_t)(&l_8);
    t1 = self->f_8;
    l_8.f_0_2 = (uint16_t)0u;
    ((struct o_101a16e0_v5 *)((unsigned char *)&l_8.f_0_4 + 2))->f_0_2 = (uint16_t)0u;
    l_4 = (uint16_t)0u;
    l_2 = (uint16_t)0u;
    *out_edi = 0u;
    (CTkMenuCtrlData_GetButtonLocate(24, t1, (uintptr_t)(&l_8), 1u, 1u, 1u, in_ebx, 0u, edx, out_edx), 0u);
    if (self->f_14 == 0)
    {
        eax = l_8.f_0_4 + 2u;
        ecx = (uintptr_t)self->f_14;
        edx = ((struct o_101a16e0_v5 *)((unsigned char *)&l_8.f_0_4 + 2))->f_0_4 + 2u;
        goto L_1020e37e;
    }
    eax = l_8.f_0_4 + 2u;
    ecx = (uintptr_t)self->f_14;
    edx = ((struct o_101a16e0_v5 *)((unsigned char *)&l_8.f_0_4 + 2))->f_0_4 + 2u;
    l_14 = 1u;
    l_18 = 0x5au;
    l_1c = (uint32_t)((uint32_t)((int16_t)((uint32_t)edx)));
    l_20 = (uint32_t)((uint32_t)((int16_t)((uint32_t)eax)));
    *out_edx = (uint32_t)((int16_t)((uint32_t)edx));
    t2 = (XI_AT(-20) XiTextInputContext_getDisplayStringLen(0u, (struct o_101c6060_1 *)ecx, in_esi, (struct o_101c6060_1 *)in_esi, out_eax, &pnx_callee_esi));
    t3 = (uint32_t)(*out_edx);
    l_24 = t2;
    *out_edx = t3;
    t4 = (XI_AT(-36) XiTextInputContext_getDisplayString(0u, (uintptr_t)self->f_14, in_esi, in_esi, out_eax, &pnx_callee_esi));
    t5 = (uint32_t)(*out_edx);
    l_28 = t4;
    *out_edx = t5;
    t6 = XI_CALL_AT(-36, (uintptr_t)c_101c60e0, 0x2u, (uintptr_t)0u, (uintptr_t)self->f_14, (uintptr_t)0u, 6u, (uintptr_t)t4, (uintptr_t)l_24, (uintptr_t)l_20, (uintptr_t)l_1c, (uintptr_t)0x5au, (uintptr_t)1u);
    t7 = (uint32_t)(*out_edx);
    *out_edi = in_edi;
    *out_edx = t7;
    return;
L_1020e37e:;
    l_14 = 0x80808080u;
    l_18 = (uintptr_t)(&self->p_18);
    l_1c = edx;
    l_20 = eax;
    l_24 = 0x5au;
    *out_eax = eax;
    *out_edx = edx;
    t8 = (XI_AT(-40) YkWndFriendMenuMess_fn_101c9d50(0u, ((void *)(*out_ecx)), 0x5au, eax, edx, (uintptr_t)(&self->p_18), 0x80808080u, eax, in_ebp, in_ebx, in_edi, in_esi, in_fswx, in_of, in_pf, in_sf, in_zf, eax, 0x5au, eax, edx, (uintptr_t)(&self->p_18), 0x80808080u, out_ecx, out_edx));
    t9 = (*out_edx);
    *out_edi = in_edi;
    *out_edx = t9;
    return;
}

#undef CTkMenuCtrlData_GetButtonLocate
#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_2
#undef l_20
#undef l_24
#undef l_28
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndSearchMenuName_OnDrawPrimitive(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14) (XI_SP(a10) YkWndSearchMenuName_OnDrawPrimitive((struct o_1020e310_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (a5), (a6), (a7), (a8), (a9), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14)))
