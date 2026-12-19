/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1014a2a0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "menu_levmeri2_OnCreate_1014a2a0.h"
#include "CTkPersonaMain_menu_bluehelp_101ec220.h"
#include "menu_levmeri2_OnCreate_inner_step_1014a280.h"
#include "menu_levmeri2_OnCreate_step_Init_101611a0.h"
#include "menu_menu_levmeri_1014a650.h"
#include "player_can_use_item_gate_10097d50.h"
#include "player_in_mog_house_or_nomad_101cc070.h"
#include "send_0x0C0_job_points_req_100e4fa0.h"

void menu_levmeri2_OnCreate(unsigned char *self, uint32_t in_edx, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t ecx;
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
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    if ((XI_GLOBAL(uint32_t, 0x104dfd98u)) == 0u)
    {
        eax = (XI_GLOBAL(uint32_t, 0x104dfd98u));
        edx = in_edx;
    }
    else
    {
        eax = (XI_GLOBAL(uint32_t, 0x104dfd98u));
        *out_eax = eax;
        *out_ecx = (uint32_t)(uintptr_t)(self);
        *out_edx = in_edx;
        xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-8)));
        t1 = menu_levmeri2_OnCreate_inner_step();
        t2 = (*out_ecx);
        t3 = (*out_edx);
        if ((uint8_t)t1 != 0u)
        {
            eax = t1;
            edx = t3;
        }
        else
        {
            eax = t1;
            ecx = t2;
            edx = t3;
            *out_eax = eax;
            *out_edx = edx;
            xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
            t4 = (send_0x0C0_job_points_req(&pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
            t5 = (*out_edx);
            eax = t4;
            edx = t5;
        }
        *out_eax = eax;
        xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
        t6 = (CTkPersonaMain_menu_bluehelp(XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x106636a0u))), 0xfffffc19u, 0xfffffc19u, 0u, 0u, 0u, 0u, edx, 0u, (uint32_t *)(uintptr_t)(out_edx)), 0u);
        t7 = (*out_edx);
        t8 = (XI_GLOBAL(uint32_t, 0x10578428u));
        t9 = (menu_levmeri2_OnCreate_step_Init(XI_CAST(unsigned char *, t8), 0u, 0u, 0u, t7, 0u, &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
        t10 = (*out_ecx);
        t11 = (*out_edx);
        *out_ecx = t10;
        *out_edx = t11;
        t12 = player_in_mog_house_or_nomad(0u, edx, edx, (uint32_t *)(uintptr_t)(out_edx));
        t13 = (*out_ecx);
        t14 = (*out_edx);
        if ((uint8_t)t12 == 0u)
        {
            eax = t12;
            edx = t14;
            goto L_1014a2fb;
        }
        eax = t12;
        ecx = t13;
        edx = t14;
        *out_eax = eax;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
        t15 = player_can_use_item_gate();
        t16 = (*out_edx);
        if ((uint8_t)t15 != 0u)
        {
            eax = t15;
            edx = t16;
            goto L_1014a2fb;
        }
        eax = t15;
        edx = t16;
        xi_st8(self + (89), (uint8_t)(1u));
L_1014a2fe: ;
        xi_st8(self + (88), (uint8_t)(0u));
        xi_st8(self + (84), (uint8_t)(0u));
        *out_edx = edx;
        xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
        (menu_menu_levmeri((unsigned char *)(uintptr_t)(uintptr_t)(self), 0u, 0u, 0u, edx, 0u, 0u, &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
        t17 = (*out_edx);
        t18 = (XI_GLOBAL(uint32_t, 0x104dfd98u));
        xi_st32(XI_PTR(unsigned char *, t18) + (185872), (uint32_t)(0x1014a330u));
        XI_GLOBAL(uint8_t, 0x1057844cu) = (uint8_t)(0u);
;
        eax = t18;
        edx = t17;
    }
    *out_edx = edx;
    return;
L_1014a2fb: ;
    xi_st8(self + (89), (uint8_t)(0u));
    goto L_1014a2fe;
}
