/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10043720.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CMoDistRingElem_AllocRingGeometry_10043720.h"
#include "Allocator_Generic_10311bfb.h"
#include "CMoDistMorphElem_ValidateMorphData_10042d00.h"
#include "Gfx_CalcFVFStride_1006a560.h"
#include "KO_MapLocation_fn_1000cd00_1000cd00.h"
#include "MoDX_SetInvalid_1006ad90.h"
#include "RegisterWithProcessor_10045d40.h"
#include "StateBlock_ApplyTSS_1006af90.h"
#include "fn_103134c6_103134c6.h"
#include "operator_delete_10311bf0.h"

uint32_t CMoDistRingElem_AllocRingGeometry(uint32_t pnx_entry, unsigned char *self, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_fswx, uint32_t machine_ebp, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    double d13;
    double d14;
    double d15;
    double d16;
    double d17;
    uint32_t eax;
    uint32_t ebp;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_14;
    uint32_t loc_1c;
    double loc_1c_f;
    uint32_t loc_20;
    uint32_t loc_24;
    uint32_t loc_28;
    uint32_t loc_2c;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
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
    uint32_t t46;
    uint32_t t47;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    double x0;
    switch (pnx_entry)
    {
    case 0x1004376au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-60)); in_esi = xi_ld32(pnx_sp0 + (-56)); in_ebp = xi_ld32(pnx_sp0 + (-52)); in_ebx = xi_ld32(pnx_sp0 + (-48)); loc_20 = xi_ld32(pnx_sp0 + (-32)); *out_ebp = xi_ld32(pnx_sp0 + (-52)); *out_ebx = xi_ld32(pnx_sp0 + (-48)); *out_edi = xi_ld32(pnx_sp0 + (-60)); *out_esi = xi_ld32(pnx_sp0 + (-56)); goto E_1004376a;
    case 0x1004379fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-60)); in_esi = xi_ld32(pnx_sp0 + (-56)); in_ebp = xi_ld32(pnx_sp0 + (-52)); in_ebx = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); *out_ebp = xi_ld32(pnx_sp0 + (-52)); *out_ebx = xi_ld32(pnx_sp0 + (-48)); *out_edi = xi_ld32(pnx_sp0 + (-60)); *out_esi = xi_ld32(pnx_sp0 + (-56)); goto E_1004379f;
    case 0x100437f3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-60)); in_esi = xi_ld32(pnx_sp0 + (-56)); in_ebp = xi_ld32(pnx_sp0 + (-52)); in_ebx = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); *out_ebp = xi_ld32(pnx_sp0 + (-52)); *out_ebx = xi_ld32(pnx_sp0 + (-48)); *out_edi = xi_ld32(pnx_sp0 + (-60)); *out_esi = xi_ld32(pnx_sp0 + (-56)); goto E_100437f3;
    case 0x10043821u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-60)); in_esi = xi_ld32(pnx_sp0 + (-56)); in_ebp = xi_ld32(pnx_sp0 + (-52)); in_ebx = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c_f = xi_ldf32(pnx_sp0 + (-28)); *out_ebp = xi_ld32(pnx_sp0 + (-52)); *out_ebx = xi_ld32(pnx_sp0 + (-48)); *out_edi = xi_ld32(pnx_sp0 + (-60)); *out_esi = xi_ld32(pnx_sp0 + (-56)); goto E_10043821;
    case 0x10043827u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-60)); in_esi = xi_ld32(pnx_sp0 + (-56)); in_ebp = xi_ld32(pnx_sp0 + (-52)); in_ebx = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c_f = xi_ldf32(pnx_sp0 + (-28)); *out_ebp = xi_ld32(pnx_sp0 + (-52)); *out_ebx = xi_ld32(pnx_sp0 + (-48)); *out_edi = xi_ld32(pnx_sp0 + (-60)); *out_esi = xi_ld32(pnx_sp0 + (-56)); goto E_10043827;
    case 0x1004383bu: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-60)); in_esi = xi_ld32(pnx_sp0 + (-56)); in_ebp = xi_ld32(pnx_sp0 + (-52)); in_ebx = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c_f = xi_ldf32(pnx_sp0 + (-28)); x0 = xi_st(pnx_st, pnx_top, 0); *out_ebp = xi_ld32(pnx_sp0 + (-52)); *out_ebx = xi_ld32(pnx_sp0 + (-48)); *out_edi = xi_ld32(pnx_sp0 + (-60)); *out_esi = xi_ld32(pnx_sp0 + (-56)); goto E_1004383b;
    case 0x10043843u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-60)); in_esi = xi_ld32(pnx_sp0 + (-56)); in_ebp = xi_ld32(pnx_sp0 + (-52)); in_ebx = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c_f = xi_ldf32(pnx_sp0 + (-28)); x0 = xi_st(pnx_st, pnx_top, 0); *out_ebp = xi_ld32(pnx_sp0 + (-52)); *out_ebx = xi_ld32(pnx_sp0 + (-48)); *out_edi = xi_ld32(pnx_sp0 + (-60)); *out_esi = xi_ld32(pnx_sp0 + (-56)); goto E_10043843;
    case 0x1004388bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-60)); in_esi = xi_ld32(pnx_sp0 + (-56)); in_ebp = xi_ld32(pnx_sp0 + (-52)); in_ebx = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c_f = xi_ldf32(pnx_sp0 + (-28)); x0 = xi_st(pnx_st, pnx_top, 0); *out_ebp = xi_ld32(pnx_sp0 + (-52)); *out_ebx = xi_ld32(pnx_sp0 + (-48)); *out_edi = xi_ld32(pnx_sp0 + (-60)); *out_esi = xi_ld32(pnx_sp0 + (-56)); goto E_1004388b;
    case 0x1004388fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-60)); in_esi = xi_ld32(pnx_sp0 + (-56)); in_ebp = xi_ld32(pnx_sp0 + (-52)); in_ebx = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c_f = xi_ldf32(pnx_sp0 + (-28)); x0 = xi_st(pnx_st, pnx_top, 0); *out_ebp = xi_ld32(pnx_sp0 + (-52)); *out_ebx = xi_ld32(pnx_sp0 + (-48)); *out_edi = xi_ld32(pnx_sp0 + (-60)); *out_esi = xi_ld32(pnx_sp0 + (-56)); goto E_1004388f;
    case 0x100438c8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-60)); in_esi = xi_ld32(pnx_sp0 + (-56)); in_ebp = xi_ld32(pnx_sp0 + (-52)); in_ebx = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c_f = xi_ldf32(pnx_sp0 + (-28)); *out_ebp = xi_ld32(pnx_sp0 + (-52)); *out_ebx = xi_ld32(pnx_sp0 + (-48)); *out_edi = xi_ld32(pnx_sp0 + (-60)); *out_esi = xi_ld32(pnx_sp0 + (-56)); goto E_100438c8;
    case 0x100438cau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-60)); in_esi = xi_ld32(pnx_sp0 + (-56)); in_ebp = xi_ld32(pnx_sp0 + (-52)); in_ebx = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c_f = xi_ldf32(pnx_sp0 + (-28)); *out_ebp = xi_ld32(pnx_sp0 + (-52)); *out_ebx = xi_ld32(pnx_sp0 + (-48)); *out_edi = xi_ld32(pnx_sp0 + (-60)); *out_esi = xi_ld32(pnx_sp0 + (-56)); goto E_100438ca;
    case 0x100438f7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_100438f7;
    case 0x10043903u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10043903;
    case 0x10043924u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10043924;
    case 0x10043937u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10043937;
    case 0x1004394bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_14 = xi_ld32(pnx_sp0 + (-20)); goto E_1004394b;
    case 0x1004398du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1004398d;
    case 0x10043991u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10043991;
    case 0x1004399au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1004399a;
    default: break;
    }

    xi_st32(pnx_sp0 + (-48), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-52), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-56), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-60), (uint32_t)(in_edi));
    t1 = (uint32_t)(int8_t)xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1b4u)) * 2u + 2u;
    xi_st32(pnx_sp0 + (-20), (uint32_t)(t1));
    t2 = (uint32_t)(int8_t)xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1b5u)) * ((uint32_t)(int8_t)xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1b4u)) * 2u + 2u);
    xi_st32(pnx_sp0 + (-24), (uint32_t)(t2));
    xi_st32(pnx_sp0 + (-64), (uint32_t)(t2 * 0x24u));
    *out_eax = t2;
    { xi_st32(pnx_sp0 + (-60), (uint32_t)(in_edi)); xi_st32(pnx_sp0 + (-56), (uint32_t)(in_esi)); pnx_callee_eax = (*out_eax); *out_edx = in_edx; t3 = Allocator_Generic(t2 * 0x24u, (pnx_sp0_src - 0x44u), &pnx_callee_eax, out_ecx, out_edx); }
    t4 = (*out_ecx);
    t5 = (*out_edx);
    xi_st32(pnx_sp0 + (-32), (uint32_t)(t3));
    if ((int8_t)xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1b5u)) <= 0)
    {
        eax = t3;
        edx = t5;
        edi = (uint32_t)(int8_t)xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1b5u));
        loc_20 = t3;
        loc_2c = xi_ld32(pnx_sp0 + (-44));
    }
    else
    {
        eax = t3;
        ecx = t4;
        edi = (uint32_t)(int8_t)xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1b5u));
        loc_20 = t3;
    E_1004376a: ;
        t6 = (uint8_t)(XI_GLOBAL(uint16_t, 0x1047bc0eu));
        xi_st32(pnx_sp0 + (-36), (uint32_t)(t6));
        t7 = (uint8_t)(XI_GLOBAL(uint32_t, 0x1047bc0cu));
        xi_st32(pnx_sp0 + (-44), (uint32_t)(t7));
        t8 = (uint8_t)((XI_GLOBAL(uint32_t, 0x1047bc0cu)) >> 8u);
        xi_st32(pnx_sp0 + (-40), (uint32_t)(t8));
        t9 = (XI_GLOBAL(uint16_t, 0x1047bc0eu)) >> 8u;
        xi_st32(pnx_sp0 + (-28), (uint32_t)(t9));
        ecx = (uint32_t)(uintptr_t)(self) + 0x1a5u;
        esi = 0u;
        loc_24 = t6;
        loc_2c = t7;
        loc_28 = t8;
        loc_1c = t9;
