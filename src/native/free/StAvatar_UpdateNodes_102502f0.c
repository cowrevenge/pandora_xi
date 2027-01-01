/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102502f0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "StAvatar_UpdateNodes_102502f0.h"
#include "SqQuat_QuatFromEuler_1027ab00.h"
#include "StAvatarGetClosestMonolith_10250c20.h"
#include "StAvatar_SetEntryColor_10272810.h"
#include "StAvatar_SetEntryTransform_102728a0.h"
#include "ZoneMap_GetAddr0E4_10186f70.h"
#include "sqxfXformTD_Update_1026e210.h"
#include "vec4_copy_1027a720.h"

void StAvatar_UpdateNodes(uint32_t in_edi, uint32_t in_esi, uint32_t in_fswx, uint32_t pnx_sp0_src, uint32_t arg_0x4, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_callee_eax = 0u;
    double d10;
    double d11;
    double d12;
    double d15;
    double d16;
    double d17;
    double d31;
    double d32;
    double d35;
    double d40;
    double d9;
    uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_28;
    uint32_t t1;
    uint32_t t13;
    uint32_t t14;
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
    uint32_t t33;
    uint32_t t34;
    uint32_t t36;
    uint32_t t37;
    uint32_t t38;
    uint32_t t39;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    double x0;

    xi_st32(pnx_sp0 + (-44), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-48), (uint32_t)(in_edi));
    if ((xi_ld8(XI_PTR(unsigned char *, arg_0x4)) & 0x20u) == 0u)
    {
        esi = 0u;
        goto L_102503f5;
    }
    esi = 0u;
    edi = arg_0x4;
L_10250304: ;
    t1 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, 0x1038930cu + esi * 4u)) + 0x14u));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(t1));
    t2 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, 0x1038930cu + esi * 4u)) + 0x18u));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(t2));
    t3 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, 0x1038930cu + esi * 4u)) + 0x1cu));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(t3));
    t4 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, 0x1038930cu + esi * 4u)) + 0x20u));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(t4));
    xi_st32(pnx_sp0 + (-52), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-32))));
    xi_st32(pnx_sp0 + (-56), (uint32_t)(esi));
    *out_edx = t4;
    StAvatar_SetEntryColor(esi, (uint32_t)(pnx_sp0_src + (uint32_t)(-32)), pnx_st, pnx_top, pnx_fcw);
    t5 = (*out_edx);
    if ((int32_t)(esi + 1u) < 5)
    {
        esi = esi + 1u;
        goto L_10250304;
    }
    edx = t5;
    xi_st32(pnx_sp0 + (-52), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-36))));
    xi_st32(pnx_sp0 + (-56), (uint32_t)(edi));
    *out_edx = edx;
    t6 = (XI_GLOBAL(uint32_t, 0x10389314u));
    { pnx_callee_eax = (*out_eax); t7 = (StAvatarGetClosestMonolith(XI_CAST(uint32_t *, edi), XI_CAST(uint32_t *, (uint32_t)(pnx_sp0_src + (uint32_t)(-36))), &pnx_callee_eax), pnx_callee_eax); }
    t8 = (*out_edx);
    if ((int32_t)xi_ld32(pnx_sp0 + (-36)) < 0)
    {
        edx = t8;
    }
    else
    {
        eax = t7;
        ecx = xi_ld32(pnx_sp0 + (-36));
        esi = t6;
        d9 = (double)xi_ldf32(XI_PTR(unsigned char *, 0x103890f0u + ecx * 0x24u));
        if ((xi_fsw(d9, (double)(XI_GLOBAL(float, 0x10329fd8u)), (*pnx_top), 0u, in_fswx) & 0x4100u) != 0u)
        {
            edx = ecx * 9u;
            x0 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_ldf64(XI_PTR(unsigned char *, 0x1033cd98u)) - (double)xi_ldf32(XI_PTR(unsigned char *, 0x103890f0u + edx * 4u))) * xi_ldf64(XI_PTR(unsigned char *, 0x1033cd90u)));
        }
        else
        {
            x0 = (double)(XI_GLOBAL(float, 0x103295d8u));
        }
        d10 = (double)(float)xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, 0x103895e8u + ecx * 0xcu)) * x0) * xi_ldf64(XI_PTR(unsigned char *, 0x1033cd88u)));
        xi_stf32(pnx_sp0 + (-32), (float)((float)d10));
        d11 = (double)(float)xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, 0x103895ecu + ecx * 0xcu)) * x0) * xi_ldf64(XI_PTR(unsigned char *, 0x1033cd88u)));
        xi_stf32(pnx_sp0 + (-28), (float)((float)d11));
        xi_st32(pnx_sp0 + (-52), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-32))));
        xi_st32(pnx_sp0 + (-56), (uint32_t)(2u));
        d12 = (double)(float)xi_fr(pnx_fcw, xi_fr(pnx_fcw, x0 * (double)xi_ldf32(XI_PTR(unsigned char *, 0x103895f0u + ecx * 0xcu))) * xi_ldf64(XI_PTR(unsigned char *, 0x1033cd88u)));
        xi_stf32(pnx_sp0 + (-24), (float)((float)d12));
        t13 = xi_ld32(XI_PTR(unsigned char *, esi + 0x20u));
        xi_st32(pnx_sp0 + (-20), (uint32_t)(t13));
        *out_edx = t13;
        StAvatar_SetEntryColor(2u, (uint32_t)(pnx_sp0_src + (uint32_t)(-32)), pnx_st, pnx_top, pnx_fcw);
        t14 = (*out_edx);
        edx = t14;
    }
    xi_st32(pnx_sp0 + (-40), (uint32_t)(0x40200000u));
    arg_0x4 = 0x3fc90fdbu;
    loc_28 = 0x40200000u;
