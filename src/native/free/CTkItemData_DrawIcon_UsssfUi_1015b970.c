/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1015b970 */
#define XI_TYPED
#include "CTkItemData_DrawIcon_UsssfUi_1015b970.h"
#include "CTkMenuMng_fn_10126580_10126580.h"
#include "CTkObList_AddHead_101264c0.h"
#include "CTkObList_GetHeadPosition_10126500.h"
#include "CTkObList_GetNext_10126520.h"

uintptr_t CTkItemData_DrawIcon_UsssfUi(struct o_1015b970_0 *self, uintptr_t arg1, uint32_t arg2, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_18 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6732 l_18;
    struct o_10005a40_v6732 l_14;
    struct o_10005a40_v6732 l_10;
    struct o_10005a40_v6732 l_c;
    struct o_10005a40_v6732 l_8;
    struct o_10005a40_v6732 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax;
    uintptr_t ebx;
    uintptr_t edx;
    uintptr_t esi;
    uint32_t loc_4;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uint32_t t5;
    uintptr_t t6;
    uintptr_t t7;
    l_4.f_0 = (uintptr_t)self;
    l_8.f_0 = in_ebx;
    l_c.f_0 = in_ebp;
    l_10.f_0 = in_esi;
    l_14.f_0 = in_edi;
    *out_edx = in_edx;
    {
        pnx_callee_eax = (uint32_t)(*out_eax);
        t1 = (CTkObList_GetHeadPosition((struct o_100013c0_t3 *)self, &pnx_callee_eax), (uint32_t)pnx_callee_eax);
    }
    t2 = (*out_edx);
    l_4.f_0 = t1;
    if (t1 == 0)
    {
        edx = t2;
        loc_4 = (uint32_t)t1;
        goto L_1015b9a8;
    }
    eax = t1;
    edx = t2;
    loc_4 = (uint32_t)t1;
L_1015b988:;
    l_18.f_0 = (uintptr_t)(&l_4);
    t3 = CTkObList_GetNext((struct o_100016c0_v553 **)(&l_4), edx, out_edx);
    t4 = (*out_edx);
    if (arg1 == ((struct o_1015b970_t3 *)t3)->f_14b0)
    {
        edx = t4;
        ebx = eax;
        eax = t3;
        esi = t3;
        goto L_1015b9b2;
    }
    edx = t4;
    if (l_4.f_0 != 0)
    {
        eax = l_4.f_0;
        goto L_1015b988;
    }
L_1015b9a8:;
    *out_edx = edx;
    return 0u;
L_1015b9b2:;
    if (((uint8_t)arg2) != 0u)
    {
        eax = ((uint32_t)eax & 0xffffff00u) | ((uint8_t)arg2);
        l_18.f_0 = ebx;
        *out_eax = (uint32_t)eax;
        *out_edx = edx;
        t5 = (uint32_t)CTkMenuMng_fn_10126580((struct o_10126580_0 *)self, ebx, out_edx);
        t6 = (*out_edx);
        l_18.f_0 = esi;
        *out_edx = t6;
        {
            pnx_callee_esi = (*out_esi);
            (XI_AT(-28) CTkObList_AddHead((struct o_101264c0_0 *)self, esi, (*out_eax), out_ecx, out_edx, &pnx_callee_esi));
        }
        t7 = (*out_edx);
        edx = t7;
    }
    *out_ebx = l_8.f_0;
    *out_esi = l_10.f_0;
    *out_edi = l_14.f_0;
    *out_ebp = l_c.f_0;
    *out_edx = edx;
    return esi;
}

#undef l_10
#undef l_14
#undef l_18
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkItemData_DrawIcon_UsssfUi(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15) ((uint32_t)(uintptr_t)(XI_SP(a8) CTkItemData_DrawIcon_UsssfUi((struct o_1015b970_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15))))
