/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100364e0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CYySoundElem_UpdateTimerAndPosition_100364e0.h"
#include "CMoGeneratorClone_ExecuteCmdList_1004e720.h"
#include "CYySoundElem_IsTimerPositive_100367c0.h"
#include "SoundVolume_ComputeDistanceVolumeAndPan_10036c70.h"
#include "SqsSeVolumeDirect_10038470.h"
#include "VCalibrate2_fn_10026eb0_10026eb0.h"
#include "YmGenerater_MakeRefMatrix_100473f0.h"
#include "YmSoundElem_YmSoundElem_set_volume_scaled_100363b0.h"
#include "YmSoundElem_YmSoundElem_stop_sep_10036420.h"
#include "free_ftol_10311c6c_10311c6c.h"
#include "sound_set_world_position_10038440.h"

uint32_t CYySoundElem_UpdateTimerAndPosition(uint32_t pnx_entry, unsigned char *self, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_fswx, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    uint32_t reg_ebp = in_ebp;
    uint32_t reg_ebx = in_ebx;
    double d1;
    double d2;
    double d23;
    double d29;
    double d30;
    double d31;
    double d32;
    double d33;
    double d34;
    uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t loc_10;
    uint32_t loc_20;
    uint32_t loc_24;
    uint32_t loc_4;
    uint32_t loc_8;
    uint32_t loc_c;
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
    uint32_t t20;
    uint32_t t21;
    uint32_t t22;
    uint32_t t24;
    uint32_t t25;
    uint32_t t26;
    uint32_t t27;
    uint32_t t28;
    uint32_t t3;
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
    uint32_t t46;
    uint32_t t47;
    uint32_t t48;
    uint32_t t49;
    uint32_t t5;
    uint32_t t50;
    uint32_t t51;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    switch (pnx_entry)
    {
    case 0x100364efu: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-36)); *out_esi = xi_ld32(pnx_sp0 + (-36)); goto E_100364ef;
    case 0x10036504u: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-36)); *out_esi = xi_ld32(pnx_sp0 + (-36)); goto E_10036504;
    case 0x10036516u: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-36)); *out_esi = xi_ld32(pnx_sp0 + (-36)); goto E_10036516;
    case 0x10036523u: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-36)); *out_esi = xi_ld32(pnx_sp0 + (-36)); goto E_10036523;
    case 0x1003652du: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-36)); *out_esi = xi_ld32(pnx_sp0 + (-36)); goto E_1003652d;
    case 0x10036540u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-36)); *out_esi = xi_ld32(pnx_sp0 + (-36)); goto E_10036540;
    case 0x1003654au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-36)); *out_esi = xi_ld32(pnx_sp0 + (-36)); goto E_1003654a;
    case 0x1003654fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-36)); *out_esi = xi_ld32(pnx_sp0 + (-36)); goto E_1003654f;
    case 0x1003655au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; goto E_1003655a;
    case 0x10036580u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; goto E_10036580;
    case 0x1003658bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-36)); *out_esi = xi_ld32(pnx_sp0 + (-36)); goto E_1003658b;
    case 0x10036594u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; loc_24 = xi_ld32(pnx_sp0 + (-36)); goto E_10036594;
    case 0x1003659cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; goto E_1003659c;
    case 0x100365dau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_100365da;
    case 0x100365e3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_100365e3;
    case 0x10036625u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; goto E_10036625;
    case 0x10036642u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; loc_20 = xi_ld32(pnx_sp0 + (-32)); goto E_10036642;
    case 0x1003664fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; loc_20 = xi_ld32(pnx_sp0 + (-32)); goto E_1003664f;
    case 0x1003665du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; loc_20 = xi_ld32(pnx_sp0 + (-32)); goto E_1003665d;
    case 0x1003666cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; goto E_1003666c;
    case 0x1003667du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; goto E_1003667d;
    case 0x1003668eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; goto E_1003668e;
    case 0x1003669fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; goto E_1003669f;
    case 0x100366d0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; goto E_100366d0;
    case 0x100366e6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; goto E_100366e6;
    case 0x100366f5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; goto E_100366f5;
    case 0x10036706u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; goto E_10036706;
    case 0x1003671fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; goto E_1003671f;
    case 0x10036728u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; goto E_10036728;
    case 0x1003672fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; goto E_1003672f;
    case 0x10036733u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; goto E_10036733;
    case 0x1003673au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_edi = machine_edi; goto E_1003673a;
    case 0x10036741u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_10036741;
    case 0x1003674bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_1003674b;
    case 0x10036755u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_10036755;
    default: break;
    }

    xi_st32(pnx_sp0 + (-36), (uint32_t)(in_esi));
    if ((XI_GLOBAL(uint8_t, 0x10463908u)) == 0u)
    {
        eax = (in_eax & 0xffffff00u) | (XI_GLOBAL(uint8_t, 0x10463908u));
    }
    else
    {
        eax = (in_eax & 0xffffff00u) | (XI_GLOBAL(uint8_t, 0x10463908u));
    E_100364ef: ;
        d1 = (double)xi_ldf32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1e4u));
        if ((xi_fsw(d1, (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 0u, in_fswx) & 0x4100u) != 0u)
        {
            eax = xi_fsw(d1, (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 0u, in_fswx) & 0x4100u;
        }
        else
        {
            eax = xi_fsw(d1, (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 0u, in_fswx) & 0x4100u;
    E_10036504: ;
            d2 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1e4u)) - (double)(XI_GLOBAL(float, 0x1032961cu)));
            xi_stf32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1e4u), (float)((float)d2));
        }
    }
    E_10036516: ;
    if ((XI_GLOBAL(uint8_t, 0x104638f5u)) == 0u)
    {
        edx = in_edx;
        loc_24 = in_esi;
        goto L_10036741;
    }
    E_10036523: ;
    if (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x19cu)) == 0u)
    {
        edx = in_edx;
    }
    else
    {
    E_1003652d: ;
        xi_st32(pnx_sp0 + (-40), (uint32_t)((uint32_t)(uintptr_t)(self) + 0x1a0u));
        xi_st32(pnx_sp0 + (-44), (uint32_t)((uint32_t)(uintptr_t)(self) + 0x54u));
        *out_edx = in_edx;
        VCalibrate2_fn_10026eb0(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)(self) + 0x54u), (uint32_t)(uintptr_t)(self) + 0x1a0u, &pnx_callee_eax, out_edx);
        t3 = (*out_edx);
        edx = t3;
    }
    E_10036540: ;
    if (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xfcu)) == 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xfcu));
        goto L_1003658b;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xfcu));
    E_1003654a: ;
    if (xi_ld32(XI_PTR(unsigned char *, eax)) == 0u) goto L_1003658b;
    E_1003654f: ;
    *out_eax = eax;
    t4 = YmGenerater_MakeRefMatrix(0u, XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self)), (*out_eax), (uint32_t)(uintptr_t)(self), (*out_edx), out_edx);
    t5 = (*out_ecx);
    if (t4 == 0u)
    {
        ecx = t5;
        goto L_10036580;
    }
    E_1003655a: ;
    xi_st32(pnx_sp0 + (-40), (uint32_t)(in_edi));
    xi_st32(pnx_sp0 + (-44), (uint32_t)((uint32_t)(uintptr_t)(self) + 0x54u));
    *out_eax = (uint32_t)(uintptr_t)(self) + 0x54u;
    *out_edx = (XI_GLOBAL(uint32_t, 0x1047cf7cu));
    t6 = (XI_GLOBAL(uint32_t, 0x1047cf7cu));
    t7 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1047cf7cu))));
    t8 = YmGenerater_MakeRefMatrix(0u, XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self)), (*out_eax), (uint32_t)(uintptr_t)(self), (*out_edx), out_edx);
    t9 = (*out_edx);
    xi_st32(pnx_sp0 + (-48), (uint32_t)(t8));
    xi_st32(pnx_sp0 + (-52), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-28))));
    pnx_gcall_at((pnx_sp0_src - 0x28u), xi_ld32(XI_PTR(unsigned char *, t7 + 0x50u)), 0x12u, 0u, (XI_GLOBAL(uint32_t, 0x1047cf7cu)), 0u, 3u, (uint32_t)(pnx_sp0_src + (uint32_t)(-28)), t8, (uint32_t)(uintptr_t)(self) + 0x54u);
