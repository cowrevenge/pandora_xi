/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100565a0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CMoRingProgElem_RebuildBlendWeights_100565a0.h"
#include "CMoVuElem_Draw_10043f40.h"
#include "Color_SetFromU32SwapRB_1003e280.h"
#include "DynVB_Lock_10044130.h"
#include "DynVB_Reserve_10044010.h"
#include "DynVB_Unlock_100441a0.h"
#include "MoDX_SetInvalid_1006ad90.h"
#include "StateBlock_ApplyTSS_1006af90.h"
#include "fn_103134c6_103134c6.h"

uint32_t CMoRingProgElem_RebuildBlendWeights(unsigned char *self, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t pnx_sp0_src, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    uint32_t reg_ebx = in_ebx;
    uint32_t reg_edi = in_edi;
    uint32_t reg_esi = in_esi;
    double d11;
    double d12;
    double d14;
    double d15;
    double d16;
    double d18;
    double d19;
    double d20;
    double d22;
    double d23;
    uint32_t eax;
    uint32_t ebp;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    double loc_10_f;
    double loc_1c_f;
    double loc_20_f;
    uint32_t loc_34;
    double loc_38_f;
    uint32_t loc_4;
    uint32_t loc_40;
    double loc_c_f;
    uint32_t t1;
    uint32_t t10;
    uint32_t t13;
    uint32_t t17;
    uint32_t t2;
    uint32_t t21;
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
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    double x0;
    double x1;
    double x2;

    xi_st32(pnx_sp0 + (-68), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-72), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-76), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-80), (uint32_t)(in_edi));
    if (xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1b4u)) == 0u)
    {
        eax = (in_eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1b4u));
        edx = in_edx;
    }
    else
    {
        eax = (in_eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1b4u));
        t1 = (uint32_t)(int8_t)xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1b5u)) * ((uint32_t)(int8_t)eax * 2u + 2u);
        xi_st32(pnx_sp0 + (-84), (uint32_t)(t1));
        t2 = (uint32_t)(int8_t)eax * 2u + 2u;
        xi_st32(pnx_sp0 + (-60), (uint32_t)(t2));
        *out_edx = in_edx;
        DynVB_Reserve(XI_CAST(unsigned char *, (*out_ecx)), t1, (pnx_sp0_src - 0x58u), out_ecx);
        t3 = (*out_edx);
        t4 = DynVB_Lock(0u, XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x1047bba0u))), (*out_eax), reg_ebx, reg_edi, reg_esi, reg_ebx, reg_edi, reg_esi, (pnx_sp0_src - 0x54u), &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
        if ((int8_t)xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1b5u)) <= 0)
        {
            eax = (t4 & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1b5u));
            ebp = t2;
            esi = t4;
        }
        else
        {
            esi = t4;
            xi_st32(pnx_sp0 + (-64), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-48))));
            edx = (uint32_t)(pnx_sp0_src + (uint32_t)(-48));
            ebx = 0u;
            ebp = (uint32_t)(uintptr_t)(self) + 0x1a4u;
            loc_40 = (uint32_t)(pnx_sp0_src + (uint32_t)(-48));
