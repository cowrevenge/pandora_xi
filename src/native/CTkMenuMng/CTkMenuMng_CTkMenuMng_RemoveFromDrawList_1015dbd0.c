/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1015dbd0 */
#define XI_TYPED
#include "CTkMenuMng_CTkMenuMng_RemoveFromDrawList_1015dbd0.h"
#include "CTkMenuMng_fn_10126580_10126580.h"
#include "CTkObList_GetHeadPosition_10126500.h"
#include "CTkObList_GetNext_10126520.h"

void CTkMenuMng_CTkMenuMng_RemoveFromDrawList(uintptr_t *self, uintptr_t arg1, uint32_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_14 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6732 l_14;
    struct o_10005a40_v6732 l_10;
    struct o_100013c0_t3 l_c;
    struct o_10005a40_v6732 l_8;
    struct o_10005a40_v6732 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t eax;
    uint32_t ebx;
    uintptr_t edi;
    uintptr_t edx;
    uint32_t loc_4;
    uintptr_t t1;
    uintptr_t t2;
    uint32_t t3;
    uintptr_t t4;
    uintptr_t t5;
    l_4.f_0 = (uintptr_t)self;
    l_8.f_0 = in_esi;
    *out_edx = in_edx;
    {
        pnx_callee_eax = (*out_eax);
        t1 = (CTkObList_GetHeadPosition((struct o_100013c0_t3 *)self, &pnx_callee_eax), (uint32_t)pnx_callee_eax);
    }
    t2 = (*out_edx);
    l_4.f_0 = t1;
    if (t1 == 0)
    {
        ebx = in_ebx;
        edi = in_edi;
        loc_4 = (uint32_t)t1;
    }
    else
    {
        eax = t1;
        edx = t2;
        loc_4 = (uint32_t)t1;
        l_c.f_0 = in_ebx;
        l_10.f_0 = in_edi;
    L_1015dbe7:;
        l_14.f_0 = (uintptr_t)(&l_4);
        *out_eax = (uintptr_t)(&l_4);
        t3 = (uint32_t)CTkObList_GetNext((struct o_100016c0_v553 **)(&l_4), edx, out_edx);
        t4 = (*out_edx);
        if (t3 != arg1)
        {
            edx = t4;
        }
        else
        {
            edx = t4;
            edi = eax;
            eax = t3;
            l_14.f_0 = edi;
            *out_edx = edx;
            CTkMenuMng_fn_10126580((struct o_10126580_0 *)self, edi, out_edx);
            t5 = (*out_edx);
            edx = t5;
        }
        if (l_4.f_0 != 0)
        {
            eax = l_4.f_0;
            goto L_1015dbe7;
        }
        ebx = l_c.f_0;
        edi = l_10.f_0;
    }
    *out_ebx = ebx;
    *out_edi = edi;
    return;
}

#undef l_10
#undef l_14
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkMenuMng_CTkMenuMng_RemoveFromDrawList(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11) (XI_SP(a6) CTkMenuMng_CTkMenuMng_RemoveFromDrawList((uintptr_t *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11)))