L_1003659c: ;
    E_1003659c: ;
    t10 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1d0u));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(t10));
    t11 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1d4u));
    xi_st32(pnx_sp0 + (-12), (uint32_t)(t11));
    t12 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1d8u));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(t12));
    t13 = (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1beu));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(t13));
    t14 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1dcu));
    xi_st32(pnx_sp0 + (-4), (uint32_t)(t14));
    if (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x104u)) == 0u)
    {
        edx = t14;
        loc_24 = xi_ld32(pnx_sp0 + (-36));
        goto L_10036741;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x104u));
    edx = t14;
    loc_10 = t10;
    loc_c = t11;
    loc_8 = t12;
    loc_20 = t13;
    loc_4 = t14;
    E_100365da: ;
    if (xi_ld32(XI_PTR(unsigned char *, eax)) == 0u)
    {
        loc_24 = xi_ld32(pnx_sp0 + (-36));
        goto L_10036741;
    }
    E_100365e3: ;
    t15 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1e9u));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(t15));
    t16 = (edx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1e8u));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(t16));
    t17 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1b8u));
    xi_st32(pnx_sp0 + (-48), (uint32_t)(t17));
    t18 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1b4u));
    xi_st32(pnx_sp0 + (-52), (uint32_t)(t18));
    t19 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1b0u));
    xi_st32(pnx_sp0 + (-56), (uint32_t)(t19));
    xi_st32(pnx_sp0 + (-60), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-28))));
    xi_st32(pnx_sp0 + (-64), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-32))));
    xi_st32(pnx_sp0 + (-68), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-16))));
    *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-28));
    *out_ecx = (uint32_t)(pnx_sp0_src + (uint32_t)(-32));
    *out_edx = (uint32_t)(pnx_sp0_src + (uint32_t)(-16));
    { pnx_callee_eax = (*out_eax); t20 = SoundVolume_ComputeDistanceVolumeAndPan(0u, XI_CAST(unsigned char *, (*out_ecx)), reg_ebx, (*out_edi), (*out_edx), (*out_esi), in_fswx, reg_ebx, (*out_edi), (*out_esi), (pnx_sp0_src - 0x48u), (uint32_t)(pnx_sp0_src + (uint32_t)(-16)), (uint32_t)(pnx_sp0_src + (uint32_t)(-32)), (uint32_t)(pnx_sp0_src + (uint32_t)(-28)), t19, t18, t17, t16, t15, pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi); }
    t21 = (*out_ecx);
    t22 = (*out_edx);
    if (t20 == 0u)
    {
        eax = t20;
        goto L_10036728;
    }
    eax = t20;
    ecx = t21;
    edx = t22;
    E_10036625: ;
    *out_edx = edx;
    d23 = xi_fr(pnx_fcw, (double)(int32_t)xi_ld32(pnx_sp0 + (-32)) * (double)(XI_GLOBAL(float, 0x10351704u)));
    xi_fpush(pnx_st, pnx_top, d23);
    t24 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx);
    t25 = (*out_edx);
    xi_st32(pnx_sp0 + (-32), (uint32_t)(t24));
    if (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1e0u)) != 0u)
    {
        edx = t25;
        loc_20 = t24;
    }
    else
    {
        eax = t24;
        edx = t25;
        loc_20 = t24;
    E_10036642: ;
        xi_st32(pnx_sp0 + (-40), (uint32_t)(eax));
        xi_st32(pnx_sp0 + (-44), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-16))));
        *out_edx = edx;
        YmSoundElem_YmSoundElem_set_volume_scaled(XI_CAST(struct YmSoundElem *, (uint32_t)(uintptr_t)(self)), (uint32_t)(pnx_sp0_src + (uint32_t)(-16)), eax, (uint32_t)(pnx_sp0_src + (uint32_t)(-16)), (pnx_sp0_src - 0x30u), pnx_st, pnx_top, pnx_fcw, out_ecx, out_edx);
        t26 = (*out_edx);
        edx = t26;
        loc_20 = xi_ld32(pnx_sp0 + (-32));
    }
    E_1003664f: ;
    if ((int32_t)xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1e0u)) < 0)
    {
        loc_24 = xi_ld32(pnx_sp0 + (-36));
        goto L_10036741;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1e0u));
    E_1003665d: ;
    *out_edx = edx;
    t27 = CYySoundElem_IsTimerPositive(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self)), in_fswx, (pnx_sp0_src - 0x28u), pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax);
    t28 = (*out_edx);
    if ((uint8_t)t27 == 0u)
    {
        edx = t28;
        goto L_1003671f;
    }
    eax = t27;
    E_1003666c: ;
    d29 = (double)xi_ldf32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1c0u));
    d30 = (double)xi_ldf32(pnx_sp0 + (-16));
    if (d29 != d30) goto L_1003669f;
    eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d29, d30, (*pnx_top), 0u, in_fswx);
    E_1003667d: ;
    d31 = (double)xi_ldf32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1c4u));
    d32 = (double)xi_ldf32(pnx_sp0 + (-12));
    if (d31 != d32) goto L_1003669f;
    eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d31, d32, (*pnx_top), 0u, in_fswx);
    E_1003668e: ;
    d33 = (double)xi_ldf32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1c8u));
    d34 = (double)xi_ldf32(pnx_sp0 + (-8));
    if (d33 == d34) goto L_100366e6;
