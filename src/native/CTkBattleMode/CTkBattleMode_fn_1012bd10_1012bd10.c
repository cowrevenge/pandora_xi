/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1012bd10.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkBattleMode_fn_1012bd10_1012bd10.h"
#include "CTkMenuCtrlData_SetCursol_10118db0.h"
#include "CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac_1015e790.h"
#include "CTkMenuMng_RequestOpenMainMenu_1015ee40.h"
#include "SetMusicTrackVolume_B_10037bf0.h"
#include "XiActorHandle_GetActor_10081550.h"
#include "XiControlActor_SetAutoRunning_100a6070.h"
#include "YkMyroom_fn_10123e80_10123e80.h"

void CTkBattleMode_fn_1012bd10(uint32_t pnx_entry, struct CTkBattleMode *self, uint32_t arg1, uint32_t arg2, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_fswx, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t machine_esi, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
    unsigned char pnx_frame[76];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 36;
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
    uint32_t t19;
    uint32_t t2;
    uint32_t t20;
    uint32_t t21;
    uint32_t t22;
    uint32_t t23;
    uint32_t t24;
    uint32_t t25;
    uint32_t t26;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    ;
    switch (pnx_entry)
    {
    case 0x1012bd22u: ecx = (*out_ecx); in_edx = (*out_edx); self = XI_CAST(struct CTkBattleMode *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1012bd22;
    case 0x1012bd29u: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); self = XI_CAST(struct CTkBattleMode *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1012bd29;
    case 0x1012bd35u: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); self = XI_CAST(struct CTkBattleMode *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1012bd35;
    case 0x1012bd39u: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); self = XI_CAST(struct CTkBattleMode *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1012bd39;
    case 0x1012bd44u: ecx = (*out_ecx); in_edx = (*out_edx); self = XI_CAST(struct CTkBattleMode *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1012bd44;
    case 0x1012bd50u: ecx = (*out_ecx); in_edx = (*out_edx); self = XI_CAST(struct CTkBattleMode *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1012bd50;
    case 0x1012bd5cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct CTkBattleMode *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1012bd5c;
    case 0x1012bd64u: ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct CTkBattleMode *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1012bd64;
    case 0x1012bd76u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct CTkBattleMode *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1012bd76;
    case 0x1012bd85u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct CTkBattleMode *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1012bd85;
    case 0x1012bd8du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct CTkBattleMode *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1012bd8d;
    case 0x1012bda9u: eax = (*out_eax); edx = (*out_edx); self = XI_CAST(struct CTkBattleMode *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1012bda9;
    case 0x1012bdb8u: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); self = XI_CAST(struct CTkBattleMode *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1012bdb8;
    case 0x1012bdceu: ecx = (*out_ecx); in_edx = (*out_edx); self = XI_CAST(struct CTkBattleMode *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1012bdce;
    case 0x1012bddcu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct CTkBattleMode *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1012bddc;
    case 0x1012bde8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct CTkBattleMode *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1012bde8;
    case 0x1012bdedu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct CTkBattleMode *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1012bded;
    case 0x1012be01u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1012be01;
    case 0x1012be0bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1012be0b;
    case 0x1012be18u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1012be18;
    case 0x1012be2fu: ecx = (*out_ecx); in_edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1012be2f;
    case 0x1012be39u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1012be39;
    default: break;
    }
E_1012bd10:
    if ((uint32_t)(int16_t)arg1 - 1u > 8u)
    {
        eax = (uint32_t)(int16_t)arg1 - 1u;
        edx = in_edx;
        goto L_1012be39;
    }
E_1012bd22:
    t1 = xi_ld32(XI_PTR(unsigned char *, 0x1012be40u + (uint32_t)(int16_t)arg1 * 4u - 4u));
    switch (t1 - XI_RD)
    {
    case 0x1012bd29u: goto L_1012bd29;
    case 0x1012bd44u: goto L_1012bd44;
    case 0x1012bd64u: goto L_1012bd64;
    case 0x1012bd8du: goto L_1012bd8d;
    case 0x1012bdb8u: goto L_1012bdb8;
    case 0x1012bdceu: goto L_1012bdce;
    case 0x1012be2fu: goto L_1012be2f;
    case 0x1012be39u: eax = (uint32_t)(int16_t)arg1 - 1u; edx = in_edx; goto L_1012be39;
    default: XI_TRAP(0x1012bd22u, "switch");
    }
    return;
L_1012bd29: ;
E_1012bd29:
    if ((int16_t)(uintptr_t)(self->field_0x53) < (int16_t)arg2)
    {
        eax = (self->field_0x53);
    }
    else
    {
        eax = (self->field_0x53);
E_1012bd35:
        self->field_0x52 = (uint8_t)(1u);
;
    }
E_1012bd39:
    self->field_0x60 = (uint32_t)(0x42700000u);
;
    *out_esi = in_esi;
    return;
L_1012bd44: ;
E_1012bd44:
    if ((int16_t)(uintptr_t)(self->field_0x53) >= (int16_t)arg2)
    {
        eax = (uint32_t)(int16_t)arg1 - 1u;
        edx = in_edx;
    }
    else
    {
E_1012bd50:
        *out_edx = in_edx;
        xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
        t25 = (CTkMenuCtrlData_SetCursol(0u, XI_CAST(unsigned char *, (self->field_0x8)), 1u, 0u, in_df, (uint32_t)(int16_t)arg1 - 1u, in_ebp, in_ebx, (uint32_t)(uintptr_t)((self->field_0x8)), in_edi, (*out_edx), in_esi, in_fswx, in_of, in_pf, in_sf, in_zf, (uint32_t)(int16_t)arg1 - 1u, in_edi, (*out_edx), in_esi, 1u, 0u, &pnx_callee_st, &pnx_callee_top, 0u, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
        t26 = (*out_edx);
        eax = t25;
        edx = t26;
    }
E_1012bd5c:
    self->field_0x52 = (uint8_t)(1u);
;
    *out_esi = in_esi;
    *out_edx = edx;
    return;
L_1012bd64: ;
E_1012bd64:
    t21 = ((uint32_t)(int16_t)arg1 - 1u & 0xffffff00u) | (self->field_0x53);
    if ((int16_t)(uint8_t)t21 >= (int16_t)arg2)
    {
        eax = t21;
        edx = (uint8_t)t21;
    }
    else
    {
        eax = t21;
        edx = (uint8_t)t21;
E_1012bd76:
        t22 = (eax & 0xffff0000u) | (uint8_t)eax;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
        t23 = (CTkMenuCtrlData_SetCursol(0u, XI_CAST(unsigned char *, (self->field_0x8)), t22, 0u, in_df, t22, in_ebp, in_ebx, (uint32_t)(uintptr_t)((self->field_0x8)), in_edi, (*out_edx), in_esi, in_fswx, in_of, in_pf, in_sf, in_zf, t22, in_edi, (*out_edx), in_esi, t22, 0u, &pnx_callee_st, &pnx_callee_top, 0u, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
        t24 = (*out_edx);
        eax = t23;
        edx = t24;
    }
E_1012bd85:
    self->field_0x52 = (uint8_t)(1u);
;
    *out_esi = in_esi;
    *out_edx = edx;
    return;
L_1012bd8d: ;
E_1012bd8d:
    if (xi_ld32(XI_PTR(unsigned char *, 0x1036f248u + (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + (uint32_t)(int16_t)arg2 * 2u + 0x1au)) * 0xcu)) == 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, 0x1036f248u + (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + (uint32_t)(int16_t)arg2 * 2u + 0x1au)) * 0xcu));
        edx = (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + (uint32_t)(int16_t)arg2 * 2u + 0x1au)) * 3u;
        goto L_1012be39;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, 0x1036f248u + (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + (uint32_t)(int16_t)arg2 * 2u + 0x1au)) * 0xcu));
    edx = (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + (uint32_t)(int16_t)arg2 * 2u + 0x1au)) * 3u;
E_1012bda9:
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
    t16 = pnx_gcall((uint32_t)(uintptr_t)(eax), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)((uint32_t)(int16_t)arg2));
    t17 = (*out_ecx);
    t18 = (*out_edx);
    self->field_0x52 = (uint8_t)(1u);
;
    *out_edx = t18;
    t19 = (YkMyroom_fn_10123e80(), 0u);
    t20 = (*out_edx);
    *out_esi = in_esi;
    *out_edx = t20;
    return;
L_1012bdb8: ;
E_1012bdb8:
    t13 = (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + (uint32_t)(int16_t)arg2 * 2u + 0x1au));
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
    t14 = pnx_gcall(0x1012b880u, 0x7u, (uint32_t)(uintptr_t)((uint32_t)(int16_t)arg2), (uint32_t)(uintptr_t)((*out_ecx)), (uint32_t)(uintptr_t)(in_edx), 1u, (uint32_t)(uintptr_t)(t13));
    t15 = (*out_edx);
    *out_esi = in_esi;
    *out_edx = t15;
    return;
