/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1014b300.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "menu_do_SetItem_a_1014b300.h"
#include "Allocator_Generic_10311bfb.h"
#include "CTkMenuMng_ActiveDrawMenu_P15CTkMenuCtrlDatac_10161540.h"
#include "CTkPersonaMain_OnInitialUpdatePrimitive_a_shared_step_100991f0.h"
#include "YkWndListItem_Set_101f4b20.h"
#include "YkWndList_SetCurPos_101f7080.h"
#include "YkWndList_SetItem_101f7020.h"
#include "item_list_row_reset_colors_101f4af0.h"
#include "operator_delete_10311bf0.h"

void menu_do_SetItem_a(unsigned char *self, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t arg_0x4, uint32_t *out_eax, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_edi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t ebp = in_ebp;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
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
    uint32_t t19;
    uint32_t t2;
    uint32_t t20;
    uint32_t t21;
    uint32_t t22;
    uint32_t t23;
    uint32_t t24;
    uint32_t t25;
    uint32_t t26;
    uint32_t t27;
    uint32_t t28;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    if (arg_0x4 != 0u)
    {
        eax = (in_eax & 0xffffff00u) | arg_0x4;
        *out_esi = (uint32_t)(uintptr_t)(self);
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
        *out_eax = (uint32_t)(uintptr_t)((YkWndList_SetItem((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), 0u, 0u, 1u, in_edx, 0u, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax)));
        t1 = (*out_ecx);
        t2 = (*out_edx);
        t3 = xi_ld32(self + (80));
        xi_st32(self + (60), (uint32_t)(0u));
        xi_st8(self + (68), (uint8_t)(0x20u));
        xi_st8(self + (69), (uint8_t)(0x18u));
        if (t3 == 0u)
        {
            eax = t3;
            ecx = t1;
            edx = t2;
        }
        else
        {
            eax = t3;
            ecx = t1;
            edx = t2;
            *out_eax = eax;
            pnx_esp = pnx_sp0_src - 0x10u;
            t4 = operator_delete(eax, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx));
            t5 = (*out_ecx);
            t6 = (*out_edx);
            xi_st32(self + (80), (uint32_t)(0u));
            eax = t4;
            ecx = t5;
            edx = t6;
        }
        if (xi_ld32(self + (80)) == 0u)
        {
            *out_eax = eax;
            pnx_esp = pnx_sp0_src - 0x10u;
            t7 = Allocator_Generic(0x5400u, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
            t8 = (*out_edx);
            if (t7 == 0u)
            {
                eax = t7;
                edx = t8;
                ebp = 0u;
            }
            else
            {
                eax = t7;
                edx = t8;
                ebp = t7;
                ebx = 0x100u;
                edi = ebp;
L_1014b35a: ;
                *out_eax = eax;
                *out_edx = edx;
                pnx_esp = pnx_sp0_src - 0x8u;
                t9 = (item_list_row_reset_colors(XI_CAST(unsigned char *, edi), (uint32_t *)(uintptr_t)(out_edx)), 0u);
                t10 = (*out_edx);
                if (ebx != 1u)
                {
                    eax = t9;
                    edx = t10;
                    ebx = ebx - 1u;
                    edi = edi + 0x54u;
                    goto L_1014b35a;
                }
                eax = t9;
                edx = t10;
            }
            xi_st32(self + (80), (uint32_t)(ebp));
        }
        xi_st16(self + (92), (uint16_t)(0u));
        arg_0x4 = (uint32_t)(0u);
        ebx = 0u;
L_1014b378: ;
        *out_eax = eax;
        *out_edx = edx;
        pnx_esp = pnx_sp0_src - 0x10u;
        t11 = CTkMenuMng_ActiveDrawMenu_P15CTkMenuCtrlDatac(XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x10621900u))), ebx, eax);
        t12 = (*out_edx);
        if ((uint16_t)t11 == 0u)
        {
            eax = t11;
            edx = t12;
            edi = t11;
        }
        else
        {
            edx = t12;
            edi = t11;
            *out_edx = edx;
            t13 = xi_ld16(self + (92));
            t14 = xi_ld32(self + (80));
            pnx_esp = pnx_sp0_src - 0x10u;
            t15 = CTkPersonaMain_OnInitialUpdatePrimitive_a_shared_step();
            t16 = (*out_edx);
            if (t15 == 0u)
            {
                edx = t16;
                ebp = t13 * 0x54u + t14;
                goto L_1014b3c0;
            }
            eax = t15;
            ebp = t13 * 0x54u + t14;
            if (xi_ld16(XI_PTR(unsigned char *, eax + xi_ld8(self + (84)) * 6u + 8u)) >= (uint16_t)edi)
            {
                edx = xi_ld8(self + (84)) * 3u;
                ebx = 0x80808080u;
                goto L_1014b3c5;
            }
            edx = xi_ld8(self + (84)) * 3u;
L_1014b3c0: ;
            ebx = 0x80404040u;
L_1014b3c5: ;
            t17 = arg_0x4 + 1u;
            *out_eax = t17;
            pnx_esp = pnx_sp0_src - 0x10u;
            t18 = (YkWndListItem_Set(XI_CAST(unsigned char *, ebp), 1u, 0x39u, t17, ebx, edx, (uint32_t *)(uintptr_t)(out_edx)), 0u);
            t19 = (*out_edx);
            t20 = (uint16_t)edi + 1u;
            t21 = (YkWndListItem_Set(XI_CAST(unsigned char *, ebp), 4u, 0x3au, t20, ebx, t19, (uint32_t *)(uintptr_t)(out_edx)), 0u);
            t22 = (*out_edx);
            t23 = arg_0x4;
            xi_st32(XI_PTR(unsigned char *, ebp) + (72), (uint32_t)(t23));
            xi_st16(self + (92), (uint16_t)((uint16_t)(xi_ld16(self + (92)) + 1u)));
            eax = t21;
            edx = t22;
            ebx = t23;
            edi = t20;
        }
        arg_0x4 = (uint32_t)(ebx + 1u);
        if ((int32_t)(ebx + 1u) < 256)
        {
            ebx = ebx + 1u;
            goto L_1014b378;
        }
        ebx = ebx + 1u;
        t24 = (edx & 0xffff0000u) | xi_ld16(self + (92));
        t25 = xi_ld32(self + (80));
        *out_esi = (uint32_t)(uintptr_t)(self);
        *out_edi = edi;
        *out_eax = t25;
        pnx_esp = pnx_sp0_src - 0x10u;
    t26 = (uint32_t)(uintptr_t)((YkWndList_SetItem((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), t25, t24, 1u, t24, 0u, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax)));
        t27 = (*out_edx);
        t28 = xi_ld16(self + (98));
        *out_ebx = ebx;
        *out_eax = (uint32_t)(uintptr_t)((YkWndList_SetCurPos((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), t28, 0u, 0u, t26, ebp, ebx, edi, t27, 0u, 0u, 0u, 0u, 0u, 0u, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx)), (*out_eax)));
    }
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return;
}