L_100565ff: ;
            xi_st32(pnx_sp0 + (-84), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, ebp))));
            *out_eax = xi_ld32(XI_PTR(unsigned char *, ebp));
            *out_edx = edx;
            t5 = xi_ld32(XI_PTR(unsigned char *, ebp));
            t6 = Color_SetFromU32SwapRB(XI_CAST(unsigned char *, loc_40), t5, out_edx);
            t7 = (*out_edx);
            t8 = xi_ld32(pnx_sp0 + (-64)) + 4u;
            xi_st32(pnx_sp0 + (-64), (uint32_t)(t8));
            if ((int32_t)(ebx + 1u) < (int8_t)xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1b5u)))
            {
                edx = t7;
                ebx = ebx + 1u;
                ebp = ebp + 4u;
                loc_40 = t8;
                goto L_100565ff;
            }
            eax = t6;
            ebp = xi_ld32(pnx_sp0 + (-60));
        }
        t9 = (uint32_t)(int8_t)xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1b4u));
        xi_st32(pnx_sp0 + (-64), (uint32_t)(t9));
        t10 = (uint32_t)(int8_t)xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1b5u)) - 1u;
        xi_st32(pnx_sp0 + (-52), (uint32_t)(t10));
        d11 = (double)(float)xi_fr(pnx_fcw, (double)(XI_GLOBAL(float, 0x1032a3b0u)) / (double)(int32_t)t9);
        xi_stf32(pnx_sp0 + (-56), (float)((float)d11));
        if ((int32_t)((uint32_t)(int8_t)xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1b5u)) - 1u) <= 0)
        {
            edx = t9;
            ebx = t10;
        }
        else
        {
            ebx = t10;
            loc_34 = t10;
            loc_38_f = d11;
            xi_st32(pnx_sp0 + (-24), (uint32_t)(0u));
            xi_st32(pnx_sp0 + (-8), (uint32_t)(0u));
            xi_st32(pnx_sp0 + (-64), (uint32_t)(ebx));
            eax = (uint32_t)(uintptr_t)(self) + 0x198u;
            ecx = (uint32_t)(pnx_sp0_src + (uint32_t)(-44));
            loc_40 = ebx;
            x1 = xi_fr(pnx_fcw, cos(xi_ldf64(XI_PTR(unsigned char *, 0x1032a108u))));
            x0 = xi_fr(pnx_fcw, sin(xi_ldf64(XI_PTR(unsigned char *, 0x1032a108u))));
L_10056685: ;
            d12 = (double)(float)xi_fr(pnx_fcw, x0 * (double)xi_ldf32(XI_PTR(unsigned char *, eax - 4u)));
            xi_stf32(pnx_sp0 + (-32), (float)((float)d12));
            t13 = xi_ld32(XI_PTR(unsigned char *, ecx - 4u));
            d14 = xi_fr(pnx_fcw, x1 * (double)xi_ldf32(XI_PTR(unsigned char *, eax - 4u)));
            d15 = (double)(XI_GLOBAL(float, 0x103295d8u));
            xi_st32(XI_PTR(unsigned char *, esi), (uint32_t)(cow_f2bits(d12)));
            xi_stf32(pnx_sp0 + (-28), (float)((float)(double)(float)d14));
            xi_st32(XI_PTR(unsigned char *, esi + 4u), (uint32_t)(cow_f2bits((double)(float)d14)));
            xi_st32(XI_PTR(unsigned char *, esi + 8u), (uint32_t)(0u));
            xi_st32(XI_PTR(unsigned char *, esi + 0xcu), (uint32_t)(t13));
            xi_st32(pnx_sp0 + (-4), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, ecx))));
            d16 = (double)(float)xi_fr(pnx_fcw, x0 * (double)xi_ldf32(XI_PTR(unsigned char *, eax)));
            xi_stf32(pnx_sp0 + (-16), (float)((float)d16));
            t17 = xi_ld32(XI_PTR(unsigned char *, ecx));
            d18 = xi_fr(pnx_fcw, x1 * (double)xi_ldf32(XI_PTR(unsigned char *, eax)));
            xi_st32(XI_PTR(unsigned char *, esi + 0x10u), (uint32_t)(cow_f2bits(d16)));
            xi_stf32(pnx_sp0 + (-12), (float)((float)(double)(float)d18));
            xi_st32(XI_PTR(unsigned char *, esi + 0x14u), (uint32_t)(cow_f2bits((double)(float)d18)));
            xi_st32(XI_PTR(unsigned char *, esi + 0x18u), (uint32_t)(0u));
            xi_st32(XI_PTR(unsigned char *, esi + 0x1cu), (uint32_t)(t17));
            if ((int8_t)xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1b4u)) <= 1)
            {
                ebp = t13;
                esi = esi + 0x20u;
                loc_20_f = d12;
                loc_1c_f = (double)(float)d14;
                loc_4 = t17;
                loc_10_f = d16;
                loc_c_f = (double)(float)d18;
                x2 = d15;
                goto L_10056756;
            }
            edx = 1u;
            ebp = t13;
            esi = esi + 0x20u;
            loc_20_f = d12;
            loc_1c_f = (double)(float)d14;
            loc_4 = t17;
            loc_10_f = d16;
            loc_c_f = (double)(float)d18;
            x2 = d15;
