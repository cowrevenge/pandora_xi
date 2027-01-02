/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1015dc10 */
#define XI_TYPED
#include "CTkMenuMng_GetMenuCtrlData_1015dc10.h"
#include "CTkObList_GetHeadPosition_10126500.h"
#include "CTkObList_GetNext_10126520.h"
#include "fn_10312980_10312980.h"

struct o_1015dc10_r *CTkMenuMng_GetMenuCtrlData(uintptr_t *self, uintptr_t arg1, uintptr_t in_eax, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_1c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(uint32_t *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6732 l_1c;
    uint32_t l_18;
    struct o_10005a40_v6732 l_14;
    struct o_10005a40_v6732 l_10;
    struct o_10005a40_v6732 l_c;
    struct o_10005a40_v6146 l_8;
    struct o_10005a40_v6732 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_eax = in_eax;
    uint32_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    struct o_1015dc10_t3 *esi;
    uint32_t loc_4;
    uintptr_t t1;
    uintptr_t t2;
    struct o_1015dc10_t3 *t3;
    uintptr_t t4;
    uintptr_t t5;
    uint32_t t6;
    uintptr_t t7;
    l_4.f_0 = (uintptr_t)self;
    l_8.f_0 = in_ebx;
    l_c.f_0 = in_esi;
    l_10.f_0 = in_edi;
    *out_edx = in_edx;
    {
        pnx_callee_eax = reg_eax;
        t1 = (CTkObList_GetHeadPosition((struct o_100013c0_t3 *)self, &pnx_callee_eax), (uint32_t)pnx_callee_eax);
    }
    t2 = (*out_edx);
    l_4.f_0 = t1;
    if (t1 == 0)
    {
        loc_4 = (uint32_t)t1;
        goto L_1015dc57;
    }
    edx = t2;
    loc_4 = (uint32_t)t1;
L_1015dc27:;
    l_14.f_0 = (uintptr_t)(&l_4);
    *out_ecx = (uintptr_t)self;
    t3 = ((struct o_1015dc10_t3 *)CTkObList_GetNext((struct o_100016c0_v553 **)(&l_4), edx, out_edx));
    t4 = (*out_ecx);
    t5 = (*out_edx);
    if (t3->f_4 == 0u)
    {
        edx = t5;
        goto L_1015dc4f;
    }
    eax = t3->f_4;
    ecx = t4;
    edx = t5;
    esi = t3;
    l_14.f_0 = 0x10u;
    l_18 = (uint32_t)(eax + 0x46u);
    l_1c.f_0 = arg1;
    *out_edx = edx;
    t6 = (uint32_t)fn_10312980((struct x_menu_conf1 *)arg1, (void *)XI_NARROW((intptr_t)(int32_t)eax + 70), 0x10u, 0u);
    t7 = (*out_edx);
    if (t6 == 0u)
    {
        goto L_1015dc60;
    }
    edx = t7;
L_1015dc4f:;
    if (l_4.f_0 != 0)
    {
        goto L_1015dc27;
    }
L_1015dc57:;
    return 0;
L_1015dc60:;
    *out_ebx = l_8.f_0;
    *out_esi = l_c.f_0;
    *out_edi = l_10.f_0;
    return (struct o_1015dc10_r *)esi;
}

#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkMenuMng_GetMenuCtrlData(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12) ((uint32_t)(uintptr_t)(XI_SP(a7) CTkMenuMng_GetMenuCtrlData((uintptr_t *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12))))
