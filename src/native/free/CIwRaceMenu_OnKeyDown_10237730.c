/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10237730.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CIwRaceMenu_OnKeyDown_10237730.h"
#include "CIwRaceMenu_DispRace_102375a0.h"
#include "CTkMenuCtrlData_SetCursol_10118db0.h"
#include "CTkMoneyCtrl_fn_10037b90_10037b90.h"
#include "CTkMouse_fn_10037b30_10037b30.h"
#include "SetMusicTrackVolume_B_10037bf0.h"
#include "StAvatar_SetStateTeardown_102516d0.h"

uint32_t CIwRaceMenu_OnKeyDown(uint32_t pnx_entry, unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t in_df, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_fswx, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;

    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    double pnx_callee_st[8] = {0.0};
    unsigned pnx_callee_top = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x8u;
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
    case 0x10237742u: eax = (*out_eax); in_edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10237742;
    case 0x10237756u: in_edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10237756;
    case 0x1023775du: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1023775d;
    case 0x10237765u: ecx = (*out_ecx); in_edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10237765;
    case 0x1023776eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1023776e;
    case 0x10237774u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10237774;
    case 0x10237784u: ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10237784;
    case 0x10237791u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10237791;
    case 0x1023779au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1023779a;
    case 0x102377c3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_102377c3;
    case 0x102377e7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_102377e7;
    case 0x102377ecu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_102377ec;
    case 0x10237802u: in_edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10237802;
    case 0x10237808u: ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10237808;
    case 0x1023781eu: in_edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1023781e;
    case 0x10237824u: in_edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10237824;
    case 0x1023782au: eax = (*out_eax); in_edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1023782a;
    case 0x10237831u: eax = (*out_eax); in_edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10237831;
    case 0x10237847u: in_edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10237847;
    case 0x10237856u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10237856;
    case 0x10237861u: in_eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10237861;
    case 0x10237868u: in_eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10237868;
    case 0x10237876u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10237876;
    default: break;
    }
E_10237730:
    if (xi_ld32(self + (32)) == 1u) goto L_10237861;
E_10237742:
    if ((uint32_t)(int16_t)arg1 - 1u > 8u)
    {
        eax = (uint32_t)(int16_t)arg1 - 1u;
        edx = in_edx;
        goto L_10237856;
    }
E_10237756:
    t1 = xi_ld32(XI_PTR(unsigned char *, 0x1023787cu + (uint32_t)(int16_t)arg1 * 4u - 4u));
    switch (t1 - XI_RD)
    {
    case 0x1023775du: goto L_1023775d;
    case 0x1023776eu: goto L_1023776e;
    case 0x10237802u: goto L_10237802;
    case 0x1023781eu: goto L_1023781e;
    case 0x10237847u: goto L_10237847;
    case 0x10237856u: eax = (uint32_t)(int16_t)arg1 - 1u; edx = in_edx; goto L_10237856;
    default: XI_TRAP(0x10237756u, "switch");
    }
    return 0;
L_1023775d: ;
E_1023775d:
    if ((int16_t)arg2 < 9) goto L_1023776e;
E_10237765:
    if ((int16_t)arg2 <= 10)
    {
        eax = (uint32_t)(int16_t)arg2;
        edx = in_edx;
        goto L_10237876;
    }
L_1023776e: ;
E_1023776e:
    if ((int16_t)arg2 < 9)
    {
E_10237774:
        t10 = (uint32_t)(int16_t)arg2 - 1u;
        t11 = xi_ld32(self + (28));
        xi_st32(self + (20), (uint32_t)(t10));
        if (t11 != (uint32_t)(int16_t)arg2)
        {
            ecx = t10;
            edx = t11;
E_10237784:
            *out_eax = (uint32_t)(int16_t)arg2;
            *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);
    t12 = (uint32_t)(uintptr_t)((CIwRaceMenu_DispRace((uint32_t *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), ecx, in_ebx, 0u, 0u, in_zf, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx)), (*out_eax)));
            t13 = (*out_ecx);
            t14 = (*out_edx);
            (CTkMouse_fn_10037b30(XI_CAST(struct CTkMouse *, t13), edx, 0u, (pnx_esp - 0x4u), pnx_callee_st, &pnx_callee_top, 0u, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
        }
    }
E_10237791:
    if ((XI_GLOBAL(uint32_t, 0x10456aa4u)) != 0u) goto L_102377c3;
