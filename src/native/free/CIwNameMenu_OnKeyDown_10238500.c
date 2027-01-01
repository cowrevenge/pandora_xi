/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10238500.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CIwNameMenu_OnKeyDown_10238500.h"
#include "CIwNameMenu_wraps_sqPlayOnlineVulgarCharaEntryTest_wrapper_101ba240.h"
#include "CTkMoneyCtrl_fn_10037b90_10037b90.h"
#include "NameGen_102386b0.h"
#include "SetMusicTrackVolume_B_10037bf0.h"
#include "TextInputFiles_CloseTextInput_101c68a0.h"
#include "XiTextInputContext_setString_101c5f30.h"
#include "XiTextInputManager_doKeydown_101c6920.h"
#include "XiTextInputManager_textInputManagerOn_101c6870.h"
#include "YmSePlayBeep_10037c50.h"
#include "fn_10312031_10312031.h"
#include "fn_103149e0_103149e0.h"
#include "sqPlayOnlineGetActiveHandleNameNumber_10310070.h"
#include "sqPlayOnlineGetHandleNameInfo_1030ffb5.h"

void CIwNameMenu_OnKeyDown(uint32_t pnx_entry, unsigned char *self, uint32_t arg1, uint32_t in_af, uint32_t in_cf, uint32_t in_df, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    uint32_t reg_ebp = in_ebp;
    double pnx_callee_st[8] = {0.0};
    unsigned pnx_callee_top = 0u;
    unsigned af;
    unsigned cf;
    uint32_t eax;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t loc_6c;
    uint32_t loc_70;
    unsigned of;
    unsigned pf;
    unsigned sf;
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
    uint32_t t29;
    uint32_t t3;
    uint32_t t30;
    uint32_t t31;
    uint32_t t32;
    uint32_t t33;
    uint32_t t34;
    uint32_t t35;
    uint32_t t36;
    uint32_t t37;
    uint32_t t38;
    uint32_t t39;
    uint32_t t4;
    uint32_t t40;
    uint32_t t41;
    uint32_t t42;
    uint32_t t43;
    uint32_t t44;
    uint32_t t45;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    unsigned zf;
    switch (pnx_entry)
    {
    case 0x10238515u: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); in_ebx = machine_ebx; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-112)); in_esi = xi_ld32(pnx_sp0 + (-108)); *out_edi = xi_ld32(pnx_sp0 + (-112)); *out_esi = xi_ld32(pnx_sp0 + (-108)); goto E_10238515;
    case 0x10238526u: self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); in_ebx = machine_ebx; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-112)); in_esi = xi_ld32(pnx_sp0 + (-108)); *out_edi = xi_ld32(pnx_sp0 + (-112)); *out_esi = xi_ld32(pnx_sp0 + (-108)); goto E_10238526;
    case 0x1023852du: self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); in_ebx = machine_ebx; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-112)); in_esi = xi_ld32(pnx_sp0 + (-108)); *out_edi = xi_ld32(pnx_sp0 + (-112)); *out_esi = xi_ld32(pnx_sp0 + (-108)); goto E_1023852d;
    case 0x10238534u: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); in_ebx = machine_ebx; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-112)); in_esi = xi_ld32(pnx_sp0 + (-108)); *out_edi = xi_ld32(pnx_sp0 + (-112)); *out_esi = xi_ld32(pnx_sp0 + (-108)); goto E_10238534;
    case 0x10238539u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_10238539;
    case 0x10238541u: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); in_ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-112)); in_esi = xi_ld32(pnx_sp0 + (-108)); *out_edi = xi_ld32(pnx_sp0 + (-112)); *out_esi = xi_ld32(pnx_sp0 + (-108)); goto E_10238541;
    case 0x1023854cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1023854c;
    case 0x10238557u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_10238557;
    case 0x1023855fu: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); in_ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-112)); in_esi = xi_ld32(pnx_sp0 + (-108)); *out_edi = xi_ld32(pnx_sp0 + (-112)); *out_esi = xi_ld32(pnx_sp0 + (-108)); goto E_1023855f;
    case 0x1023857bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1023857b;
    case 0x10238588u: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_10238588;
    case 0x1023858du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1023858d;
    case 0x10238591u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_10238591;
    case 0x1023859cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1023859c;
    case 0x102385a3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_102385a3;
    case 0x102385b7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_102385b7;
    case 0x102385bau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_102385ba;
    case 0x102385cbu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_102385cb;
    case 0x102385d7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_102385d7;
    case 0x102385ecu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_102385ec;
    case 0x102385f6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_102385f6;
    case 0x102385fdu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_102385fd;
    case 0x10238608u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_10238608;
    case 0x10238615u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_10238615;
    case 0x10238629u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_10238629;
    case 0x10238631u: ecx = (*out_ecx); in_edx = (*out_edx); in_ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-112)); in_esi = xi_ld32(pnx_sp0 + (-108)); *out_edi = xi_ld32(pnx_sp0 + (-112)); *out_esi = xi_ld32(pnx_sp0 + (-108)); goto E_10238631;
    case 0x1023863cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1023863c;
    case 0x1023864bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1023864b;
    case 0x10238653u: ecx = (*out_ecx); in_edx = (*out_edx); in_ebx = machine_ebx; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-112)); in_esi = xi_ld32(pnx_sp0 + (-108)); *out_edi = xi_ld32(pnx_sp0 + (-112)); *out_esi = xi_ld32(pnx_sp0 + (-108)); goto E_10238653;
    case 0x10238660u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_10238660;
    case 0x10238668u: ecx = (*out_ecx); in_edx = (*out_edx); in_ebx = machine_ebx; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-112)); in_esi = xi_ld32(pnx_sp0 + (-108)); *out_edi = xi_ld32(pnx_sp0 + (-112)); *out_esi = xi_ld32(pnx_sp0 + (-108)); goto E_10238668;
    case 0x10238675u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_70 = xi_ld32(pnx_sp0 + (-112)); loc_6c = xi_ld32(pnx_sp0 + (-108)); goto E_10238675;
    default: break;
    }

    xi_st32(pnx_sp0 + (-108), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-112), (uint32_t)(in_edi));
    t1 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x28u));
    if (t1 == 1u)
    {
        eax = in_eax;
        edx = in_edx;
        ebx = in_ebx;
        loc_6c = in_esi;
        loc_70 = in_edi;
        goto L_10238675;
    }
    E_10238515: ;
    if ((uint32_t)(int16_t)arg1 - 3u > 9u)
    {
        eax = (uint32_t)(int16_t)arg1 - 3u;
        edx = in_edx;
        ebx = in_ebx;
        loc_6c = in_esi;
        loc_70 = in_edi;
        goto L_10238675;
    }
    E_10238526: ;
    switch ((uint32_t)(int16_t)arg1 - 3u)
    {
    case 2: goto L_1023852d;
    case 9: goto L_1023855f;
    case 3: goto L_10238631;
    case 0: goto L_10238653;
    case 1: goto L_10238668;
    case 4: case 5: case 6: case 7: case 8: eax = (uint32_t)(int16_t)arg1 - 3u; edx = in_edx; ebx = in_ebx; loc_6c = in_esi; loc_70 = in_edi; goto L_10238675;
    default: XI_TRAP(0u, "switch");
    }
    { *out_eax = 0; return; }
