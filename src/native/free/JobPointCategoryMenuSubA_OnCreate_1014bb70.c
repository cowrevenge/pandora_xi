/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1014bb70.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "JobPointCategoryMenuSubA_OnCreate_1014bb70.h"
#include "JobPointCategoryMenuSubA_OnCreate_shared_step_1014b630.h"
#include "JobPointCategoryMenuSubA_do_SetItem_1014bdb0.h"
#include "player_can_use_item_gate_10097d50.h"
#include "player_in_mog_house_or_nomad_101cc070.h"
#include "send_0x0C2_100e5110.h"

void JobPointCategoryMenuSubA_OnCreate(unsigned char *self, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_ecx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_edx, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_edx = 0u;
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
        *out_ecx = (uint32_t)(uintptr_t)(self);
        *out_edx = in_edx;
        xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
        t1 = JobPointCategoryMenuSubA_OnCreate_shared_step();
        t2 = in_ecx;
        t3 = machine_edx;
        if ((uint8_t)t1 != 0u)
        {
            ecx = t2;
            edx = t3;
        }
        else
        {
            ecx = t2;
            edx = t3;
            *out_ecx = ecx;
            *out_edx = edx;
            xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
            (send_0x0C2(eax, ecx, edx, &pnx_callee_eax), 0u);
            t4 = in_ecx;
            t5 = machine_edx;
            ecx = t4;
            edx = t5;
        }
        *out_ecx = ecx;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
        t6 = player_in_mog_house_or_nomad(0u, edx, edx, &pnx_callee_edx);
        t7 = in_ecx;
        t8 = machine_edx;
        if ((uint8_t)t6 == 0u)
        {
            eax = t6;
            edx = t8;
            goto L_1014bba7;
        }
        ecx = t7;
        edx = t8;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
        t9 = player_can_use_item_gate();
        t10 = machine_edx;
        if ((uint8_t)t9 != 0u)
        {
            eax = t9;
            edx = t10;
            goto L_1014bba7;
        }
        eax = t9;
        edx = t10;
        xi_st8(self + (91), (uint8_t)(1u));
L_1014bbab: ;
        xi_st8(self + (90), (uint8_t)(0u));
        *out_edx = edx;
        xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
        (JobPointCategoryMenuSubA_do_SetItem(0u, (unsigned char *)(uintptr_t)(uintptr_t)(self), eax, in_ebp, in_ebx, (uint32_t)(uintptr_t)(self), in_edi, edx, in_esi, in_ebp, in_ebx, in_edi, edx, in_esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi), 0u);
        t11 = machine_edx;
        t12 = (XI_GLOBAL(uint32_t, 0x104dfd98u));
        xi_st32(XI_PTR(unsigned char *, t12) + (185976), (uint32_t)(0x1014bbd0u));
        XI_GLOBAL(uint8_t, 0x1057844du) = (uint8_t)(0u);
;
        eax = t12;
        edx = t11;
    }
    *out_edx = edx;
    return;
L_1014bba7: ;
    xi_st8(self + (91), (uint8_t)(0u));
    goto L_1014bbab;
}