L_1003669f: ;
    E_1003669f: ;
    t35 = xi_ld32(pnx_sp0 + (-16));
    t36 = xi_ld32(pnx_sp0 + (-8));
    t37 = xi_ld32(pnx_sp0 + (-12));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1c0u), (uint32_t)(t35));
    t38 = xi_ld32(pnx_sp0 + (-4));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1c4u), (uint32_t)(t37));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1c8u), (uint32_t)(t36));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1ccu), (uint32_t)(t38));
    if ((XI_GLOBAL(uint8_t, 0x104638f5u)) != 0u)
    {
        ecx = t38;
    E_100366d0: ;
        xi_st32(pnx_sp0 + (-40), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (-44), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-16))));
        t39 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1e0u));
        xi_st32(pnx_sp0 + (-48), (uint32_t)(t39));
        sound_set_world_position(t39, (uint32_t)(pnx_sp0_src + (uint32_t)(-16)), 0u, (pnx_sp0_src - 0x34u), pnx_st, pnx_top, pnx_fcw, out_ecx, out_edx, (*out_eax));
    }
L_100366e6: ;
    E_100366e6: ;
    if ((uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1bcu)) == xi_ld32(pnx_sp0 + (-32)))
    {
        eax = xi_ld32(pnx_sp0 + (-32));
        goto L_1003673a;
    }
    eax = xi_ld32(pnx_sp0 + (-32));
    ecx = (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1bcu));
    E_100366f5: ;
    xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1bcu), (uint16_t)((uint16_t)eax));
    if ((XI_GLOBAL(uint8_t, 0x104638f5u)) == 0u) goto L_1003673a;
    ecx = (ecx & 0xffffff00u) | (XI_GLOBAL(uint8_t, 0x104638f5u));
    E_10036706: ;
    xi_st32(pnx_sp0 + (-40), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(eax));
    t40 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1e0u));
    xi_st32(pnx_sp0 + (-48), (uint32_t)(t40));
    *out_eax = eax;
    t41 = SqsSeVolumeDirect(t40, eax, 0u, (*out_eax), (pnx_sp0_src - 0x34u), &pnx_callee_eax);
    *out_esi = xi_ld32(pnx_sp0 + (-36));
    *out_edi = in_edi;
    return t41 & 0xffffff00u;