L_1023852d: ;
    E_1023852d: ;
    if (xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x14u)) != 0u)
    {
        eax = ((uint32_t)(int16_t)arg1 - 3u & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x14u));
        goto L_10238541;
    }
    eax = ((uint32_t)(int16_t)arg1 - 3u & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x14u));
    E_10238534: ;
    *out_eax = eax;
    *out_edx = in_edx;
    t38 = YmSePlayBeep(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self)), (*out_edx), (*out_esi), (pnx_sp0_src - 0x74u), pnx_callee_st, &pnx_callee_top, 0x27fu, out_ecx, out_edx);
    t39 = (*out_edx);
    eax = t38;
    edx = t39;
    E_10238539: ;
    *out_ebx = in_ebx;
    *out_esi = xi_ld32(pnx_sp0 + (-108));
    *out_edi = xi_ld32(pnx_sp0 + (-112));
    *out_edx = edx;
    { *out_eax = eax; return; }
L_10238541: ;
    E_10238541: ;
    t40 = (XI_GLOBAL(uint32_t, 0x10662da0u));
    { pnx_callee_eax = eax; *out_edx = in_edx; pnx_callee_esi = (*out_esi); t41 = (TextInputFiles_CloseTextInput(t40, (pnx_sp0_src - 0x74u), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi), pnx_callee_eax); }
    t42 = (*out_ecx);
    t43 = (*out_edx);
    eax = t41;
    ecx = t42;
    edx = t43;
    E_1023854c: ;
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x24u), (uint32_t)(1u));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x28u), (uint32_t)(1u));
    *out_eax = eax;
    *out_edx = edx;
    t44 = CTkMoneyCtrl_fn_10037b90(XI_CAST(struct CTkMoneyCtrl *, ecx), (*out_edx), (*out_esi), (pnx_sp0_src - 0x74u), pnx_callee_st, &pnx_callee_top, 0x27fu, out_ecx, out_edx);
    t45 = (*out_edx);
    eax = t44;
    edx = t45;
    E_10238557: ;
    *out_ebx = in_ebx;
    *out_esi = xi_ld32(pnx_sp0 + (-108));
    *out_edi = xi_ld32(pnx_sp0 + (-112));
    *out_edx = edx;
    { *out_eax = eax; return; }
