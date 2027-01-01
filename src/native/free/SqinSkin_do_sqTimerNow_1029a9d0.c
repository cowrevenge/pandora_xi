/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1029a9d0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "SqinSkin_do_sqTimerNow_1029a9d0.h"
#include "sq_matrix44_copy_1027eb30.h"
#include "SqVec_Normalize_10274910.h"
#include "SqinSkin_ReleaseIfHasData_1029a710.h"
#include "SqinSkin_do_sqTimerNow_inner_step_1029a130.h"
#include "sqTimerNow_102750b0.h"

uint32_t SqinSkin_do_sqTimerNow(uint32_t pnx_entry, unsigned char *self, uint32_t arg1, uint32_t in_af, uint32_t in_cf, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_af, uint32_t *out_cf, uint32_t *out_eax, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi, uint32_t *out_of, uint32_t *out_pf, uint32_t *out_sf, uint32_t *out_zf)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_callee_eax = 0u;
    uint32_t reg_ebp = 0u;
    uint32_t af;
    uint32_t cf;
    double d14;
    uint32_t eax;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_44;
    uint32_t loc_48;
    uint32_t of;
    uint32_t pf;
    uint32_t sf;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t15;
    uint32_t t16;
    uint32_t t17;
    uint32_t t18;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    double x0;
    uint32_t zf;
    switch (pnx_entry)
    {
    case 0x1029a9dau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; in_edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; in_esi = xi_ld32(pnx_sp0 + (-72)); in_ebx = xi_ld32(pnx_sp0 + (-68)); *out_ebx = xi_ld32(pnx_sp0 + (-68)); *out_esi = xi_ld32(pnx_sp0 + (-72)); goto E_1029a9da;
    case 0x1029a9e8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; in_esi = xi_ld32(pnx_sp0 + (-72)); in_ebx = xi_ld32(pnx_sp0 + (-68)); *out_ebx = xi_ld32(pnx_sp0 + (-68)); *out_esi = xi_ld32(pnx_sp0 + (-72)); goto E_1029a9e8;
    case 0x1029a9f3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; in_esi = xi_ld32(pnx_sp0 + (-72)); in_ebx = xi_ld32(pnx_sp0 + (-68)); *out_ebx = xi_ld32(pnx_sp0 + (-68)); *out_esi = xi_ld32(pnx_sp0 + (-72)); goto E_1029a9f3;
    case 0x1029a9fau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; in_esi = xi_ld32(pnx_sp0 + (-72)); in_ebx = xi_ld32(pnx_sp0 + (-68)); *out_ebx = xi_ld32(pnx_sp0 + (-68)); *out_esi = xi_ld32(pnx_sp0 + (-72)); goto E_1029a9fa;
    case 0x1029aa00u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1029aa00;
    case 0x1029aa03u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); goto E_1029aa03;
    case 0x1029aa0du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); goto E_1029aa0d;
    case 0x1029aa13u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1029aa13;
    case 0x1029aa16u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); goto E_1029aa16;
    case 0x1029aa28u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1029aa28;
    case 0x1029aa34u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1029aa34;
    case 0x1029aa4cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1029aa4c;
    case 0x1029aa57u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1029aa57;
    case 0x1029aa61u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1029aa61;
    case 0x1029aa68u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1029aa68;
    case 0x1029aa6fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1029aa6f;
    case 0x1029aa71u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1029aa71;
    case 0x1029aa77u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_1029aa77;
    case 0x1029aa82u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1029aa82;
    case 0x1029aa87u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1029aa87;
    case 0x1029aa98u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); goto E_1029aa98;
    default: break;
    }

    xi_st32(pnx_sp0 + (-68), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-72), (uint32_t)(in_esi));
    { pnx_callee_eax = (*out_eax); t1 = sqTimerNow(0u, XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self)), in_edx, (pnx_sp0_src - 0x4cu), pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax, out_ecx, out_edx); }
    t2 = (*out_ecx);
    t3 = (*out_edx);
    eax = t1;
    ecx = t2;
    edx = t3;
    E_1029a9da: ;
    if (arg1 == 0u)
    {
        edi = in_edi;
        loc_44 = in_ebx;
        loc_48 = in_esi;
    }
    else
    {
        ebx = eax;
    E_1029a9e8: ;
        if (xi_ld8(XI_PTR(unsigned char *, arg1 + 0x14u)) == 0u)
        {
            eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, arg1 + 0x14u));
            edi = in_edi;
            loc_44 = in_ebx;
            loc_48 = in_esi;
        }
        else
        {
            eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, arg1 + 0x14u));
    E_1029a9f3: ;
            if (xi_ld8(XI_PTR(unsigned char *, arg1 + 0x44u)) != 0u)
            {
                loc_44 = in_ebx;
                loc_48 = in_esi;
            }
            else
            {
                eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, arg1 + 0x44u));
    E_1029a9fa: ;
                xi_st32(pnx_sp0 + (-76), (uint32_t)(arg1));
                { pnx_callee_eax = (*out_eax); *out_edx = edx; SqinSkin_ReleaseIfHasData(arg1, in_cf, 0u, reg_ebp, (*out_ebx), (*out_edi), (*out_esi), in_of, in_pf, in_sf, in_zf, (pnx_sp0_src - 0x50u), &pnx_callee_eax, out_ecx, out_edx); }
                t4 = (*out_edx);
                edx = t4;
    E_1029aa00: ;
                loc_44 = xi_ld32(pnx_sp0 + (-68));
                loc_48 = xi_ld32(pnx_sp0 + (-72));
            }
    E_1029aa03: ;
            if (xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg1 + 0x24u)) + 0x3cu)) != 0u)
            {
                cf = 0u;
                pf = PARITY((uint8_t)xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg1 + 0x24u)) + 0x3cu)));
                af = 0u;
                zf = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg1 + 0x24u)) + 0x3cu)) == 0u;
                sf = (int32_t)xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg1 + 0x24u)) + 0x3cu)) < 0;
                of = 0u;
            }
            else
            {
                eax = xi_ld32(XI_PTR(unsigned char *, arg1 + 0x24u));
                ecx = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg1 + 0x24u)) + 0x3cu));
    E_1029aa0d: ;
                xi_st32(pnx_sp0 + (-76), (uint32_t)(arg1));
                SqinSkin_do_sqTimerNow_inner_step(arg1, out_edx);
    E_1029aa13: ;
                cf = pnx_sp0_src - 0x48u < pnx_sp0_src - 0x4cu;
                pf = PARITY((uint8_t)(pnx_sp0_src - 0x48u));
                af = (pnx_sp0_src - 0x4cu ^ pnx_sp0_src - 0x48u) >> 4u & 1u;
                zf = pnx_sp0_src == 0x48u;
                sf = (int32_t)(pnx_sp0_src - 0x48u) < 0;
                of = ((pnx_sp0_src - 0x4cu ^ pnx_sp0_src - 0x48u) & (pnx_sp0_src - 0x48u ^ 4u)) >> 0x1fu;
                loc_44 = xi_ld32(pnx_sp0 + (-68));
                loc_48 = xi_ld32(pnx_sp0 + (-72));
            }
    E_1029aa16: ;
            xi_st32(pnx_sp0 + (-76), (uint32_t)(in_edi));
            t5 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg1 + 0x24u)) + 0x14u));
            xi_st32(pnx_sp0 + (-80), (uint32_t)(t5));
            xi_st32(pnx_sp0 + (-84), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-64))));
            *out_cf = cf;
            *out_pf = pf;
            *out_af = af;
            *out_zf = zf;
            *out_sf = sf;
            *out_of = of;
            *out_edx = t5;
            sq_matrix44_copy((uint32_t)(pnx_sp0_src + (uint32_t)(-64)), t5, 0u);
            t6 = (*out_edx);
            edx = t6;
    E_1029aa28: ;
            if ((int32_t)xi_ld32(XI_PTR(unsigned char *, arg1 + 0x3cu)) <= 0) goto L_1029aa57;
            edi = 0u;