L_1004379f: ;
    E_1004379f: ;
        xi_st8(XI_PTR(unsigned char *, esi * 4u + pnx_sp0_src - 0xeu), (uint8_t)((uint8_t)((uint8_t)xi_ld32(XI_PTR(unsigned char *, ecx - 1u)) * loc_24 >> 7u)));
        t10 = xi_ld8(XI_PTR(unsigned char *, ecx));
        xi_st8(XI_PTR(unsigned char *, esi * 4u + pnx_sp0_src - 0xfu), (uint8_t)((uint8_t)(t10 * loc_28 >> 7u)));
        xi_st8(XI_PTR(unsigned char *, esi * 4u + pnx_sp0_src - 0x10u), (uint8_t)((uint8_t)(xi_ld8(XI_PTR(unsigned char *, ecx + 1u)) * loc_2c >> 7u)));
        t11 = xi_ld8(XI_PTR(unsigned char *, ecx + 2u));
        xi_st8(XI_PTR(unsigned char *, esi * 4u + pnx_sp0_src - 0xdu), (uint8_t)((uint8_t)(t11 * loc_1c >> 7u)));
        if ((int32_t)(esi + 1u) < (int32_t)edi)
        {
            ecx = ecx + 4u;
            esi = esi + 1u;
            goto L_1004379f;
        }
        edx = t11 * loc_1c >> 7u;
    }
    E_100437f3: ;
    t12 = (uint32_t)(int8_t)xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1b4u));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(t12));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(edi - 1u));
    d13 = xi_fr(pnx_fcw, (double)(XI_GLOBAL(float, 0x1032a3b0u)) / (double)(int32_t)t12);
    xi_st32(pnx_sp0 + (-40), (uint32_t)(0u));
    xi_stf32(pnx_sp0 + (-28), (float)((float)(double)(float)d13));
    if ((int32_t)(edi - 1u) <= 0)
    {
        esi = edi - 1u;
        loc_24 = edi - 1u;
        loc_28 = 0u;
        loc_1c_f = (double)(float)d13;
    }
    else
    {
        loc_24 = edi - 1u;
        loc_1c_f = (double)(float)d13;
    E_10043821: ;
        edx = (uint32_t)(uintptr_t)(self) + 0x198u;
        ebx = 0u;
        loc_28 = 0u;
L_10043827: ;
    E_10043827: ;
        xi_st32(pnx_sp0 + (-44), (uint32_t)(eax));
        if ((int8_t)xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1b4u)) <= 0)
        {
            loc_2c = eax;
            x0 = (double)(XI_GLOBAL(float, 0x103295d8u));
        }
        else
        {
            loc_2c = eax;
            x0 = (double)(XI_GLOBAL(float, 0x103295d8u));
    E_1004383b: ;
            ecx = 0u;
            esi = xi_ld32(XI_PTR(unsigned char *, ebx * 4u + pnx_sp0_src - 0x10u));
            edi = xi_ld32(XI_PTR(unsigned char *, ebx * 4u + pnx_sp0_src - 0xcu));
L_10043843: ;
    E_10043843: ;
            d14 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, sin(x0)) * (double)xi_ldf32(XI_PTR(unsigned char *, edx - 4u)));
            xi_stf32(XI_PTR(unsigned char *, eax), (float)((float)d14));
            d15 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, cos(x0)) * (double)xi_ldf32(XI_PTR(unsigned char *, edx - 4u)));
            xi_st32(XI_PTR(unsigned char *, eax + 8u), (uint32_t)(0u));
            xi_st32(XI_PTR(unsigned char *, eax + 0x18u), (uint32_t)(esi));
            xi_stf32(XI_PTR(unsigned char *, eax + 4u), (float)((float)d15));
            d16 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, sin(x0)) * (double)xi_ldf32(XI_PTR(unsigned char *, edx)));
            xi_stf32(XI_PTR(unsigned char *, eax + 0x24u), (float)((float)d16));
            d17 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, cos(x0)) * (double)xi_ldf32(XI_PTR(unsigned char *, edx)));
            xi_st32(XI_PTR(unsigned char *, eax + 0x2cu), (uint32_t)(0u));
            xi_st32(XI_PTR(unsigned char *, eax + 0x3cu), (uint32_t)(edi));
            xi_stf32(XI_PTR(unsigned char *, eax + 0x28u), (float)((float)d17));
            if ((int32_t)(ecx + 1u) < (int8_t)xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1b4u)))
            {
                eax = eax + 0x48u;
                ecx = ecx + 1u;
                x0 = xi_fr(pnx_fcw, x0 + loc_1c_f);
                goto L_10043843;
            }
            eax = eax + 0x48u;
            x0 = xi_fr(pnx_fcw, x0 + loc_1c_f);
    E_1004388b: ;
            ebx = loc_28;
        }
    E_1004388f: ;
        esi = loc_2c;
        edi = eax;
        ecx = 9u;
        while (ecx) { xi_st32(XI_PTR(unsigned char *, edi), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
        esi = loc_2c + 0x24u;
        edi = eax + 0x24u;
        ecx = 9u;
        while (ecx) { xi_st32(XI_PTR(unsigned char *, edi), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
        xi_st32(pnx_sp0 + (-40), (uint32_t)(ebx + 1u));
        if ((int32_t)(ebx + 1u) < (int32_t)loc_24)
        {
            eax = eax + 0x48u;
            edx = edx + 4u;
            loc_28 = ebx + 1u;
            ebx = ebx + 1u;
            goto L_10043827;
        }
        eax = eax + 0x48u;
        ecx = loc_24;
        edx = edx + 4u;
        loc_28 = ebx + 1u;
    E_100438c8: ;
        esi = ecx;
    }
    E_100438ca: ;
    { xi_st32(pnx_sp0 + (-60), (uint32_t)(in_edi)); xi_st32(pnx_sp0 + (-56), (uint32_t)(in_esi)); xi_st32(pnx_sp0 + (-52), (uint32_t)(in_ebp)); xi_st32(pnx_sp0 + (-48), (uint32_t)(in_ebx)); xi_st32(pnx_sp0 + (-44), (uint32_t)(loc_2c)); xi_st32(pnx_sp0 + (-40), (uint32_t)(loc_28)); xi_st32(pnx_sp0 + (-36), (uint32_t)(loc_24)); xi_st32(pnx_sp0 + (-32), (uint32_t)(loc_20)); xi_st32(pnx_sp0 + (-28), (uint32_t)(cow_f2bits(loc_1c_f))); xi_st32(pnx_sp0 + (-24), (uint32_t)(xi_ld32(pnx_sp0 + (-24)))); pnx_callee_eax = (*out_eax); (RegisterWithProcessor(0u, XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self)), in_df, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), in_fswx, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), (pnx_sp0_src - 0x40u), pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi), pnx_callee_eax); }
    xi_st32(pnx_sp0 + (-64), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-68), (uint32_t)((uint32_t)(uintptr_t)(self) + 0xa0u));
    t18 = xi_ld32(pnx_sp0 + (-24));
    xi_st32(pnx_sp0 + (-72), (uint32_t)(t18));
    t19 = xi_ld32(pnx_sp0 + (-32));
    xi_st32(pnx_sp0 + (-76), (uint32_t)(t19));
    *out_eax = t18;
    *out_ecx = (uint32_t)(uintptr_t)(self) + 0x1b6u;
    *out_edx = (uint32_t)(uintptr_t)(self) + 0xa0u;
    { pnx_callee_eax = (*out_eax); t20 = CMoDistMorphElem_ValidateMorphData(0u, 0u, t19, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), in_fswx, (*out_ebx), (*out_esi), (pnx_sp0_src - 0x50u), t18, (uint32_t)(uintptr_t)(self) + 0xa0u, pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi); }
    t21 = (*out_ecx);
    t22 = (*out_edx);
    if ((uint8_t)t20 == 0u)
    {
        eax = t20;
        edx = t22;
    }
    else
    {
        eax = t20;
        ecx = t21;
        edx = t22;
        edi = t19;
    E_100438f7: ;
        if ((XI_GLOBAL(uint8_t, 0x1047bb78u)) & 1u)
        {
            eax = (eax & 0xffffff00u) | 1u;
        }
        else
        {
            eax = (eax & 0xffffff00u) | 1u;
            ecx = (ecx & 0xffffff00u) | (XI_GLOBAL(uint8_t, 0x1047bb78u));
    E_10043903: ;
            XI_GLOBAL(uint8_t, 0x1047bb78u) = (uint8_t)((uint8_t)(ecx | eax));
            *out_eax = eax;
            *out_edx = (edx & 0xffffff00u) | (uint8_t)(ecx | eax);
            t23 = MoDX_SetInvalid(XI_CAST(uint32_t *, 0x1047bb7cu));
            t24 = (*out_ecx);
            t25 = (*out_edx);
            xi_st32(pnx_sp0 + (-64), (uint32_t)(0x100439b0u));
            *out_edx = t25;
            t26 = fn_103134c6(0x100439b0u, (*out_eax), (*out_edx), (*out_eax), (*out_ecx), (pnx_sp0_src - 0x44u), &pnx_callee_eax, out_ecx, out_edx);
            t27 = (*out_edx);
            eax = t26;
            edx = t27;
        }
    E_10043924: ;
        xi_st32(pnx_sp0 + (-64), (uint32_t)(0x10353378u));
        *out_eax = eax;
        { pnx_callee_eax = (*out_eax); t28 = (StateBlock_ApplyTSS(0u, XI_CAST(unsigned char *, 0x1047bb7cu), 0x10353378u, (*out_ebx), (*out_edi), edx, (*out_esi), (*out_ebx), (*out_edi), (*out_esi), (pnx_sp0_src - 0x44u), &pnx_callee_eax, &pnx_callee_ebx, &pnx_callee_edi, out_edx, &pnx_callee_esi), pnx_callee_eax); }
        t29 = (*out_ecx);
        t30 = (*out_edx);
        if ((int32_t)esi <= 0)
        {
            eax = t28;
            ecx = t29;
            edx = t30;
        }
        else
        {
    E_10043937: ;
            t31 = xi_ld32(pnx_sp0 + (-20)) - 2u;
            t32 = xi_ld32(pnx_sp0 + (-20));
            xi_st32(pnx_sp0 + (-20), (uint32_t)(t31));
            ecx = t31;
            ebx = esi;
            ebp = t32 * 0x24u;
            loc_14 = t31;
L_1004394b: ;
    E_1004394b: ;
            xi_st32(pnx_sp0 + (-64), (uint32_t)(0x152u));
            t33 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1047bfa8u)) + 0xebcu));
            xi_st32(pnx_sp0 + (-68), (uint32_t)(t33));
            *out_eax = t33;
            *out_edx = xi_ld32(XI_PTR(unsigned char *, t33));
            t34 = xi_ld32(XI_PTR(unsigned char *, t33));
            t35 = (XI_GLOBAL(uint32_t, 0x1047bfa8u));
            t36 = pnx_gcall_at((pnx_sp0_src - 0x3cu), xi_ld32(XI_PTR(unsigned char *, t34 + 0x130u)), 0x12u, 0u, ecx, 0u, 2u, t33, 0x152u);
            t37 = (*out_ecx);
            t38 = (*out_edx);
            xi_st32(pnx_sp0 + (-64), (uint32_t)(0x152u));
            *out_edx = t38;
            t39 = xi_ld32(XI_PTR(unsigned char *, t35 + 0xdc8u));
            { pnx_callee_eax = (*out_eax); t40 = (Gfx_CalcFVFStride(0x152u, &pnx_callee_eax), pnx_callee_eax); }
            t41 = (*out_edx);
            xi_st32(pnx_sp0 + (-64), (uint32_t)(t40));
            xi_st32(pnx_sp0 + (-68), (uint32_t)(edi));
            t42 = xi_ld32(pnx_sp0 + (-20));
            xi_st32(pnx_sp0 + (-72), (uint32_t)(t42));
            xi_st32(pnx_sp0 + (-76), (uint32_t)(5u));
            *out_ebx = ebx;
            *out_eax = t42;
            *out_edx = t41;
            t43 = KO_MapLocation_fn_1000cd00(XI_CAST(struct KO_MapLocation *, t39), t40, 5u, t42, edi, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), (pnx_sp0_src - 0x50u), &pnx_callee_eax, &pnx_callee_ebx, out_edx);
            t44 = (*out_ecx);
            t45 = (*out_edx);
            if (ebx != 1u)
            {
                ecx = t44;
                ebx = ebx - 1u;
                edi = ebp + edi;
                loc_14 = xi_ld32(pnx_sp0 + (-20));
                goto L_1004394b;
            }
            eax = t43;
            ecx = t44;
            edx = t45;
    E_1004398d: ;
            edi = xi_ld32(pnx_sp0 + (-32));
        }
    E_10043991: ;
        xi_st32(pnx_sp0 + (-64), (uint32_t)(edi));
        *out_eax = eax;
        t46 = operator_delete(edi, (pnx_sp0_src - 0x44u), &pnx_callee_eax, out_ecx);
        t47 = (*out_edx);
        eax = t46;
        edx = t47;
    }
    E_1004399a: ;
    *out_ebx = xi_ld32(pnx_sp0 + (-48));
    *out_esi = xi_ld32(pnx_sp0 + (-56));
    *out_edi = xi_ld32(pnx_sp0 + (-60));
    *out_ebp = xi_ld32(pnx_sp0 + (-52));
    *out_edx = edx;
    return eax;
}
