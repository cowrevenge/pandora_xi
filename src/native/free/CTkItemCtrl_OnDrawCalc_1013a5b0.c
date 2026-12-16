/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1013a5b0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkItemCtrl_OnDrawCalc_1013a5b0.h"
#include "CTkInputCtrl_fn_10014cf0_10014cf0.h"
#include "CTkInputCtrl_fn_10123a70_10123a70.h"
#include "CTkMenuCtrlData_SetCursol_10118db0.h"
#include "free_ftol_10311c6c_10311c6c.h"

void CTkItemCtrl_OnDrawCalc(uint32_t pnx_entry, unsigned char *self, uint32_t in_df, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_ecx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_fswx, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t machine_eax, uint32_t machine_edi, uint32_t machine_edx, uint32_t machine_esi, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
    unsigned char pnx_frame[84];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 44;
double d14;
    uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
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
    case 0x1013a5cdu: eax = machine_eax; ecx = in_ecx; edx = machine_edx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1013a5cd;
    case 0x1013a5d1u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1013a5d1;
    case 0x1013a5e5u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1013a5e5;
    case 0x1013a5e9u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1013a5e9;
    case 0x1013a606u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1013a606;
    case 0x1013a610u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1013a610;
    case 0x1013a616u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1013a616;
    case 0x1013a62fu: eax = machine_eax; ecx = in_ecx; edx = machine_edx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1013a62f;
    case 0x1013a63fu: eax = machine_eax; ecx = in_ecx; edx = machine_edx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1013a63f;
    case 0x1013a660u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1013a660;
    case 0x1013a668u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1013a668;
    case 0x1013a672u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1013a672;
    case 0x1013a67fu: eax = machine_eax; ecx = in_ecx; edx = machine_edx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1013a67f;
    case 0x1013a684u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1013a684;
    case 0x1013a692u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1013a692;
    case 0x1013a6a3u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1013a6a3;
    case 0x1013a6a9u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1013a6a9;
    case 0x1013a6b1u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1013a6b1;
    default: break;
    }
E_1013a5b0:
    *out_ebx = 1u;
    *out_edx = in_edx;
    t1 = (uint32_t)(uintptr_t)(CTkInputCtrl_fn_10123a70(0x3eu, 1u, 4u, (uint32_t)(uintptr_t)(self), machine_edx, machine_edx, 1u, 0xffffffffu, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx));
    t2 = in_ecx;
    t3 = machine_edx;
    if ((uint8_t)t1 == 0u)
    {
        eax = t1;
        ecx = t2;
        edx = t3;
E_1013a5d1:
        *out_ebx = 1u;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
        t4 = CTkInputCtrl_fn_10123a70(0x3eu, 0u, 4u, ecx, machine_edx, machine_edx, 0u, 0xffffffffu, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx);
        t5 = in_ecx;
        t6 = machine_edx;
        if ((uint8_t)t4 == 0u)
        {
            eax = t4;
            ecx = t5;
            edx = t6;
E_1013a5e9:
            *out_ebx = 1u;
            *out_edx = edx;
            xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
            t7 = CTkInputCtrl_fn_10123a70(0x3eu, 0x8bu, 4u, ecx, machine_edx, machine_edx, 0x8bu, 0xffffffffu, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx);
            t8 = in_ecx;
            t9 = machine_edx;
            t10 = (-((uint8_t)t7 != 0u) & 0xfu) - 1u;
            eax = t10;
            ecx = t8;
            edx = t9;
            edi = t10;
        }
        else
        {
            eax = t4;
            ecx = t5;
            edx = t6;
E_1013a5e5:
            edi = 0u;
        }
    }
    else
    {
        eax = t1;
        ecx = t2;
        edx = t3;
E_1013a5cd:
        edi = 1u;
    }
E_1013a606:
    if ((uint16_t)edi != xi_ld16(self + (28))) goto L_1013a692;
E_1013a610:
    if ((uint16_t)edi == 0xffffu) goto L_1013a692;
