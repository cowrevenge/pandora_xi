/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10202960.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "party_list_draw_pet_line_10202960.h"
#include "Acter_GetDwordIfIdMatch_10087610.h"
#include "CTkMenuMng_fn_10087070_10087070.h"
#include "CTkSubWindow_CTkSubWindow_call_helper_for_DrawPet_101cc510.h"
#include "CTkTarget_fn_101cb090_101cb090.h"
#include "TextInputFiles_GetSettingMapped_101938b0.h"
#include "YkWndFriendMenuMess_fn_101c9d50_101c9d50.h"
#include "actor_model_is_mount_range_10098320.h"
#include "draw_tp_number_10202900.h"
#include "menu_raid2_fn_10202c20_10202c20.h"

uint32_t party_list_draw_pet_line(unsigned char *self, uint32_t arg2, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_fswx, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t pnx_sp0_src, uint32_t arg_0x4, uint32_t *out_eax, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_ecx = 0u;

    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edx;
    uint32_t esi;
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
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t1 = (CTkSubWindow_CTkSubWindow_call_helper_for_DrawPet(in_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t2 = (*out_ecx);
    t3 = (*out_edx);
    if (t1 != 0u)
    {
        eax = t1;
        ecx = t2;
        edx = t3;
        esi = t1;
        goto L_10202976;
    }
    eax = t1;
    return eax & 0xffffff00u;
L_10202976: ;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x8u;
    t4 = CTkMenuMng_fn_10087070(XI_CAST(struct CTkMenuMng *, (*out_ecx)), 3u, eax, (*out_edx), (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t5 = (*out_edx);
    if ((uint8_t)t4 == 0u)
    {
        edx = t5;
        goto L_1020298b;
    }
    eax = t4;
    return eax & 0xffffff00u;
L_1020298b: ;
    *out_ecx = (uint32_t)(uintptr_t)(self);
    pnx_esp = pnx_sp0_src - 0x8u;
    t6 = (menu_raid2_fn_10202c20(out_eax, &pnx_callee_ecx), (*out_eax));
    t7 = (*out_ecx);
    if ((uint8_t)t6 == 0u)
    {
        ecx = t7;
        goto L_1020299d;
    }
    eax = t6;
    return eax & 0xffffff00u;
L_1020299d: ;
    if (xi_ld32(XI_PTR(unsigned char *, esi) + (160)) == 0u)
    {
        ebx = arg_0x4;
    }
    else
    {
        ebx = arg_0x4;
        t8 = xi_ld8(XI_PTR(unsigned char *, esi) + (236));
        arg_0x4 = (uint32_t)((uint8_t)t8);
        xi_st8(self + (56), (uint8_t)((uint8_t)t8));
        t9 = arg_0x4;
        *out_ebx = ebx;
        *out_eax = t9;
        *out_edx = ebx + 0x1au;
        pnx_esp = pnx_sp0_src - 0x8u;
    t10 = (uint32_t)(uintptr_t)(CTkTarget_fn_101cb090(ebx + 0x1au, arg2 + 7u, t9, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x38u), eax, (pnx_sp0_src - 0x20u), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)));
        t11 = (*out_edx);
        *out_edx = t11;
        t12 = (actor_model_is_mount_range(XI_CAST(uint32_t *, esi), out_eax), (*out_eax));
        t13 = (*out_ecx);
        t14 = (*out_edx);
        if ((uint8_t)t12 != 0u)
        {
            ecx = t13;
        }
        else
        {
            eax = t12;
            ecx = t13;
            edx = t14;
            *out_eax = eax;
            *out_ecx = ecx;
            *out_edx = edx;
            pnx_esp = pnx_sp0_src - 0xcu;
            t15 = pnx_gcall_at(pnx_esp, 0x101938b0u, 0x0u, 0u, 0u, 0u, 1u, 0xaeu);
            t16 = (*out_ecx);
            t17 = (*out_edx);
            if ((uint8_t)t15 == 0u)
            {
                ecx = t16;
            }
            else
            {
                eax = t15;
                ecx = t16;
                edx = t17;
                *out_edx = edx;
                pnx_esp = pnx_sp0_src - 0x10u;
                t18 = (Acter_GetDwordIfIdMatch(out_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
                t19 = (*out_edx);
                *out_ebx = ebx;
                *out_ecx = (uint32_t)(uintptr_t)(self);
                (draw_tp_number(ebx + 0x30u, arg2 + 0xau, t18, 0u, ebx, 0u, edx, esi, 0u, 0u, 0u, 0u, 0u, (pnx_sp0_src - 0x1cu), (uint32_t *)(uintptr_t)(out_ecx)), 0u);
                t20 = (*out_ecx);
                ecx = t20;
            }
        }
    }
    if (xi_ld16(XI_PTR(unsigned char *, esi) + (528)) == 0u)
    {
        eax = (XI_GLOBAL(uint32_t, 0x104e1b9cu));
        esi = esi + 0x7cu;
    }
    else
    {
        eax = (XI_GLOBAL(uint32_t, 0x104e1b9cu));
        esi = esi + 0x214u;
    }
    pnx_esp = pnx_sp0_src - 0xcu;
    t21 = YkWndFriendMenuMess_fn_101c9d50(0u, XI_CAST(struct YkWndFriendMenuMess *, (*out_ecx)), esi, ebx, arg2, esi, eax, eax, in_ebp, ebx, in_edi, esi, in_fswx, in_of, in_pf, in_sf, in_zf, eax, (pnx_esp - 0x18u), 0x66u, ebx, arg2, esi, eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    *out_ebx = in_ebx;
    return (t21 & 0xffffff00u) | 1u;
    return eax;
}