E_1023779a:
    t15 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10668fb4u))) + (20));
    t16 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10668facu))) + (20));
    *out_eax = t16;
    *out_edx = (XI_GLOBAL(uint32_t, 0x10668facu));
    t17 = (XI_GLOBAL(uint32_t, 0x10668facu));
    pnx_esp = pnx_sp0_src - 0x8u;
    t18 = (StAvatar_SetStateTeardown((XI_GLOBAL(uint32_t, 0x106693fcu)), t16, t15, in_ebx, (*out_edi), (*out_esi), (pnx_esp - 0xcu), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t19 = (*out_edx);
    xi_st32(self + (28), (uint32_t)((uint32_t)(int16_t)arg2));
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = t19;
    return t18;
L_102377c3: ;
E_102377c3:
    if ((int32_t)(xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10668fb4u))) + (20)) & 0x80000007u) >= 0)
    {
        ecx = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10668fb4u))) + (20)) & 0x80000007u;
        edx = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10668facu))) + (20)) + xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10668fb8u))) + (20)) * 8u;
    }
    else
    {
        ecx = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10668fb4u))) + (20)) & 0x80000007u;
        edx = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10668facu))) + (20)) + xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10668fb8u))) + (20)) * 8u;
E_102377e7:
        ecx = (ecx - 1u | 0xfffffff8u) + 1u;
    }
E_102377ec:
    t20 = ecx + edx * 8u;
    t21 = (XI_GLOBAL(uint32_t, 0x10668fd8u));
    xi_st32(XI_PTR(unsigned char *, t21) + (28), (uint32_t)(t20));
    xi_st32(self + (28), (uint32_t)((uint32_t)(int16_t)arg2));
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = t20;
    return t21;
L_10237802: ;
E_10237802:
    if ((uint16_t)arg2 != 9u) goto L_10237824;
E_10237808:
    *out_eax = (uint32_t)(int16_t)arg1 - 1u;
    *out_edx = xi_ld32(self + (0));
    t4 = xi_ld32(self + (0));
    pnx_esp = pnx_sp0_src - 0x8u;
    t5 = (uint32_t)(uintptr_t)(pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t4) + (24))), 0x10u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), 4u, 9u));
    t6 = (*out_edx);
    xi_st32(self + (28), (uint32_t)((uint32_t)(int16_t)arg2));
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = t6;
    return t5;
L_1023781e: ;
E_1023781e:
    if ((uint16_t)arg2 == 9u)
    {
        eax = (uint32_t)(int16_t)arg1 - 1u;
        goto L_10237831;
    }
L_10237824: ;
E_10237824:
    if ((uint16_t)arg2 == 0xau)
    {
        eax = (uint32_t)(int16_t)arg1 - 1u;
    }
    else
    {
E_1023782a:
        t7 = (uint32_t)(int16_t)arg2 - 1u;
        xi_st32(self + (20), (uint32_t)(t7));
        eax = t7;
    }
L_10237831: ;
E_10237831:
    xi_st32(self + (24), (uint32_t)(1u));
    xi_st32(self + (32), (uint32_t)(1u));
    *out_eax = eax;
    *out_edx = in_edx;
    pnx_esp = pnx_sp0_src - 0x8u;
    t8 = CTkMoneyCtrl_fn_10037b90(XI_CAST(struct CTkMoneyCtrl *, 1u), edx, 0u, (pnx_esp - 0x4u), pnx_callee_st, &pnx_callee_top, 0u, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t9 = (*out_edx);
    xi_st32(self + (28), (uint32_t)((uint32_t)(int16_t)arg2));
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = t9;
    return t8;
L_10237847: ;
E_10237847:
    xi_st32(self + (24), (uint32_t)(0xffffffffu));
    xi_st32(self + (32), (uint32_t)(1u));
    *out_eax = (uint32_t)(int16_t)arg1 - 1u;
    *out_edx = in_edx;
    pnx_esp = pnx_sp0_src - 0x8u;
    t2 = SetMusicTrackVolume_B(XI_CAST(unsigned char *, 1u), edx, 0u, (pnx_esp - 0x4u), pnx_callee_st, &pnx_callee_top, 0u, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t3 = (*out_edx);
    eax = t2;
    edx = t3;
L_10237856: ;
E_10237856:
    xi_st32(self + (28), (uint32_t)((uint32_t)(int16_t)arg2));
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = edx;
    return eax;
L_10237861: ;
E_10237861:
    if (xi_ld32(self + (8)) == 0u)
    {
        eax = in_eax;
        edx = in_edx;
    }
    else
    {
        ecx = xi_ld32(self + (8));
E_10237868:
        t22 = (in_edx & 0xffff0000u) | (uint16_t)(xi_ld16(self + (20)) + 1u);
        *out_edx = t22;
        pnx_esp = pnx_sp0_src - 0x8u;
        t23 = CTkMenuCtrlData_SetCursol(0u, XI_CAST(unsigned char *, ecx), t22, 0u, in_df, in_eax, in_ebp, in_ebx, in_edi, (*out_edx), in_esi, in_fswx, in_of, in_pf, in_sf, in_zf, in_edi, in_esi, (pnx_esp - 0xcu), t22, 0u, pnx_callee_st, &pnx_callee_top, 0u, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
        t24 = (*out_edx);
        eax = t23;
        edx = t24;
    }
L_10237876: ;
E_10237876:
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = edx;
    return eax;
}
