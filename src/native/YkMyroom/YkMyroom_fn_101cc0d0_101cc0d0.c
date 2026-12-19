/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101cc0d0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkMyroom_fn_101cc0d0_101cc0d0.h"
#include "CTkEquip_CTkEquip_call_YkGetItemNo_101cbe80.h"
#include "CTkMyRoom_OnDrawCalc_get_global_helper_101cc1b0.h"
#include "ChatLog_AddMessage7Code37B_10129e30.h"
#include "YkMyroom_fn_101cbe90_101cbe90.h"
#include "call_player_actor_status_is_stub_101cbe70.h"
#include "player_actor_get_status_101cc040.h"
#include "player_in_mog_house_or_nomad_101cc070.h"
#include "player_is_on_chocobo_101cbe50.h"
#include "player_is_on_mount_101cbe60.h"
#include "player_status_blocks_action_101cbec0.h"

uint32_t YkMyroom_fn_101cc0d0(struct YkMyroom *self, uint32_t arg1, uint32_t arg2, uint32_t in_eax, uint32_t in_ebx, uint32_t in_edx, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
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
    if ((arg1 & 0x10u) == 0u)
    {
        eax = in_eax;
        ecx = (uint32_t)(uintptr_t)(self);
        edx = (in_edx & 0xffffff00u) | (uint8_t)arg1;
        goto L_101cc0f2;
    }
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = (in_edx & 0xffffff00u) | (uint8_t)arg1;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-8)));
    t1 = (YkMyroom_fn_101cbe90(&pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t2 = (*out_ecx);
    t3 = (*out_edx);
    if ((uint8_t)t1 == 0u)
    {
        eax = t1;
        ecx = t2;
        edx = t3;
        goto L_101cc0f2;
    }
    eax = t1;
    edx = t3;
    esi = 0x51u;
L_101cc190: ;
    ebx = in_ebx & 0xffffff00u;
L_101cc192: ;
    if ((uint8_t)arg2 != 0u)
    {
        eax = (eax & 0xffffff00u) | (uint8_t)arg2;
    }
    else
    {
        eax = (eax & 0xffffff00u) | (uint8_t)arg2;
        if (esi != 0u)
        {
            *out_ebx = ebx;
            *out_edx = edx;
            xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
            t27 = ChatLog_AddMessage7Code37B(XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x10578158u))), esi, 0u, 0u, 0u, ebx, 0u, edx, esi, 0u, 0u, 0u, 0u, edx, esi, 0u, 0u, &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_edx));
            t28 = (*out_edx);
            eax = t27;
            edx = t28;
        }
    }
    *out_ebx = in_ebx;
    *out_edx = edx;
    return (eax & 0xffffff00u) | (uint8_t)ebx;
L_101cc0f2: ;
    if ((edx & 0x20u) == 0u) goto L_101cc10a;
    *out_ecx = ecx;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
    t4 = (player_status_blocks_action(&pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t5 = (*out_ecx);
    t6 = (*out_edx);
    if ((uint8_t)t4 == 0u)
    {
        eax = t4;
        ecx = t5;
        edx = t6;
        goto L_101cc10a;
    }
    eax = t4;
    edx = t6;
    esi = 0xa0u;
    goto L_101cc190;
L_101cc10a: ;
    if (!(edx & 1u)) goto L_101cc128;
    *out_ecx = ecx;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
    t7 = (player_is_on_chocobo(eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t8 = (*out_ecx);
    t9 = (*out_edx);
    if ((uint8_t)t7 != 0u)
    {
        eax = t7;
        edx = t9;
        goto L_101cc121;
    }
    eax = t7;
    ecx = t8;
    edx = t9;
    *out_ecx = ecx;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
    t10 = (player_is_on_mount(eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t11 = (*out_ecx);
    t12 = (*out_edx);
    if ((uint8_t)t10 == 0u)
    {
        eax = t10;
        ecx = t11;
        edx = t12;
        goto L_101cc128;
    }
    eax = t10;
    edx = t12;
L_101cc121: ;
    esi = 0x4bu;
    goto L_101cc190;
L_101cc128: ;
    if ((edx & 2u) == 0u) goto L_101cc13d;
    *out_ecx = ecx;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
    t13 = (call_player_actor_status_is_stub(eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t14 = (*out_ecx);
    t15 = (*out_edx);
    if ((uint8_t)t13 == 0u)
    {
        eax = t13;
        ecx = t14;
        edx = t15;
        goto L_101cc13d;
    }
    eax = t13;
    edx = t15;
    esi = 0x4du;
    goto L_101cc190;
L_101cc13d: ;
    if ((edx & 4u) == 0u) goto L_101cc152;
    *out_ecx = ecx;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
    t16 = (CTkEquip_CTkEquip_call_YkGetItemNo(eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t17 = (*out_ecx);
    t18 = (*out_edx);
    if ((uint8_t)t16 == 0u)
    {
        eax = t16;
        ecx = t17;
        edx = t18;
        goto L_101cc152;
    }
    eax = t16;
    edx = t18;
    esi = 0x4eu;
    goto L_101cc190;
L_101cc152: ;
    if ((edx & 0x40u) == 0u) goto L_101cc167;
    *out_ecx = ecx;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
    t19 = player_actor_get_status(eax);
    t20 = (*out_ecx);
    t21 = (*out_edx);
    if ((uint8_t)t19 == 0u)
    {
        eax = t19;
        ecx = t20;
        edx = t21;
        goto L_101cc167;
    }
    eax = t19;
    edx = t21;
    esi = 0xb1u;
    goto L_101cc190;
L_101cc167: ;
    if ((edx & 8u) == 0u) goto L_101cc17e;
    *out_ecx = ecx;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
    t22 = player_in_mog_house_or_nomad(0u, edx, edx, (uint32_t *)(uintptr_t)(out_edx));
    t23 = (*out_ecx);
    t24 = (*out_edx);
    if ((uint8_t)t22 != 0u)
    {
        eax = t22;
        edx = t24;
        goto L_101cc18b;
    }
    eax = t22;
    ecx = t23;
    edx = t24;
    edx = (edx & 0xffffff00u) | (uint8_t)arg1;
L_101cc17e: ;
    if ((int8_t)edx >= 0)
    {
        ebx = (in_ebx & 0xffffff00u) | 1u;
        esi = 0u;
        goto L_101cc192;
    }
    *out_edx = edx;
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
    t25 = (CTkMyRoom_OnDrawCalc_get_global_helper(&pnx_callee_eax), 0u);
    t26 = (*out_edx);
    if ((uint8_t)t25 == 0u)
    {
        eax = t25;
        edx = t26;
        ebx = (in_ebx & 0xffffff00u) | 1u;
        esi = 0u;
        goto L_101cc192;
    }
    eax = t25;
    edx = t26;
L_101cc18b: ;
    esi = 0x44u;
    goto L_101cc190;
    return eax;
}
