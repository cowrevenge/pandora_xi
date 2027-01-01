/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102ac560.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "sqshTriStripZSort_102ac560.h"
#include "sqshTriStripZSort_inner_step_102aca50.h"
#include "sq_debug_printf_102858b0.h"
#include "sqshTriStripSwapPhases_102acb40.h"
#include "sqshTriStripZSort_shared_step_102ac730.h"

void sqshTriStripZSort(uint32_t pnx_entry, unsigned char *self, uint32_t arg5, uint32_t arg2, uint32_t arg3, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_ebp, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t arg_0x4, uint32_t arg_0x10, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    double d18;
    double d19;
    double d20;
    double d22;
    uint32_t eax;
    uint32_t ebp;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_4;
    int64_t q15;
    int64_t q7;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t16;
    uint32_t t17;
    uint32_t t2;
    uint32_t t21;
    uint32_t t23;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t8;
    uint32_t t9;
    switch (pnx_entry)
    {
    case 0x102ac576u: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); in_ebx = machine_ebx; in_ebp = machine_ebp; in_esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-8)); goto E_102ac576;
    case 0x102ac57cu: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); in_ebx = machine_ebx; in_ebp = machine_ebp; in_esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-8)); goto E_102ac57c;
    case 0x102ac583u: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); in_ebx = machine_ebx; in_ebp = machine_ebp; in_esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-8)); goto E_102ac583;
    case 0x102ac596u: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); in_ebx = machine_ebx; in_ebp = machine_ebp; in_esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); goto E_102ac596;
    case 0x102ac59du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-20)); in_ebp = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); in_edi = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-16)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_102ac59d;
    case 0x102ac5b9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-20)); in_ebp = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); in_edi = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-16)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_102ac5b9;
    case 0x102ac5e2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-20)); in_ebp = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); in_edi = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-16)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_102ac5e2;
    case 0x102ac5e5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-20)); in_ebp = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); in_edi = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-16)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_102ac5e5;
    case 0x102ac619u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-20)); in_ebp = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); in_edi = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-16)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_102ac619;
    case 0x102ac659u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-20)); in_ebp = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); in_edi = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-16)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_102ac659;
    case 0x102ac663u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-20)); in_ebp = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); in_edi = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-16)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_102ac663;
    case 0x102ac667u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-20)); in_ebp = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); in_edi = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-16)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_102ac667;
    case 0x102ac66du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-20)); in_ebp = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); in_edi = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-16)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_102ac66d;
    case 0x102ac6f6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-20)); in_ebp = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); in_edi = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-16)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_102ac6f6;
    case 0x102ac700u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-20)); in_ebp = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); in_edi = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-16)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_102ac700;
    case 0x102ac706u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-20)); in_ebp = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); in_edi = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-16)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_102ac706;
    case 0x102ac708u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-20)); in_ebp = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); in_edi = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-16)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_102ac708;
    case 0x102ac719u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-20)); in_ebp = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); in_edi = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-16)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_102ac719;
    case 0x102ac71cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; in_ebp = machine_ebp; in_esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); goto E_102ac71c;
    default: break;
    }

    t1 = xi_ld32(XI_PTR(unsigned char *, arg_0x4 + 0x48u));
    t2 = arg_0x4;
    XI_GLOBAL(uint32_t, 0x109aaab8u) = (uint32_t)(t1);
    if (xi_ld32(XI_PTR(unsigned char *, t2 + 0x34u)) != 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, t2 + 0x34u));
        edi = t1;
    E_102ac57c: ;
        t3 = xi_ld32(XI_PTR(unsigned char *, eax + 0x54u));
        arg_0x4 = t3;
    }
    else
    {
        eax = xi_ld32(XI_PTR(unsigned char *, t2 + 0x34u));
        edi = t1;
    E_102ac576: ;
        arg_0x4 = eax;
    }
    E_102ac583: ;
    t4 = xi_ld32(XI_PTR(unsigned char *, edi));
    XI_GLOBAL(uint32_t, 0x109aaab8u) = (uint32_t)(edi + 4u);
    if (t4 == 0u)
    {
        ecx = (uint32_t)(uintptr_t)(self);
        edx = in_edx;
        loc_4 = (uint32_t)(uintptr_t)(self);
    }
    else
    {
        eax = t4;
        edi = edi + 4u;
    E_102ac596: ;
        edx = in_edx;
        ebx = in_ebx;
        ebp = arg_0x10;
L_102ac59d: ;
    E_102ac59d: ;
        t5 = xi_ld32(XI_PTR(unsigned char *, edi));
        arg_0x10 = t5;
        XI_GLOBAL(uint32_t, 0x109aaab8u) = (uint32_t)(edi + 4u);
        if ((int32_t)t5 <= 0)
        {
            ecx = t5;
            edi = edi + 4u;
            loc_4 = eax - 1u;
            eax = eax - 1u;
    E_102ac706: ;
            ecx = -ecx;
        }
        else
        {
            ecx = t5;
            edi = edi + 4u;
            loc_4 = eax - 1u;
            eax = eax - 1u;
    E_102ac5b9: ;
            t6 = xi_ld32(XI_PTR(unsigned char *, arg2 + eax * 4u));
            XI_GLOBAL(uint32_t, 0x109aaac4u) = (uint32_t)(t6);
            q7 = (int64_t)cow_muls(0x55555556u, ecx);
            t8 = cow_qhi(q7) + (cow_qhi(q7) >> 0x1fu);
            XI_GLOBAL(uint32_t, 0x109aaab4u) = (uint32_t)(t8);
            if (xi_ld32(XI_PTR(unsigned char *, arg5)) == 1u)
            {
                edx = t8;
    E_102ac659: ;
                if ((int32_t)edx <= 0)
                {
                    ebx = 0u;
                }
                else
                {
    E_102ac663: ;
                    ebx = 0u;
                    esi = 0u;
L_102ac66d: ;
    E_102ac66d: ;
                    d18 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg_0x4 + xi_ld32(XI_PTR(unsigned char *, edi + esi + 8u)) * 0xcu)) + (double)xi_ldf32(XI_PTR(unsigned char *, arg_0x4 + xi_ld32(XI_PTR(unsigned char *, edi + esi + 4u)) * 0xcu))) + (double)xi_ldf32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, edi + esi)) * 0xcu + arg_0x4))) - xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg3)) * (double)(XI_GLOBAL(float, 0x10329d38u))));
                    d19 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg_0x4 + xi_ld32(XI_PTR(unsigned char *, edi + esi + 8u)) * 0xcu + 4u)) + (double)xi_ldf32(XI_PTR(unsigned char *, arg_0x4 + xi_ld32(XI_PTR(unsigned char *, edi + esi + 4u)) * 0xcu + 4u))) + (double)xi_ldf32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, edi + esi)) * 0xcu + arg_0x4 + 4u)));
                    d20 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg_0x4 + xi_ld32(XI_PTR(unsigned char *, edi + esi + 8u)) * 0xcu + 8u)) + (double)xi_ldf32(XI_PTR(unsigned char *, arg_0x4 + xi_ld32(XI_PTR(unsigned char *, edi + esi + 4u)) * 0xcu + 8u))) + (double)xi_ldf32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, edi + esi)) * 0xcu + arg_0x4 + 8u)));
                    t21 = (XI_GLOBAL(uint32_t, 0x109aaac4u));
                    d22 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, d20 - xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg3 + 8u)) * (double)(XI_GLOBAL(float, 0x10329d38u)))) * (double)xi_ldf32(XI_PTR(unsigned char *, ebp + 8u))) + xi_fr(pnx_fcw, xi_fr(pnx_fcw, d19 - xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg3 + 4u)) * (double)(XI_GLOBAL(float, 0x10329d38u)))) * (double)xi_ldf32(XI_PTR(unsigned char *, ebp + 4u)))) + xi_fr(pnx_fcw, d18 * (double)xi_ldf32(XI_PTR(unsigned char *, ebp))));
                    xi_stf32(XI_PTR(unsigned char *, ebx * 4u + t21), (float)((float)d22));
                    if ((int32_t)(ebx + 1u) < (int32_t)(XI_GLOBAL(uint32_t, 0x109aaab4u)))
                    {
                        ebx = ebx + 1u;
                        esi = esi + 0xcu;
                        goto L_102ac667;
                    }
                    edx = t21;
                    ebx = ebx + 1u;
    E_102ac6f6: ;
                    ecx = arg_0x10;
                    edi = (XI_GLOBAL(uint32_t, 0x109aaab8u));
                }
    E_102ac700: ;
                eax = loc_4;
            }
            else
            {
                eax = xi_ld32(XI_PTR(unsigned char *, arg5)) - 1u;
                edx = t8;
    E_102ac5e2: ;
                if (eax == 1u)
                {
                    eax = eax - 1u;
    E_102ac619: ;
                    *out_edi = edi;
                    *out_edx = edx - 1u;
                    { xi_st32(pnx_sp0 + (-20), (uint32_t)(in_esi)); xi_st32(pnx_sp0 + (-16), (uint32_t)(in_ebp)); sqshTriStripZSort_shared_step(XI_CAST(unsigned char *, ecx), edx - 1u, (*out_edi), (*out_esi), 0u, (pnx_sp0_src - 0x20u), 0u, pnx_st, pnx_top, pnx_fcw, &pnx_callee_edi); }
                    t13 = (*out_edx);
                    t14 = (XI_GLOBAL(uint32_t, 0x109aaab4u)) - 1u;
                    q15 = (int64_t)cow_muls(0x55555556u, (XI_GLOBAL(uint32_t, 0x109aaab4u)) * 2u - 2u);
                    t16 = cow_qhi(q15) + (cow_qhi(q15) >> 0x1fu);
                    *out_edx = t16;
                    { xi_st32(pnx_sp0 + (-28), (uint32_t)(0u)); xi_st32(pnx_sp0 + (-24), (uint32_t)(edx - 1u)); xi_st32(pnx_sp0 + (-20), (uint32_t)(in_esi)); xi_st32(pnx_sp0 + (-16), (uint32_t)(in_ebp)); xi_st32(pnx_sp0 + (-12), (uint32_t)(in_ebx)); xi_st32(pnx_sp0 + (-8), (uint32_t)(in_edi)); xi_st32(pnx_sp0 + (-4), (uint32_t)(loc_4)); sqshTriStripZSort_inner_step(0u, t16, t14, (*out_eax), (*out_ebp), (*out_ebx), (*out_ecx), (*out_edi), (*out_edx), (*out_esi), 0u, (pnx_sp0_src - 0x28u), pnx_st, pnx_top, pnx_fcw, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_edi, &pnx_callee_esi); }
                    t17 = (*out_edx);
                    eax = loc_4;
                    ecx = arg_0x10;
                    edx = t17;
                    edi = (XI_GLOBAL(uint32_t, 0x109aaab8u));
                }
                else
                {
                    eax = eax - 1u;
    E_102ac5e5: ;
                    *out_ebx = ebx;
                    *out_eax = eax;
                    *out_ecx = ecx;
                    *out_edx = edx;
                    { xi_st32(pnx_sp0 + (-28), (uint32_t)(0x103be980u)); t9 = sq_debug_printf(0x103b379cu, (pnx_sp0_src - 0x24u), &pnx_callee_eax, out_ecx, out_edx); }
                    t10 = (*out_ecx);
                    t11 = (*out_edx);
                    *out_ebx = ebx;
                    *out_edx = t11;
                    { xi_st32(pnx_sp0 + (-32), (uint32_t)(0x103b379cu)); sq_debug_printf(0x103bebccu, (pnx_sp0_src - 0x28u), &pnx_callee_eax, out_ecx, out_edx); }
                    t12 = (*out_edx);
                    eax = loc_4;
                    ecx = arg_0x10;
                    edx = t12;
                    edi = (XI_GLOBAL(uint32_t, 0x109aaab8u));
                }
            }
        }
    E_102ac708: ;
        t23 = ecx * 4u + edi;
        XI_GLOBAL(uint32_t, 0x109aaab8u) = (uint32_t)(t23);
        if (eax != 0u)
        {
            edi = t23;
            goto L_102ac59d;
        }
    E_102ac719: ;
    }
    E_102ac71c: ;
    (sqshTriStripSwapPhases((*out_edx), (pnx_sp0_src - 0x10u), arg5, &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return;
L_102ac667: ;
    E_102ac667: ;
    edi = (XI_GLOBAL(uint32_t, 0x109aaab8u));
    goto L_102ac66d;
    return;
}