L_10056703: ;
            d19 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, sin(x2)) * (double)xi_ldf32(XI_PTR(unsigned char *, eax - 4u)));
            xi_stf32(XI_PTR(unsigned char *, esi), (float)((float)d19));
            d20 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, cos(x2)) * (double)xi_ldf32(XI_PTR(unsigned char *, eax - 4u)));
            xi_st32(XI_PTR(unsigned char *, esi + 8u), (uint32_t)(0u));
            xi_stf32(XI_PTR(unsigned char *, esi + 4u), (float)((float)d20));
            t21 = xi_ld32(XI_PTR(unsigned char *, ecx - 4u));
            xi_st32(XI_PTR(unsigned char *, esi + 0xcu), (uint32_t)(t21));
            d22 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, sin(x2)) * (double)xi_ldf32(XI_PTR(unsigned char *, eax)));
            xi_stf32(XI_PTR(unsigned char *, esi + 0x10u), (float)((float)d22));
            d23 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, cos(x2)) * (double)xi_ldf32(XI_PTR(unsigned char *, eax)));
            xi_st32(XI_PTR(unsigned char *, esi + 0x18u), (uint32_t)(0u));
            xi_stf32(XI_PTR(unsigned char *, esi + 0x14u), (float)((float)d23));
            xi_st32(XI_PTR(unsigned char *, esi + 0x1cu), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, ecx))));
            if ((int32_t)(edx + 1u) < (int8_t)xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1b4u)))
            {
                edx = edx + 1u;
                esi = esi + 0x20u;
                x2 = xi_fr(pnx_fcw, x2 + loc_38_f);
                goto L_10056703;
            }
            esi = esi + 0x20u;
            x2 = xi_fr(pnx_fcw, x2 + loc_38_f);