L_10036580: ;
    E_10036580: ;
    xi_st32(pnx_sp0 + (-40), (uint32_t)((uint32_t)(uintptr_t)(self) + 0x54u));
    xi_st32(pnx_sp0 + (-44), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-28))));
    eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-28));
    edx = (uint32_t)(uintptr_t)(self) + 0x54u;
    loc_24 = xi_ld32(pnx_sp0 + (-36));
L_10036594: ;
    E_10036594: ;
    VCalibrate2_fn_10026eb0(XI_CAST(uint32_t *, (uint32_t)(pnx_sp0_src + (uint32_t)(-28))), (uint32_t)(uintptr_t)(self) + 0x54u, &pnx_callee_eax, out_edx);
    goto L_1003659c;
L_1003658b: ;
    E_1003658b: ;
    xi_st32(pnx_sp0 + (-40), (uint32_t)((uint32_t)(uintptr_t)(self) + 0x54u));
    xi_st32(pnx_sp0 + (-44), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-28))));
    ecx = (uint32_t)(uintptr_t)(self) + 0x54u;
    edx = (uint32_t)(pnx_sp0_src + (uint32_t)(-28));
    loc_24 = in_esi;
    goto L_10036594;
L_1003671f: ;
    E_1003671f: ;
    *out_eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self)));
    *out_edx = edx;
    t42 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self)));
    t43 = pnx_gcall_at((pnx_sp0_src - 0x24u), xi_ld32(XI_PTR(unsigned char *, t42 + 0x40u)), 0x12u, 0u, (uint32_t)(uintptr_t)(self), 0u, 0u);
    t44 = (*out_edx);
    eax = t43;
    edx = t44;
