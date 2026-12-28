/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10133130.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkEquip_OpenEquip_10133130.h"
#include "CTkEquip_CTkEquip_call_YkGetItemNo_101cbe80.h"
#include "CTkMenuMng_CreateDrawMenu_1015e350.h"
#include "ChatLog_AddMessage7Code37B_10129e30.h"
#include "FaqHelp_Rebuild_1021c7e0.h"
#include "YkWndItem_Open_101f23a0.h"
#include "call_player_actor_status_is_stub_101cbe70.h"
#include "gcZoneSendQue_SetIfNotQueued_10097fd0.h"
#include "player_container_is_available_100fd6e0.h"

uint32_t CTkEquip_OpenEquip(unsigned char *self, uint32_t in_df, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_zf, uint32_t pnx_sp0_src, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax = in_eax;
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
    uint32_t t19;
    uint32_t t2;
    uint32_t t20;
    uint32_t t21;
    uint32_t t22;
    uint32_t t23;
    uint32_t t24;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = in_edx;
    t1 = (CTkEquip_CTkEquip_call_YkGetItemNo(in_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t2 = (*out_ecx);
    t3 = (*out_edx);
    if ((uint8_t)t1 == 0u)
    {
        eax = t1;
        ecx = t2;
        edx = t3;
        goto L_10133147;
    }
    edx = t3;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    return (uint32_t)(ChatLog_AddMessage7Code37B(XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x10578158u))), 0x4eu, 0u, in_df, in_ebp, in_ebx, in_edi, edx, in_esi, 0u, 0u, 0u, in_zf, (pnx_esp - 0x8u), 0x4eu, 0u, 0u, &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_edx)));
L_10133147: ;
    *out_ecx = ecx;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t4 = (call_player_actor_status_is_stub(eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t5 = (*out_ecx);
    t6 = (*out_edx);
    if ((uint8_t)t4 == 0u)
    {
        ecx = t5;
        edx = t6;
        goto L_1013315e;
    }
    edx = t6;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    return (uint32_t)(ChatLog_AddMessage7Code37B(XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x10578158u))), 0x4du, 0u, in_df, in_ebp, in_ebx, in_edi, edx, in_esi, 0u, 0u, 0u, in_zf, (pnx_esp - 0x8u), 0x4du, 0u, 0u, &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_edx)));
L_1013315e: ;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t7 = (player_container_is_available(0u, &pnx_callee_eax), pnx_callee_eax);
    t8 = (*out_edx);
    if ((uint8_t)t7 != 0u)
    {
        edx = t8;
        goto L_1013317d;
    }
    edx = t8;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    return (uint32_t)(ChatLog_AddMessage7Code37B(XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x10578158u))), 0xa8u, 0u, in_df, in_ebp, in_ebx, in_edi, edx, in_esi, 0u, 0u, 0u, in_zf, (pnx_esp - 0x8u), 0xa8u, 0u, 0u, &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_edx)));