L_10056756: ;
            xi_st32(XI_PTR(unsigned char *, esi), (uint32_t)(cow_f2bits(loc_20_f)));
            xi_st32(XI_PTR(unsigned char *, esi + 4u), (uint32_t)(cow_f2bits(loc_1c_f)));
            xi_st32(XI_PTR(unsigned char *, esi + 8u), (uint32_t)(0u));
            xi_st32(XI_PTR(unsigned char *, esi + 0xcu), (uint32_t)(ebp));
            xi_st32(XI_PTR(unsigned char *, esi + 0x10u), (uint32_t)(cow_f2bits(loc_10_f)));
            xi_st32(XI_PTR(unsigned char *, esi + 0x14u), (uint32_t)(cow_f2bits(loc_c_f)));
            xi_st32(XI_PTR(unsigned char *, esi + 0x18u), (uint32_t)(0u));
            xi_st32(XI_PTR(unsigned char *, esi + 0x1cu), (uint32_t)(loc_4));
            xi_st32(pnx_sp0 + (-64), (uint32_t)(loc_40 - 1u));
            if (loc_40 != 1u)
            {
                eax = eax + 4u;
                ecx = ecx + 4u;
                esi = esi + 0x20u;
                loc_40 = loc_40 - 1u;
                goto L_10056685;
            }
            eax = eax + 4u;
            edx = loc_40 - 1u;
            ebx = loc_34;
            ebp = xi_ld32(pnx_sp0 + (-60));
        }
        *out_eax = eax;
        *out_edx = edx;
        t24 = DynVB_Unlock(XI_CAST(unsigned char *, (*out_ecx)));
        t25 = (*out_edx);
        if ((XI_GLOBAL(uint8_t, 0x1047bca8u)) & 1u)
        {
            eax = (t24 & 0xffffff00u) | (XI_GLOBAL(uint8_t, 0x1047bca8u));
            edx = t25;
        }
        else
        {
            eax = (t24 & 0xffffff00u) | (XI_GLOBAL(uint8_t, 0x1047bca8u));
            edx = t25;
            XI_GLOBAL(uint8_t, 0x1047bca8u) = (uint8_t)((uint8_t)(eax | 1u));
            *out_edx = (edx & 0xffffff00u) | (uint8_t)(eax | 1u);
            MoDX_SetInvalid(XI_CAST(uint32_t *, 0x1047bcacu));
            t26 = (*out_ecx);
            t27 = (*out_edx);
            xi_st32(pnx_sp0 + (-84), (uint32_t)(0x10056840u));
            *out_edx = t27;
            t28 = fn_103134c6(0x10056840u, (*out_eax), (*out_edx), (*out_eax), (*out_ecx), (pnx_sp0_src - 0x58u), &pnx_callee_eax, out_ecx, out_edx);
            t29 = (*out_edx);
            eax = t28;
            edx = t29;
        }
        xi_st32(pnx_sp0 + (-84), (uint32_t)(0x10353810u));
        { pnx_callee_eax = (*out_eax); (StateBlock_ApplyTSS(0u, XI_CAST(unsigned char *, 0x1047bcacu), 0x10353810u, reg_ebx, reg_edi, edx, reg_esi, reg_ebx, reg_edi, reg_esi, (pnx_sp0_src - 0x58u), &pnx_callee_eax, &pnx_callee_ebx, &pnx_callee_edi, out_edx, &pnx_callee_esi), pnx_callee_eax); }
        t30 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xf8u));
        xi_st32(pnx_sp0 + (-84), (uint32_t)(t30));
        xi_st32(pnx_sp0 + (-88), (uint32_t)(0x3cu));
        t31 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1047bfa8u)) + 0xebcu));
        xi_st32(pnx_sp0 + (-92), (uint32_t)(t31));
        *out_eax = t31;
        *out_edx = t30;
        t32 = pnx_gcall_at((pnx_sp0_src - 0x50u), xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t31)) + 0xc8u)), 0x12u, 0u, xi_ld32(XI_PTR(unsigned char *, t31)), 0u, 3u, t31, 0x3cu, t30);
        t33 = (*out_edx);
        if ((int32_t)ebx <= 0)
        {
            eax = t32;
            edx = t33;
        }
        else
        {
            eax = t32;
            edx = t33;
            esi = 0u;
            edi = ebp - 2u;
L_10056820: ;
            xi_st32(pnx_sp0 + (-84), (uint32_t)(0xffffffffu));
            xi_st32(pnx_sp0 + (-88), (uint32_t)(0u));
            xi_st32(pnx_sp0 + (-92), (uint32_t)(5u));
            xi_st32(pnx_sp0 + (-96), (uint32_t)(edi));
            xi_st32(pnx_sp0 + (-100), (uint32_t)(esi));
            *out_eax = eax;
            *out_edx = edx;
            { xi_st32(pnx_sp0 + (-84), (uint32_t)(0xffffffffu)); t34 = CMoVuElem_Draw(XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x1047bba0u))), 0u, esi, edi, 5u, reg_ebx, (pnx_sp0_src - 0x68u), &pnx_callee_ebx, out_ecx, out_edx); }
            t35 = (*out_edx);
            if (ebx != 1u)
            {
                eax = t34;
                edx = t35;
                ebx = ebx - 1u;
                esi = ebp + esi;
                goto L_10056820;
            }
            eax = t34;
            edx = t35;
        }
    }
    *out_edx = edx;
    return eax;
}
