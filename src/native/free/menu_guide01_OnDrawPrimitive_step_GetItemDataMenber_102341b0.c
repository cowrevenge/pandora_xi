/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102341b0 */
#define XI_TYPED
#include "menu_guide01_OnDrawPrimitive_step_GetItemDataMenber_102341b0.h"
#include "CTkItemData_GetItemDataMenber_1015b9e0.h"
#include "KaListBox_GetXY_10221be0.h"
#include "KaListBox_fn_10233f70_10233f70.h"
#include "mojishadow_10129f00.h"

uintptr_t menu_guide01_OnDrawPrimitive_step_GetItemDataMenber(struct o_102341b0_0 *self, uintptr_t in_eax, uint32_t in_ebp, uintptr_t in_ebx, uint32_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_24 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_10004ed0_0 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_10004ed0_0 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6732 l_24;
    struct o_10005a40_v6732 l_20;
    struct o_10005a40_v6732 l_1c;
    struct o_10005a40_v6732 l_18;
    struct o_10005a40_v6732 l_14;
    struct o_100013c0_t3 l_10;
    struct o_10005a40_v6732 l_c;
    struct o_10004ed0_0 l_8;
    struct o_10004ed0_0 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_eax = in_eax;
    uintptr_t reg_ebp = in_ebp;
    uintptr_t reg_ebx = in_ebx;
    uintptr_t reg_ecx = (uintptr_t)self;
    uintptr_t reg_edi = in_edi;
    uintptr_t reg_esi = in_esi;
    uintptr_t eax;
    struct o_1022f540_v10 *ecx;
    uintptr_t edx;
    struct o_101ec920_v139 *esi;
    uint32_t loc_10;
    uintptr_t loc_c;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    struct o_101ec920_v139 *t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    l_c.f_0 = in_esi;
    l_10.f_0 = in_edi;
    if ((*((struct o_1022f540_v10 **)&g_10668c78.a_0[0].p_25c)) == 0)
    {
        eax = in_eax;
        loc_c = in_esi;
        loc_10 = in_edi;
    }
    else
    {
        ecx = *((struct o_1022f540_v10 **)&g_10668c78.a_0[0].p_25c);
        t1 = ((uint32_t)in_eax & 0xffffff00u) | self->f_64_1;
        l_14.f_0 = t1;
        reg_eax = t1;
        *out_edx = in_edx;
        t2 = KaListBox_fn_10233f70((struct o_10233f70_0 *)ecx, t1);
        t3 = (*out_edx);
        eax = t2;
        edx = t3;
        if (eax == 0)
        {
            loc_c = l_c.f_0;
            loc_10 = l_10.f_0;
        }
        else
        {
            l_14.f_0 = eax;
            reg_eax = eax;
            t4 = ((struct o_101ec920_v139 *)(XI_AT(-24) CTkItemData_GetItemDataMenber(0u, (uintptr_t)g_10621808, eax, reg_eax, reg_ebp, reg_ebx, reg_edi, edx, reg_esi, reg_ebp, reg_edi, reg_esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &reg_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)));
            eax = (uintptr_t)t4;
            if (((struct o_101ec920_v139 *)eax) == 0)
            {
                loc_c = l_c.f_0;
                loc_10 = l_10.f_0;
            }
            else
            {
                esi = ((struct o_101ec920_v139 *)eax);
                if (esi->f_14c8 == 0)
                {
                    eax = esi->f_14c8;
                    loc_c = l_c.f_0;
                    loc_10 = l_10.f_0;
                }
                else
                {
                    eax = esi->f_14c8;
                    l_14.f_0 = (uintptr_t)(&l_8);
                    l_18.f_0 = (uintptr_t)(&l_4);
                    (XI_AT(-28) KaListBox_GetXY((struct o_1021f360_v22 *)self, &l_4, &l_8, out_edx));
                    l_14.f_0 = 0x80808080u;
                    l_18.f_0 = 0u;
                    t5 = esi->f_14c8;
                    l_1c.f_0 = t5;
                    t6 = (uint32_t)l_8.f_0 + 0xau;
                    l_20.f_0 = t6;
                    t7 = (uint32_t)l_4.f_0 + 0x3cu;
                    l_24.f_0 = t7;
                    reg_eax = t5;
                    {
                        pnx_callee_eax = reg_eax;
                        t8 = ((XI_AT(-40) mojishadow(t7, t6, t5, 0u, 0x80808080u, &pnx_callee_eax, &reg_ecx, out_edx)), pnx_callee_eax);
                    }
                    eax = t8;
                    loc_c = l_c.f_0;
                    loc_10 = l_10.f_0;
                }
            }
        }
    }
    reg_esi = loc_c;
    reg_edi = loc_10;
    return eax;
}

#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_20
#undef l_24
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define menu_guide01_OnDrawPrimitive_step_GetItemDataMenber(a0, a1, a2, a3, a4, a5, a6, a7, a8) ((uint32_t)(uintptr_t)(XI_SP(a7) menu_guide01_OnDrawPrimitive_step_GetItemDataMenber((struct o_102341b0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a2), (uintptr_t)(uintptr_t)(a3), (a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a8))))