L_1029aa34: ;
    E_1029aa34: ;
            xi_st32(pnx_sp0 + (-80), (uint32_t)(edi));
            t7 = xi_ld32(XI_PTR(unsigned char *, arg1 + 0x2cu));
            xi_st32(pnx_sp0 + (-84), (uint32_t)(t7));
            t8 = xi_ld32(XI_PTR(unsigned char *, arg1 + 0x28u));
            xi_st32(pnx_sp0 + (-88), (uint32_t)(t8));
            xi_st32(pnx_sp0 + (-92), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-64))));
            t9 = xi_ld32(XI_PTR(unsigned char *, edi * 4u + xi_ld32(XI_PTR(unsigned char *, arg1 + 0x38u))));
            xi_st32(pnx_sp0 + (-96), (uint32_t)(t9));
            *out_edx = (uint32_t)(pnx_sp0_src + (uint32_t)(-64));
            pnx_gcall_at((pnx_sp0_src - 0x4cu), xi_ld32(XI_PTR(unsigned char *, t9 + 0x18u)), 0x12u, 0u, t8, 0u, 5u, t9, (uint32_t)(pnx_sp0_src + (uint32_t)(-64)), t8, t7, edi);
            t10 = (*out_edx);
            edx = t10;
    E_1029aa4c: ;
            if ((int32_t)(edi + 1u) < (int32_t)xi_ld32(XI_PTR(unsigned char *, arg1 + 0x3cu)))
            {
                edi = edi + 1u;
                goto L_1029aa34;
            }
