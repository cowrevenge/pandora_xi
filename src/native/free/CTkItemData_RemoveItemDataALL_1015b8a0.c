/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1015b8a0 */
#define XI_TYPED
#include "CTkItemData_RemoveItemDataALL_1015b8a0.h"
#include "CTkMenuMng_fn_10126580_10126580.h"
#include "CTkObList_GetHeadPosition_10126500.h"
#include "CTkObList_GetNext_10126520.h"
#include "CTkObList_RemoveAll_101265d0.h"
#include "TargetMenu_ResetState_1015afa0.h"

void CTkItemData_RemoveItemDataALL(uint32_t pnx_entry, struct o_100013c0_t3 *self, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, struct o_100013c0_t3 *machine_ebx, uintptr_t machine_edi, struct o_1015b8a0_8 *machine_esi, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_14 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6732 l_14;
    struct o_10005a40_v6732 l_10;
    struct o_10005a40_v6732 l_c;
    struct o_10005a40_v6732 l_8;
    struct o_10005a40_v6732 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t loc_10;
    uintptr_t loc_4;
    uintptr_t loc_8;
    uintptr_t loc_c;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t2;
    struct o_1015b8a0_t3 *t3;
    uintptr_t t4;
    uint32_t t5;
    uintptr_t t6;
    struct o_100013c0_v172 *t7;
    uintptr_t t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (uint32_t)(*out_eax);
            ecx = (uintptr_t)((struct o_10029cd0_v30 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_ebx;
            in_esi = (uintptr_t)machine_esi;
            in_edi = machine_edi;
            in_ebx = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebx = l_8.f_0;
            goto E_1015b8b1;
        case 2:
            eax = (uint32_t)(*out_eax);
            ecx = (uintptr_t)((struct o_10029cd0_v30 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            goto E_1015b8b3;
        case 3:
            eax = (uint32_t)(*out_eax);
            ecx = (uintptr_t)((struct o_10029cd0_v30 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_1015b8d5;
        case 4:
            eax = (uint32_t)(*out_eax);
            ecx = (uintptr_t)((struct o_10029cd0_v30 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_1015b8e6;
        case 5:
            eax = (uint32_t)(*out_eax);
            ecx = (uintptr_t)((struct o_10029cd0_v30 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_1015b8f5;
        case 6:
            eax = (uint32_t)(*out_eax);
            ecx = (uintptr_t)((struct o_10029cd0_v30 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            goto E_1015b8f7;
        default:
            break;
    }
    l_4.f_0 = (uintptr_t)self;
    l_8.f_0 = in_ebx;
    *out_edx = in_edx;
    {
        pnx_callee_eax = (uint32_t)(*out_eax);
        t1 = (CTkObList_GetHeadPosition(self, &pnx_callee_eax), (uint32_t)pnx_callee_eax);
    }
    t2 = (*out_edx);
    l_4.f_0 = t1;
    if (t1 == 0)
    {
        eax = t1;
        edx = t2;
        esi = in_esi;
        edi = in_edi;
        loc_4 = t1;
        loc_8 = in_ebx;
    }
    else
    {
        eax = t1;
        edx = t2;
        loc_4 = t1;
    E_1015b8b1:;
        l_c.f_0 = in_esi;
        l_10.f_0 = in_edi;
        loc_8 = in_ebx;
        loc_c = in_esi;
        loc_10 = in_edi;
    L_1015b8b3:;
    E_1015b8b3:;
        l_14.f_0 = (uintptr_t)(&l_4);
        *out_eax = (uintptr_t)(&l_4);
        t3 = ((struct o_1015b8a0_t3 *)CTkObList_GetNext((struct o_100016c0_v553 **)(&l_4), edx, out_edx));
        t4 = (*out_edx);
        l_14.f_0 = eax;
        *out_edx = t4;
        t5 = (uint32_t)CTkMenuMng_fn_10126580((struct o_10126580_0 *)self, eax, out_edx);
        t6 = (*out_edx);
        if (t3->f_150c == 0)
        {
            eax = t5;
            edx = t6;
            esi = (uintptr_t)t3;
        }
        else
        {
            eax = t5;
            ecx = (uintptr_t)t3->f_150c;
            esi = (uintptr_t)t3;
        E_1015b8d5:;
            l_14.f_0 = 1u;
            *out_eax = (uint32_t)eax;
            *out_edx = (uintptr_t)((struct o_10029cd0_v30 *)ecx)->f_0;
            t7 = ((struct o_10029cd0_v30 *)ecx)->f_0;
            t8 = XI_CALL_AT(-16, (uintptr_t)(*(uint32_t *)((unsigned char *)t7 + 24)), 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10029cd0_v30 *)ecx), (uintptr_t)0u, 1u, (uintptr_t)1u);
            t9 = (*out_edx);
            ((struct o_1015b8a0_v74 *)esi)->f_150c = 0u;
            eax = t8;
            edx = t9;
        }
    E_1015b8e6:;
        (XI_AT(-20) TargetMenu_ResetState((struct o_1015afa0_0 *)((struct o_1015b8a0_8 *)esi), 0u, out_edx));
        t10 = (*out_edx);
        if (l_4.f_0 != 0)
        {
            eax = l_4.f_0;
            edx = t10;
            loc_4 = l_4.f_0;
            loc_8 = l_8.f_0;
            loc_c = l_c.f_0;
            loc_10 = l_10.f_0;
            goto L_1015b8b3;
        }
        eax = l_4.f_0;
        edx = t10;
    E_1015b8f5:;
        esi = l_c.f_0;
        edi = l_10.f_0;
        loc_4 = l_4.f_0;
        loc_8 = l_8.f_0;
    }
E_1015b8f7:;
    {
        pnx_callee_eax = (*out_eax);
        pnx_callee_ebx = (*out_ebx);
        pnx_callee_edi = (uint32_t)(*out_edi);
        *out_edx = edx;
        ((XI_AT(-12) CTkObList_RemoveAll((struct o_101265d0_0 *)self, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx)), (uint32_t)pnx_callee_eax);
    }
    *out_ebx = l_8.f_0;
    *out_esi = esi;
    *out_edi = edi;
    return;
}

#undef l_10
#undef l_14
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkItemData_RemoveItemDataALL(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15) (XI_SP(a9) CTkItemData_RemoveItemDataALL(((a0) == 0x1015b8b1u ? 1u : (a0) == 0x1015b8b3u ? 2u : (a0) == 0x1015b8d5u ? 3u : (a0) == 0x1015b8e6u ? 4u : (a0) == 0x1015b8f5u ? 5u : (a0) == 0x1015b8f7u ? 6u : 0u), (struct o_100013c0_t3 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (struct o_100013c0_t3 *)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (struct o_1015b8a0_8 *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15)))