L_1013317d: ;
    if ((XI_GLOBAL(uint32_t, 0x105781a8u)) != 0u)
    {
        eax = (XI_GLOBAL(uint32_t, 0x105781a8u));
        if (xi_ld16(XI_PTR(unsigned char *, eax) + (26)) == 0u)
        {
            *out_edx = edx;
        pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
            FaqHelp_Rebuild(0u, XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x10666e2cu))), 0xffffu, 2u, 0x12u, 0u, in_df, in_ebp, in_ebx, in_edi, in_esi, in_ebp, in_edi, in_esi, (pnx_esp - 0x14u), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
            t9 = (*out_edx);
            *out_edx = t9;
            FaqHelp_Rebuild(0u, XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x10666e4cu))), 0xffffu, 2u, 0x12u, 0u, in_df, in_ebp, in_ebx, in_edi, in_esi, in_ebp, in_edi, in_esi, (pnx_esp - 0x14u), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
            t10 = (*out_edx);
            *out_edx = t10;
            FaqHelp_Rebuild(0u, XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x10666e50u))), 0xffffu, 2u, 0x12u, 0u, in_df, in_ebp, in_ebx, in_edi, in_esi, in_ebp, in_edi, in_esi, (pnx_esp - 0x14u), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
            t11 = (*out_edx);
            *out_edx = t11;
            FaqHelp_Rebuild(0u, XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x10666e54u))), 0xffffu, 2u, 0x12u, 0u, in_df, in_ebp, in_ebx, in_edi, in_esi, in_ebp, in_edi, in_esi, (pnx_esp - 0x14u), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
            t12 = (*out_edx);
            *out_edx = t12;
            FaqHelp_Rebuild(0u, XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x10666e58u))), 0xffffu, 2u, 0x12u, 0u, in_df, in_ebp, in_ebx, in_edi, in_esi, in_ebp, in_edi, in_esi, (pnx_esp - 0x14u), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
            t13 = (*out_edx);
            *out_edx = t13;
            FaqHelp_Rebuild(0u, XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x10666e5cu))), 0xffffu, 2u, 0x12u, 0u, in_df, in_ebp, in_ebx, in_edi, in_esi, in_ebp, in_edi, in_esi, (pnx_esp - 0x14u), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
            t14 = (*out_edx);
            *out_edx = t14;
            FaqHelp_Rebuild(0u, XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x10666e60u))), 0xffffu, 2u, 0x12u, 0u, in_df, in_ebp, in_ebx, in_edi, in_esi, in_ebp, in_edi, in_esi, (pnx_esp - 0x14u), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
            t15 = (*out_edx);
            *out_edx = t15;
            FaqHelp_Rebuild(0u, XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x10666e64u))), 0xffffu, 2u, 0x12u, 0u, in_df, in_ebp, in_ebx, in_edi, in_esi, in_ebp, in_edi, in_esi, (pnx_esp - 0x14u), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
            t16 = (*out_edx);
            *out_edx = t16;
            FaqHelp_Rebuild(0u, XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x10666e68u))), 0xffffu, 2u, 0x12u, 0u, in_df, in_ebp, in_ebx, in_edi, in_esi, in_ebp, in_edi, in_esi, (pnx_esp - 0x14u), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
            t17 = (*out_edx);
            xi_st8(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x105783e4u))) + (28), (uint8_t)(2u));
            *out_edx = t17;
            CTkMenuMng_CreateDrawMenu(0u, XI_CAST(unsigned char *, 0x10621838u), 0x1036f818u, 1u, 0u, in_edi, in_esi, in_zf, in_ebx, in_edi, in_esi, (pnx_esp - 0x10u), 0x1036f818u, 1u, 0u, &pnx_callee_eax, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
            t18 = (*out_edx);
            t19 = CTkMenuMng_CreateDrawMenu(0u, XI_CAST(unsigned char *, 0x10621838u), 0x1036f718u, 1u, 0u, in_edi, in_esi, in_zf, in_ebx, in_edi, in_esi, (pnx_esp - 0x10u), 0x1036f718u, 1u, 0u, &pnx_callee_eax, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
            *out_edx = xi_ld32(XI_PTR(unsigned char *, XI_GLOBAL(uint32_t, 0x105781b0u)) + (0));
            t20 = xi_ld32(XI_PTR(unsigned char *, XI_GLOBAL(uint32_t, 0x105781b0u)) + (0));
            pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t20) + (88))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)((XI_GLOBAL(uint32_t, 0x105781b0u))), 0u);
            t21 = (*out_edx);
            *out_edx = t21;
            (YkWndItem_Open(0u, XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x10663740u))), (XI_GLOBAL(uint32_t, 0x105781b0u)), in_df, in_ebp, in_ebx, in_edi, in_esi, in_zf, in_esi, (pnx_esp - 0x8u), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), pnx_callee_eax);
            t22 = (*out_edx);
            *out_edx = t22;
            CTkMenuMng_CreateDrawMenu(0u, XI_CAST(unsigned char *, 0x10621838u), 0x1036f82cu, 1u, 0u, in_edi, in_esi, in_zf, in_ebx, in_edi, in_esi, (pnx_esp - 0x10u), 0x1036f82cu, 1u, 0u, &pnx_callee_eax, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
            t23 = (*out_ecx);
            t24 = (*out_edx);
            gcZoneSendQue_SetIfNotQueued(XI_CAST(unsigned char *, (*out_ecx)), 0u, 1u, edx, (pnx_esp - 0xcu), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
        }
    }
    return (uint32_t)(eax);
}
