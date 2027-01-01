/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102056c0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndParty_OnDrawCalc_102056c0.h"
#include "StringPageDestroyAll_10152f20.h"
#include "CTkInputCtrl_fn_101598b0_101598b0.h"
#include "CTkMenuCtrlData_SetButtonHelpString_1011adb0.h"
#include "CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac_1015e790.h"
#include "party_is_leader_or_solo_10201690.h"

void YkWndParty_OnDrawCalc(unsigned char *self, uint32_t arg1, uint32_t in_eax, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t reg_ebp = 0u;
    uint32_t reg_ebx = 0u;
    uint32_t reg_edi = 0u;
    uint32_t reg_esi = 0u;
    uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t loc_8;
    uint32_t loc_c;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t15;
    uint32_t t16;
    uint32_t t17;
    uint32_t t18;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;

    if (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x14u)) == 0xffffffffu)
    {
        ecx = (uint32_t)(uintptr_t)(self);
        edx = in_edx;
    }
    else
    {
        *out_eax = in_eax;
        *out_edx = in_edx;
        t1 = (XI_GLOBAL(uint32_t, 0x1057876cu));
        t2 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x18u));
        { pnx_callee_eax = (*out_eax); t3 = (CTkInputCtrl_fn_101598b0(XI_CAST(uint32_t *, t1), &pnx_callee_eax), pnx_callee_eax); }
        t4 = (*out_ecx);
        t5 = (*out_edx);
        if (t3 == 0u)
        {
            ecx = t4;
            edx = t5;
            edi = t2;
            goto L_10205718;
        }
        eax = t3;
        edi = t2;
        t6 = xi_ld32(XI_PTR(unsigned char *, eax + 0x124u));
        if (t6 >> 0x14u & 1u)
        {
            edx = t6 >> 0x14u;
            goto L_102056f8;
        }
        ecx = t6;
        edx = t6 >> 0x14u;
        if (!(ecx >> 0x15u & 1u))
        {
            ecx = ecx >> 0x15u;
            goto L_10205718;
        }
L_102056f8: ;
        if ((XI_GLOBAL(uint32_t, 0x104dfd98u)) == 0u)
        {
            ecx = (XI_GLOBAL(uint32_t, 0x104dfd98u));
            goto L_10205718;
        }
        ecx = (XI_GLOBAL(uint32_t, 0x104dfd98u));
        if (xi_ld32(XI_PTR(unsigned char *, ecx + 0x3c390u)) == xi_ld32(XI_PTR(unsigned char *, eax + 0x78u)))
        {
            ecx = xi_ld32(XI_PTR(unsigned char *, ecx + 0x3c390u));
            edx = xi_ld32(XI_PTR(unsigned char *, eax + 0x78u));
            goto L_10205718;
        }
        ecx = xi_ld32(XI_PTR(unsigned char *, ecx + 0x3c390u));
        edx = xi_ld32(XI_PTR(unsigned char *, eax + 0x78u));
        xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x18u), (uint32_t)(1u));
L_1020571f: ;
        if (edi != xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x18u)))
        {
            eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x18u));
            if (eax != 0u)
            {
                *out_eax = eax;
                *out_edx = edx;
                t10 = StringPageDestroyAll(XI_CAST(unsigned char *, (*out_ecx)), 0xfu, (*out_edx), (pnx_sp0_src - 0x10u), 0xeu, 0xfu, &pnx_callee_eax, out_ecx, out_edx);
                t11 = (*out_edx);
                t12 = (t10 & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x14u));
                eax = t12;
                edx = t11;
                loc_8 = t10;
                loc_c = t12;
            }
            else
            {
                *out_eax = eax;
                *out_edx = edx;
                t7 = StringPageDestroyAll(XI_CAST(unsigned char *, (*out_ecx)), 0x10u, (*out_edx), (pnx_sp0_src - 0x10u), 0xeu, 0x10u, &pnx_callee_eax, out_ecx, out_edx);
                t8 = (*out_edx);
                t9 = (t8 & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x14u));
                eax = t7;
                edx = t9;
                loc_8 = t7;
                loc_c = t9;
            }
            *out_edx = edx;
            t13 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u));
            { pnx_callee_eax = (*out_eax); (CTkMenuCtrlData_SetButtonHelpString(t13, loc_c, loc_8, 0u, 0u, reg_ebp, reg_ebx, reg_edi, reg_esi, 0u, 0u, 0u, 0u, (pnx_sp0_src - 0x10u), &pnx_callee_eax, out_edx), pnx_callee_eax); }
            t14 = (*out_ecx);
            t15 = (*out_edx);
            ecx = t14;
            edx = t15;
        }
    }
    if (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1cu)) != 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1cu));
        *out_eax = eax;
        *out_edx = edx;
        { pnx_callee_eax = (*out_eax); t16 = (party_is_leader_or_solo((pnx_sp0_src - 0x8u), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
        t17 = (*out_edx);
        if (t16 != xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1cu)))
        {
            eax = t16;
            edx = t17;
            t18 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u));
            CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac(XI_CAST(unsigned char *, 0x10621838u), t18, 1u, eax, (*out_edx), (pnx_sp0_src - 0x10u), &pnx_callee_eax, out_edx);
        }
    }
    pnx_gcall_at((pnx_sp0_src - 0x4u), xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self)))) + 0x4cu)), 0x12u, 0u, (uint32_t)(uintptr_t)(self), 0u, 1u, arg1);
    return;
L_10205718: ;
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x18u), (uint32_t)(0u));
    goto L_1020571f;
    return;
}