L_1023855f: ;
    E_1023855f: ;
    xi_st32(pnx_sp0 + (-116), (uint32_t)(in_ebx));
    t13 = (XI_GLOBAL(uint32_t, 0x10668facu));
    t14 = (XI_GLOBAL(uint32_t, 0x10668fb4u));
    t15 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10668fb4u)) + 0x14u));
    t16 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10668facu)) + 0x14u));
    xi_st8(pnx_sp0 + (-72), (uint8_t)(0u));
    *out_eax = t13;
    t17 = fn_103149e0(XI_CAST(unsigned char *, t14), in_edx, (pnx_sp0_src - 0x78u), out_edx);
    eax = t17;
    ebx = t15;
    edi = t16;
    E_1023857b: ;
    t18 = xi_divs(eax, 0xau);
    t19 = xi_mods(eax, 0xau);
    if (t19 == 7u)
    {
        ecx = 0xau;
    }
    else
    {
        eax = t18;
        edx = t19;
    E_10238588: ;
        *out_eax = eax;
        *out_ecx = 0xau;
        t20 = sqPlayOnlineGetActiveHandleNameNumber(XI_CAST(unsigned char *, (*out_ecx)), (*out_edx));
        t21 = (*out_ecx);
        eax = t20;
        ecx = t21;
    E_1023858d: ;
        if ((int32_t)eax >= 0)
        {
    E_10238591: ;
            xi_st32(pnx_sp0 + (-120), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-40))));
            xi_st32(pnx_sp0 + (-124), (uint32_t)(eax));
            *out_eax = eax;
            *out_ecx = ecx;
            *out_edx = (uint32_t)(pnx_sp0_src + (uint32_t)(-40));
            t22 = sqPlayOnlineGetHandleNameInfo(XI_CAST(unsigned char *, (*out_ecx)), (*out_edx));
            t23 = (*out_ecx);
            t24 = (*out_edx);
            eax = t22;
            ecx = t23;
            edx = t24;
    E_1023859c: ;
            if ((int32_t)eax >= 0)
            {
    E_102385a3: ;
                xi_st32(pnx_sp0 + (-120), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-32))));
                xi_st32(pnx_sp0 + (-124), (uint32_t)(0x1034f7e0u));
                xi_st32(pnx_sp0 + (-128), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-72))));
                *out_ebx = ebx;
                *out_ecx = (uint32_t)(pnx_sp0_src + (uint32_t)(-72));
                { xi_st32(pnx_sp0 + (-120), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-32)))); xi_st32(pnx_sp0 + (-116), (uint32_t)(xi_ld32(pnx_sp0 + (-116)))); xi_st32(pnx_sp0 + (-112), (uint32_t)(xi_ld32(pnx_sp0 + (-112)))); pnx_callee_eax = (*out_eax); fn_10312031(0u, XI_CAST(unsigned char *, (*out_ecx)), (uint32_t)(pnx_sp0_src + (uint32_t)(-72)), 0x1034f7e0u, reg_ebp, (*out_edx), (*out_esi), (*out_esi), (pnx_sp0_src - 0x84u), &pnx_callee_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi); }
                t25 = (*out_ecx);
                ecx = t25;
    E_102385b7: ;
            }
        }
    }
    E_102385ba: ;
    xi_st32(pnx_sp0 + (-120), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-104))));
    xi_st32(pnx_sp0 + (-124), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-72))));
    xi_st32(pnx_sp0 + (-128), (uint32_t)(ebx));
    xi_st32(pnx_sp0 + (-132), (uint32_t)(edi));
    *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-72));
    *out_edx = (uint32_t)(pnx_sp0_src + (uint32_t)(-104));
    { xi_st32(pnx_sp0 + (-116), (uint32_t)(xi_ld32(pnx_sp0 + (-116)))); xi_st32(pnx_sp0 + (-112), (uint32_t)(xi_ld32(pnx_sp0 + (-112)))); xi_st32(pnx_sp0 + (-108), (uint32_t)(xi_ld32(pnx_sp0 + (-108)))); xi_st32(pnx_sp0 + (-104), (uint32_t)(xi_ld32(pnx_sp0 + (-104)))); xi_st32(pnx_sp0 + (-100), (uint32_t)(xi_ld32(pnx_sp0 + (-100)))); xi_st32(pnx_sp0 + (-96), (uint32_t)(xi_ld32(pnx_sp0 + (-96)))); t26 = NameGen(0u, XI_CAST(unsigned char *, ecx), (uint32_t)(pnx_sp0_src + (uint32_t)(-104)), edi, ebx, (uint32_t)(pnx_sp0_src + (uint32_t)(-72)), in_af, in_cf, in_df, reg_ebp, (*out_ebx), (*out_edi), (*out_esi), in_of, in_pf, in_sf, in_zf, (*out_edi), (*out_esi), (pnx_sp0_src - 0x88u), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi); }
    t27 = (*out_ecx);
    t28 = (*out_edx);
    eax = t26;
    ecx = t27;
    edx = t28;
    E_102385cb: ;
    if (eax != 0u)
    {
        ebx = xi_ld32(pnx_sp0 + (-116));
        loc_6c = xi_ld32(pnx_sp0 + (-108));
        loc_70 = xi_ld32(pnx_sp0 + (-112));
        goto L_10238675;
    }
    ebx = xi_ld32(pnx_sp0 + (-116));
    E_102385d7: ;
    t29 = ecx;
    edi = (uint32_t)(pnx_sp0_src + (uint32_t)(-104));
    ecx = 0xffffffffu;
    cf = 0u;
    pf = PARITY(0xffu);
    af = 0u;
    zf = 0u;
    sf = 1u;
    of = 0u;
    while (ecx) { { uint8_t a = (uint8_t)eax, b = xi_ld8(XI_PTR(unsigned char *, edi)), r = (uint8_t)(a - b); cf = a < b; of = ((a ^ b) & (a ^ r)) >> 7 & 1u; af = ((a ^ b ^ r) >> 4) & 1u; zf = r == 0; sf = (r >> 7) & 1u; pf = PARITY(r); } edi += (in_df ? (uint32_t)-1 : 1u); ecx--; if (zf) break; }
    if (~ecx - 1u >= 0x10u)
    {
        loc_6c = xi_ld32(pnx_sp0 + (-108));
        loc_70 = xi_ld32(pnx_sp0 + (-112));
        goto L_10238675;
    }
    E_102385ec: ;
    xi_st32(pnx_sp0 + (-116), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-104))));
    *out_edx = edx;
    { pnx_callee_eax = eax; t30 = (CIwNameMenu_wraps_sqPlayOnlineVulgarCharaEntryTest_wrapper((uint32_t)(pnx_sp0_src + (uint32_t)(-104)), in_cf, in_df, (*out_edi), (*out_esi), in_of, in_pf, in_sf, in_zf, (pnx_sp0_src - 0x78u), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
    t31 = (*out_edx);
    eax = t30;
    edx = t31;
    E_102385f6: ;
    if (eax != 0u)
    {
        loc_6c = xi_ld32(pnx_sp0 + (-108));
        loc_70 = xi_ld32(pnx_sp0 + (-112));
        goto L_10238675;
    }
    E_102385fd: ;
    { pnx_callee_eax = eax; *out_edx = edx; pnx_callee_esi = (*out_esi); t32 = (TextInputFiles_CloseTextInput((XI_GLOBAL(uint32_t, 0x10662da0u)), (pnx_sp0_src - 0x74u), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi), pnx_callee_eax); }
    eax = t32;
    E_10238608: ;
    xi_st32(pnx_sp0 + (-116), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-104))));
    *out_edx = (uint32_t)(pnx_sp0_src + (uint32_t)(-104));
    XiTextInputContext_setString(XI_CAST(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x30u))), (uint32_t)(pnx_sp0_src + (uint32_t)(-104)), in_df, (*out_edx), (pnx_sp0_src - 0x78u), &pnx_callee_eax, out_ecx, out_edx);
    t33 = (*out_edx);
    edx = t33;
    E_10238615: ;
    t34 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10668fc4u)) + 0x30u));
    xi_st32(pnx_sp0 + (-116), (uint32_t)(t34));
    *out_eax = (XI_GLOBAL(uint32_t, 0x10668fc4u));
    *out_edx = edx;
    t35 = (XI_GLOBAL(uint32_t, 0x10668fc4u));
    t36 = (XiTextInputManager_textInputManagerOn((XI_GLOBAL(uint32_t, 0x10662da0u)), t34, (*out_edi), (*out_esi), (pnx_sp0_src - 0x78u), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
    t37 = (*out_edx);
    eax = t36;
    edx = t37;
    E_10238629: ;
    *out_ebx = ebx;
    *out_esi = xi_ld32(pnx_sp0 + (-108));
    *out_edi = xi_ld32(pnx_sp0 + (-112));
    *out_edx = edx;
    { *out_eax = eax; return; }
L_10238631: ;
    E_10238631: ;
    t7 = (XI_GLOBAL(uint32_t, 0x10662da0u));
    { pnx_callee_eax = (uint32_t)(int16_t)arg1 - 3u; *out_edx = in_edx; pnx_callee_esi = (*out_esi); t8 = (TextInputFiles_CloseTextInput(t7, (pnx_sp0_src - 0x74u), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi), pnx_callee_eax); }
    t9 = (*out_ecx);
    t10 = (*out_edx);
    eax = t8;
    ecx = t9;
    edx = t10;
    E_1023863c: ;
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x24u), (uint32_t)(0xffffffffu));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x28u), (uint32_t)(1u));
    *out_eax = eax;
    *out_edx = edx;
    t11 = SetMusicTrackVolume_B(XI_CAST(unsigned char *, ecx), (*out_edx), (*out_esi), (pnx_sp0_src - 0x74u), pnx_callee_st, &pnx_callee_top, 0x27fu, out_ecx, out_edx);
    t12 = (*out_edx);
    eax = t11;
    edx = t12;
    E_1023864b: ;
    *out_ebx = in_ebx;
    *out_esi = xi_ld32(pnx_sp0 + (-108));
    *out_edi = xi_ld32(pnx_sp0 + (-112));
    *out_edx = edx;
    { *out_eax = eax; return; }