E_1013a616:
    *out_ecx = ecx;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-12)));
    t11 = CTkInputCtrl_fn_10014cf0(eax, 0u, &pnx_callee_st, &pnx_callee_top, 0u);
    t12 = in_ecx;
    t13 = machine_edx;
    d14 = xi_fpop(pnx_st, pnx_top);
    *out_edx = t13;
    xi_fpush(pnx_st, pnx_top, d14);
    t15 = free_ftol_10311c6c(&pnx_callee_st, &pnx_callee_top, pnx_fcw, &pnx_callee_edx);
    t16 = machine_edx;
    xi_st16(self + (30), (uint16_t)((uint16_t)(xi_ld16(self + (30)) - (uint16_t)t15)));
    if ((int16_t)xi_ld16(self + (30)) >= 0)
    {
        eax = t15;
        edx = t16;
        goto L_1013a6b1;
    }
    eax = t15;
    edx = t16;
E_1013a62f:
    t17 = xi_ld16(self + (32));
    xi_st16(self + (30), (uint16_t)(0x3cu));
    if ((int16_t)t17 >= 10)
    {
        eax = (eax & 0xffff0000u) | t17;
        goto L_1013a6b1;
    }
    eax = (eax & 0xffff0000u) | t17;
E_1013a63f:
    t18 = xi_ld8(self + (35));
    xi_st16(self + (32), (uint16_t)((uint16_t)(eax * 0xau)));
    t19 = xi_divs((uint32_t)(int8_t)t18, (uint32_t)(int16_t)(eax * 0xau));
    t20 = xi_mods((uint32_t)(int8_t)t18, (uint32_t)(int16_t)(eax * 0xau));
    xi_st8(self + (35), (uint8_t)((uint8_t)((uint8_t)t18 - (uint8_t)t20)));
    if ((uint16_t)edi != 0u)
    {
        ecx = (uint32_t)(int16_t)(eax * 0xau);
        eax = (t19 & 0xffffff00u) | (uint8_t)((uint8_t)t18 - (uint8_t)t20);
        edx = t20;
    }
    else
    {
        ecx = (uint32_t)(int16_t)(eax * 0xau);
        eax = (t19 & 0xffffff00u) | (uint8_t)((uint8_t)t18 - (uint8_t)t20);
        edx = t20;
E_1013a660:
        t21 = xi_ld8(self + (32));
        xi_st8(self + (35), (uint8_t)((uint8_t)((uint8_t)eax + t21)));
        edx = (edx & 0xffffff00u) | (uint8_t)((uint8_t)eax + t21);
    }
E_1013a668:
    if ((int8_t)xi_ld8(self + (35)) < (int8_t)xi_ld8(self + (34)))
    {
        eax = (eax & 0xffffff00u) | xi_ld8(self + (34));
        ecx = (ecx & 0xffffff00u) | xi_ld8(self + (35));
        goto L_1013a67f;
    }
    eax = (eax & 0xffffff00u) | xi_ld8(self + (34));
E_1013a672:
    xi_st16(self + (28), (uint16_t)((uint16_t)edi));
    xi_st8(self + (35), (uint8_t)((uint8_t)eax));
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = edx;
    return;
L_1013a67f: ;
E_1013a67f:
    if ((int8_t)ecx >= 1) goto L_1013a6b1;
E_1013a684:
    xi_st16(self + (28), (uint16_t)((uint16_t)edi));
    xi_st8(self + (35), (uint8_t)(1u));
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = edx;
    return;
L_1013a692: ;
E_1013a692:
    t22 = xi_ld32(self + (8));
    xi_st16(self + (32), (uint16_t)(1u));
    xi_st16(self + (30), (uint16_t)(0x3cu));
    if (t22 != 0u)
    {
        ecx = t22;
E_1013a6a3:
        if (xi_ld16(XI_PTR(unsigned char *, ecx) + (76)) != 1u)
        {
E_1013a6a9:
            *out_ebx = 1u;
            *out_edx = edx;
            xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-12)));
            t23 = (CTkMenuCtrlData_SetCursol(0u, XI_CAST(unsigned char *, ecx), 1u, 0u, in_df, eax, in_ebp, in_ebx, ecx, edi, machine_edx, in_esi, in_fswx, in_of, in_pf, in_sf, in_zf, eax, edi, machine_edx, in_esi, 1u, 0u, &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_eax, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi), 0u);
            t24 = machine_edx;
            eax = t23;
            edx = t24;
        }
    }
L_1013a6b1: ;
E_1013a6b1:
    xi_st16(self + (28), (uint16_t)((uint16_t)edi));
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = edx;
    return;
}
