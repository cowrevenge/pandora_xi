/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1013ad50 */
#define XI_TYPED
#include "menu_itemyinf_fn_1013ad50_1013ad50.h"
#include "CTkMenuCtrlData_GetWindowLocate_10118f70.h"
#include "CTkMenuCtrlData_RePosition_10119110.h"

uint32_t menu_itemyinf_fn_1013ad50(uintptr_t self, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_esi, uintptr_t *out_ebp, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_38 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-56)))
#define l_34 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-52)))
#define l_30 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-48)))
#define l_2c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(uint16_t *)(uintptr_t)(xi_my + (-32)))
#define l_1e (*(struct o_10008020_v122 *)(uintptr_t)(xi_my + (-30)))
#define l_1a (*(uint16_t *)(uintptr_t)(xi_my + (-26)))
#define l_18 (*(uint16_t *)(uintptr_t)(xi_my + (-24)))
#define l_16 (*(struct o_10008020_v122 *)(uintptr_t)(xi_my + (-22)))
#define l_12 (*(struct o_102e5039_v51 *)(uintptr_t)(xi_my + (-18)))
#define l_c (*(uint16_t *)(uintptr_t)(xi_my + (-12)))
#define l_a (*(struct o_102e5039_v51 *)(uintptr_t)(xi_my + (-10)))
#define l_6 (*(struct o_102e5039_v51 *)(uintptr_t)(xi_my + (-6)))
#else
    struct o_100013c0_t3 l_38;
    struct o_10005a40_v6732 l_34;
    struct o_10005a40_v6732 l_30;
    struct o_10005a40_v6732 l_2c;
    struct o_10005a40_v6732 l_28;
    struct o_10005a40_v6732 l_24;
    uint16_t l_20;
    struct o_10008020_v122 l_1e;
    uint16_t l_1a;
    uint16_t l_18;
    struct o_10008020_v122 l_16;
    struct o_102e5039_v51 l_12;
    uint16_t l_c;
    struct o_102e5039_v51 l_a;
    struct o_102e5039_v51 l_6;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uint32_t reg_eax = 0u;
    uintptr_t reg_ebx = in_ebx;
    uintptr_t reg_ecx = self;
    uintptr_t reg_edi = in_edi;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uintptr_t eax;
    uintptr_t ebp;
    struct o_10131b70_v120 *ecx;
    uint32_t edx;
    uintptr_t esi;
    struct o_1013ad50_v11 *t1;
    uintptr_t t2;
    l_24.f_0 = in_ebx;
    l_28.f_0 = in_edi;
    if (g_10578204 == 0)
    {
        ebp = in_ebp;
        esi = in_esi;
    }
    else
    {
        eax = g_10578204;
        if (((struct o_100b9d90_v220 *)eax)->f_8 == 0)
        {
            ebp = in_ebp;
            esi = in_esi;
        }
        else
        {
            l_2c.f_0 = in_ebp;
            l_30.f_0 = in_esi;
            l_34.f_0 = (uintptr_t)(&l_18);
            t1 = ((struct o_1013ad50_0 *)self)->f_8;
            l_18 = (uint16_t)0u;
            l_16.f_0_2 = (uint16_t)0u;
            *((uint16_t *)((unsigned char *)&l_16.f_0_4 + 2)) = (uint16_t)0u;
            l_12.f_0_2 = (uint16_t)0u;
            l_20 = (uint16_t)0u;
            l_1e.f_0_2 = (uint16_t)0u;
            *((uint16_t *)((unsigned char *)&l_1e.f_0_4 + 2)) = (uint16_t)0u;
            l_1a = (uint16_t)0u;
            l_c = (uint16_t)0u;
            l_a.f_0_2 = (uint16_t)0u;
            *((uint16_t *)((unsigned char *)&l_a.f_0_4 + 2)) = (uint16_t)0u;
            l_6.f_0_2 = (uint16_t)0u;
            t2 = (XI_AT(-56) CTkMenuCtrlData_GetWindowLocate((struct o_10118f70_0 *)t1, reg_edi, (*out_esi), (uintptr_t)(&l_18), pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, &reg_ecx, out_edx));
            l_34.f_0 = (uintptr_t)(&l_20);
            (XI_AT(-56) CTkMenuCtrlData_GetWindowLocate((struct o_10118f70_0 *)((struct o_100b9d90_v220 *)g_10578204)->f_8, reg_edi, (*out_esi), (uintptr_t)(&l_20), pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, &reg_ecx, out_edx));
            if (g_1057820c == 0)
            {
                edx = l_1e.f_0_4;
                ebp = ((uint32_t)in_ebp & 0xffff0000u) | l_20;
                esi = (l_16.f_0_4 + l_1e.f_0_4) - l_12.f_0_4;
            }
            else
            {
                eax = (uintptr_t)g_1057820c;
                edx = l_1e.f_0_4;
                ebp = ((uint32_t)in_ebp & 0xffff0000u) | l_20;
                esi = (l_16.f_0_4 + l_1e.f_0_4) - l_12.f_0_4;
                if (((struct o_1013ad50_v24 *)eax)->f_8 != 0)
                {
                    ecx = ((struct o_1013ad50_v24 *)eax)->f_8;
                    l_34.f_0 = (uintptr_t)(&l_c);
                    (XI_AT(-56) CTkMenuCtrlData_GetWindowLocate((struct o_10118f70_0 *)ecx, reg_edi, (*out_esi), (uintptr_t)(&l_c), pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, &reg_ecx, out_edx));
                    edx = l_6.f_0_4;
                    esi = (((uint32_t)esi) & 0xffff0000u) | ((uint16_t)(((uint16_t)((uint32_t)esi)) + ((uint16_t)(l_a.f_0_4 - l_6.f_0_4))));
                }
            }
            l_34.f_0 = (uint32_t)((uint32_t)((int16_t)((uint32_t)esi)));
            l_38.f_0 = (uint32_t)((uint32_t)((int16_t)((uint32_t)ebp)));
            (XI_AT(-60) CTkMenuCtrlData_RePosition(0u, (struct o_10119110_1 *)((struct o_1013ad50_0 *)self)->f_8, (uint32_t)((int16_t)((uint32_t)ebp)), (uint32_t)((int16_t)((uint32_t)esi)), (uint32_t)((int16_t)((uint32_t)ebp)), (*out_ebp), reg_ebx, reg_edi, (*out_edx), (*out_esi), reg_edi, (struct o_10119110_1 *)(*out_esi), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &reg_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
            ebp = l_2c.f_0;
            esi = l_30.f_0;
        }
    }
    *out_esi = esi;
    *out_ebp = ebp;
    return reg_eax;
}

#undef l_12
#undef l_16
#undef l_18
#undef l_1a
#undef l_1e
#undef l_20
#undef l_24
#undef l_28
#undef l_2c
#undef l_30
#undef l_34
#undef l_38
#undef l_6
#undef l_a
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define menu_itemyinf_fn_1013ad50(a0, a1, a2, a3, a4, a5, a6, a7, a8) (XI_SP(a5) menu_itemyinf_fn_1013ad50((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8)))