L_1003672f: ;
    E_1003672f: ;
    if ((uint8_t)eax == 0u)
    {
        loc_24 = xi_ld32(pnx_sp0 + (-36));
        goto L_10036741;
    }
    E_10036733: ;
    *out_eax = eax;
    t48 = YmSoundElem_YmSoundElem_stop_sep(XI_CAST(struct YmSoundElem *, (uint32_t)(uintptr_t)(self)), (pnx_sp0_src - 0x28u), out_edx, (*out_eax));
    eax = t48;
L_1003673a: ;
    E_1003673a: ;
    *out_esi = xi_ld32(pnx_sp0 + (-36));
    *out_edi = in_edi;
    return eax & 0xffffff00u;
L_10036728: ;
    E_10036728: ;
    *out_eax = eax;
    *out_edx = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self)));
    t45 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self)));
    t46 = pnx_gcall_at((pnx_sp0_src - 0x24u), xi_ld32(XI_PTR(unsigned char *, t45 + 0x40u)), 0x12u, 0u, (uint32_t)(uintptr_t)(self), 0u, 0u);
    t47 = (*out_edx);
    eax = t46;
    edx = t47;
    goto L_1003672f;
L_10036741: ;
    E_10036741: ;
    if (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xfcu)) != 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xfcu));
    E_1003674b: ;
        xi_st32(pnx_sp0 + (-40), (uint32_t)((uint32_t)(uintptr_t)(self)));
        *out_edx = edx;
        { pnx_callee_eax = (*out_eax); (CMoGeneratorClone_ExecuteCmdList(0u, XI_CAST(unsigned char *, xi_ld32(XI_PTR(unsigned char *, eax))), reg_ebp, reg_ebx, (*out_edi), (*out_esi), in_fswx, reg_ebp, reg_ebx, (*out_edi), (*out_esi), (pnx_sp0_src - 0x2cu), (uint32_t)(uintptr_t)(self), pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi), pnx_callee_eax); }
        t49 = (*out_edx);
        edx = t49;
        loc_24 = xi_ld32(pnx_sp0 + (-36));
    }
    E_10036755: ;
    xi_st32(pnx_sp0 + (-40), (uint32_t)(1u));
    *out_eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self)));
    t50 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self)));
    t51 = pnx_gcall_at((pnx_sp0_src - 0x24u), xi_ld32(XI_PTR(unsigned char *, t50 + 0x18u)), 0x12u, 0u, (uint32_t)(uintptr_t)(self), 0u, 1u, 1u);
    *out_esi = xi_ld32(pnx_sp0 + (-36));
    *out_edi = in_edi;
    return (t51 & 0xffffff00u) | 1u;
}