L_1029aa57: ;
    E_1029aa57: ;
            if (xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg1 + 0x24u)) + 0x3cu)) != 0u)
            {
                eax = xi_ld32(XI_PTR(unsigned char *, arg1 + 0x24u));
                ecx = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg1 + 0x24u)) + 0x3cu));
            }
            else
            {
                eax = xi_ld32(XI_PTR(unsigned char *, arg1 + 0x24u));
                ecx = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg1 + 0x24u)) + 0x3cu));
    E_1029aa61: ;
                if (xi_ld32(XI_PTR(unsigned char *, eax + 0x20u)) != 0u)
                {
                    esi = xi_ld32(XI_PTR(unsigned char *, eax + 0x20u));
    E_1029aa68: ;
                    if ((int32_t)xi_ld32(XI_PTR(unsigned char *, eax + 0x28u)) <= 0)
                    {
                        eax = xi_ld32(XI_PTR(unsigned char *, eax + 0x28u));
                    }
                    else
                    {
                        eax = xi_ld32(XI_PTR(unsigned char *, eax + 0x28u));
    E_1029aa6f: ;
                        edi = eax;
L_1029aa71: ;
    E_1029aa71: ;
                        xi_st32(pnx_sp0 + (-80), (uint32_t)(esi));
                        *out_eax = eax;
                        *out_ecx = ecx;
                        *out_edx = edx;
                        t11 = SqVec_Normalize(esi, (*out_edx), pnx_st, pnx_top, pnx_fcw, out_ecx, out_edx);
                        t12 = (*out_ecx);
                        t13 = (*out_edx);
                        d14 = xi_fpop(pnx_st, pnx_top);
                        eax = t11;
                        ecx = t12;
                        edx = t13;
                        x0 = d14;
    E_1029aa77: ;
                        if (edi != 1u)
                        {
                            esi = esi + 0xcu;
                            edi = edi - 1u;
                            goto L_1029aa71;
                        }
                    }
                }
            }
    E_1029aa82: ;
            *out_eax = eax;
            { pnx_callee_eax = (*out_eax); t15 = sqTimerNow(0u, XI_CAST(unsigned char *, ecx), edx, (pnx_sp0_src - 0x50u), pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax, out_ecx, out_edx); }
            t16 = (*out_edx);
            eax = t15;
            edx = t16;
    E_1029aa87: ;
            t17 = eax + (XI_GLOBAL(uint32_t, 0x109a2848u)) - ebx;
            t18 = xi_ld32(pnx_sp0 + (-76));
            XI_GLOBAL(uint32_t, 0x109a2848u) = (uint32_t)(t17);
            eax = eax - ebx;
            edi = t18;
            loc_44 = xi_ld32(pnx_sp0 + (-68));
            loc_48 = xi_ld32(pnx_sp0 + (-72));
        }
    }
    E_1029aa98: ;
    *out_ebx = loc_44;
    *out_esi = loc_48;
    *out_edi = edi;
    *out_edx = edx;
    return eax;
}