L_1012bdce: ;
E_1012bdce:
    *out_eax = (uint32_t)(int16_t)arg1 - 1u;
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
    t4 = XiActorHandle_GetActor(XI_CAST(unsigned char *, 0x1047d600u), edx, 0u, edx, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx));
    t5 = (*out_edx);
    if (t4 == 0u)
    {
        eax = t4;
        goto L_1012bded;
    }
    eax = t4;
    edx = t5;
E_1012bddc:
    if (xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, eax) + (112))) + (368)) == 1u)
    {
        ecx = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, eax) + (112))) + (368)) - 1u;
        goto L_1012be01;
    }
    ecx = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, eax) + (112))) + (368)) - 1u;
E_1012bde8:
    *out_eax = eax;
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
    t6 = (SetMusicTrackVolume_B(XI_CAST(unsigned char *, ecx), ecx, edx, 0u, edx, &pnx_callee_st, &pnx_callee_top, 0u, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    eax = t6;
L_1012bded: ;
E_1012bded:
    t10 = (self->field_0x8);
    *out_edx = t10;
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
    t11 = (CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac(XI_CAST(unsigned char *, 0x10621838u), t10, 1u, eax, (*out_edx), (*out_edx), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t12 = (*out_edx);
    *out_esi = in_esi;
    *out_edx = t12;
    return;
L_1012be01: ;
E_1012be01:
    if ((XI_GLOBAL(uint8_t, 0x10487f81u)) == 0u) goto L_1012be18;
E_1012be0b:
    *out_edx = edx;
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
    t7 = (XiControlActor_SetAutoRunning(0u, (*out_edx), 0u, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t8 = (*out_edx);
    *out_esi = in_esi;
    *out_edx = t8;
    return;
L_1012be18: ;
E_1012be18:
    t9 = (XI_GLOBAL(uint32_t, 0x1062193cu));
    xi_st8(XI_PTR(unsigned char *, t9) + (89), (uint8_t)(1u));
    xi_st8(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10621940u))) + (89), (uint8_t)(1u));
    *out_esi = in_esi;
    *out_edx = edx;
    return;
L_1012be2f: ;
E_1012be2f:
    *out_eax = (uint32_t)(int16_t)arg1 - 1u;
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
    t2 = CTkMenuMng_RequestOpenMainMenu(0u, 0u, 0u, edx, 0u, 0u, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx));
    t3 = (*out_edx);
    eax = t2;
    edx = t3;
L_1012be39: ;
E_1012be39:
    *out_esi = in_esi;
    *out_edx = edx;
    return;
}