L_10238653: ;
    E_10238653: ;
    xi_st32(pnx_sp0 + (-116), (uint32_t)(5u));
    *out_edx = in_edx;
    { pnx_callee_eax = (uint32_t)(int16_t)arg1 - 3u; t5 = (XiTextInputManager_doKeydown((XI_GLOBAL(uint32_t, 0x10662da0u)), 5u, &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
    t6 = (*out_edx);
    eax = t5;
    edx = t6;
    E_10238660: ;
    *out_ebx = in_ebx;
    *out_esi = xi_ld32(pnx_sp0 + (-108));
    *out_edi = xi_ld32(pnx_sp0 + (-112));
    *out_edx = edx;
    { *out_eax = eax; return; }
L_10238668: ;
    E_10238668: ;
    xi_st32(pnx_sp0 + (-116), (uint32_t)(4u));
    *out_edx = in_edx;
    { pnx_callee_eax = (uint32_t)(int16_t)arg1 - 3u; t3 = (XiTextInputManager_doKeydown((XI_GLOBAL(uint32_t, 0x10662da0u)), 4u, &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
    t4 = (*out_edx);
    eax = t3;
    edx = t4;
    ebx = in_ebx;
    loc_6c = in_esi;
    loc_70 = in_edi;
L_10238675: ;
    E_10238675: ;
    *out_ebx = ebx;
    *out_esi = loc_6c;
    *out_edi = loc_70;
    *out_edx = edx;
    { *out_eax = eax; return; }
}