L_1025044e: ;
    t20 = arg_0x4;
    xi_st32(pnx_sp0 + (-52), (uint32_t)(t20));
    xi_st32(pnx_sp0 + (-56), (uint32_t)(0x3fc90fdbu));
    xi_st32(pnx_sp0 + (-60), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-64), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-16))));
    *out_ecx = (uint32_t)(pnx_sp0_src + (uint32_t)(-16));
    { xi_st32(pnx_sp0 + (-48), (uint32_t)(xi_ld32(pnx_sp0 + (-48)))); xi_st32(pnx_sp0 + (-44), (uint32_t)(xi_ld32(pnx_sp0 + (-44)))); xi_st32(pnx_sp0 + (-40), (uint32_t)(loc_28)); xi_st32(pnx_sp0 + (-36), (uint32_t)(xi_ld32(pnx_sp0 + (-36)))); SqQuat_QuatFromEuler((uint32_t)(pnx_sp0_src + (uint32_t)(-16)), (pnx_sp0_src - 0x44u), xi_as_f32(0u), xi_as_f32(0x3fc90fdbu), xi_as_f32(t20), pnx_st, pnx_top, pnx_fcw); }
    t21 = (*out_ecx);
    xi_st32(pnx_sp0 + (-68), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-16))));
    t22 = (XI_GLOBAL(uint32_t, 0x10389330u)) + 0x68u;
    xi_st32(pnx_sp0 + (-72), (uint32_t)(t22));
    *out_eax = t22;
    *out_ecx = t21;
    *out_edx = (uint32_t)(pnx_sp0_src + (uint32_t)(-16));
    t23 = (XI_GLOBAL(uint32_t, 0x1038931cu));
    t24 = (XI_GLOBAL(uint32_t, 0x10389330u));
    t25 = vec4_copy(XI_CAST(uint32_t *, t22), XI_CAST(uint32_t *, (uint32_t)(pnx_sp0_src + (uint32_t)(-16))));
    t26 = (*out_ecx);
    t27 = (*out_edx);
    xi_st32(pnx_sp0 + (-76), (uint32_t)(t24));
    *out_edx = t27;
    sqxfXformTD_Update(t24, (*out_esi), (pnx_sp0_src - 0x50u), pnx_st, pnx_top, pnx_fcw);
    t28 = (*out_edx);
    *out_edx = t28;
    { pnx_callee_eax = (*out_eax); t29 = (ZoneMap_GetAddr0E4((XI_GLOBAL(uint32_t, 0x1065cb04u)), &pnx_callee_eax), pnx_callee_eax); }
    t30 = (*out_edx);
    d31 = xi_fr(pnx_fcw, (double)(XI_GLOBAL(float, 0x1032961cu)) / (double)xi_ldf32(pnx_sp0 + (-40)));
    arg_0x4 = xi_as_u32((float)((float)d31));
    d32 = xi_fr(pnx_fcw, d31 * (double)xi_ldf32(XI_PTR(unsigned char *, t29)));
    xi_stf32(XI_PTR(unsigned char *, t23 + 0x14u), (float)((float)d32));
    *out_edx = t30;
    { pnx_callee_eax = (*out_eax); t33 = (ZoneMap_GetAddr0E4((XI_GLOBAL(uint32_t, 0x1065cb04u)), &pnx_callee_eax), pnx_callee_eax); }
    t34 = (*out_edx);
    d35 = xi_fr(pnx_fcw, (double)xi_as_f32(arg_0x4) * (double)xi_ldf32(XI_PTR(unsigned char *, t33 + 4u)));
    xi_stf32(XI_PTR(unsigned char *, t23 + 0x18u), (float)((float)d35));
    *out_edx = t34;
    t36 = (XI_GLOBAL(uint32_t, 0x1065cb04u));
    { pnx_callee_eax = (*out_eax); t37 = (ZoneMap_GetAddr0E4(t36, &pnx_callee_eax), pnx_callee_eax); }
    t38 = (*out_ecx);
    t39 = (*out_edx);
    xi_st32(pnx_sp0 + (-52), (uint32_t)(t24));
    xi_st32(pnx_sp0 + (-56), (uint32_t)(t23));
    xi_st32(pnx_sp0 + (-60), (uint32_t)(4u));
    d40 = xi_fr(pnx_fcw, (double)xi_as_f32(arg_0x4) * (double)xi_ldf32(XI_PTR(unsigned char *, t37 + 8u)));
    xi_stf32(XI_PTR(unsigned char *, t23 + 0x1cu), (float)((float)d40));
    (StAvatar_SetEntryTransform(4u, t23, t24, (pnx_sp0_src - 0x40u), &pnx_callee_eax, out_edx), pnx_callee_eax);
    *out_esi = xi_ld32(pnx_sp0 + (-44));
    *out_edi = xi_ld32(pnx_sp0 + (-48));
    return;
L_102503f5: ;
    xi_st32(pnx_sp0 + (-52), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-32))));
    xi_st32(pnx_sp0 + (-56), (uint32_t)(esi));
    d15 = (double)(float)xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, 0x1038930cu + esi * 4u)) + 0x14u)) * (double)(XI_GLOBAL(float, 0x1032a3acu)));
    xi_stf32(pnx_sp0 + (-32), (float)((float)d15));
    d16 = (double)(float)xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, 0x1038930cu + esi * 4u)) + 0x18u)) * (double)(XI_GLOBAL(float, 0x1032a3acu)));
    xi_stf32(pnx_sp0 + (-28), (float)((float)d16));
    d17 = (double)(float)xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, 0x1038930cu + esi * 4u)) + 0x1cu)) * (double)(XI_GLOBAL(float, 0x1032a3acu)));
    xi_stf32(pnx_sp0 + (-24), (float)((float)d17));
    t18 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, 0x1038930cu + esi * 4u)) + 0x20u));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(t18));
    *out_edx = (uint32_t)(pnx_sp0_src + (uint32_t)(-32));
    StAvatar_SetEntryColor(esi, (uint32_t)(pnx_sp0_src + (uint32_t)(-32)), pnx_st, pnx_top, pnx_fcw);
    t19 = (*out_edx);
    if ((int32_t)(esi + 1u) < 5)
    {
        esi = esi + 1u;
        goto L_102503f5;
    }
    edx = t19;
    xi_st32(pnx_sp0 + (-40), (uint32_t)(0x40800000u));
    arg_0x4 = 0x3fa0d97cu;
    loc_28 = 0x40800000u;
    goto L_1025044e;
    return;
}
