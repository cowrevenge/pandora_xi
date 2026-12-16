/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100381d0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "ChimeTask_OnMove_100381d0.h"
#include "CTkInputCtrl_fn_10014cf0_10014cf0.h"
#include "CYySoundElem_IsHandleInFrameList_100367f0.h"
#include "free_ftol_10311c6c_10311c6c.h"

uint32_t ChimeTask_OnMove(uint32_t pnx_entry, unsigned char *self, uint32_t in_eax, uint32_t in_ecx, uint32_t in_edx, uint32_t in_esi, uint32_t in_fswx, uint32_t machine_eax, uint32_t machine_edx, uint32_t machine_esi, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_edx = 0u;
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
    unsigned char pnx_frame[80];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 40;
double d3;
    double d4;
    double d5;
    uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    double loc_4_f;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t15;
    uint32_t t2;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    ;
    switch (pnx_entry)
    {
    case 0x100381f8u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-8)); loc_4_f = xi_ldf32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_100381f8;
    case 0x10038208u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-8)); loc_4_f = xi_ldf32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10038208;
    case 0x10038211u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-8)); loc_4_f = xi_ldf32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10038211;
    case 0x1003821fu: eax = machine_eax; ecx = in_ecx; edx = machine_edx; self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-8)); loc_4_f = xi_ldf32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1003821f;
    case 0x1003822cu: eax = machine_eax; ecx = in_ecx; edx = machine_edx; self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-8)); loc_4_f = xi_ldf32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1003822c;
    case 0x10038233u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; in_esi = xi_ld32(pnx_sp0 + (-8)); loc_4_f = xi_ldf32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10038233;
    case 0x1003823cu: eax = machine_eax; ecx = in_ecx; edx = machine_edx; in_esi = xi_ld32(pnx_sp0 + (-8)); loc_4_f = xi_ldf32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1003823c;
    case 0x10038252u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; in_esi = xi_ld32(pnx_sp0 + (-8)); loc_4_f = xi_ldf32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10038252;
    default: break;
    }
E_100381d0:
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-8)));
    CTkInputCtrl_fn_10014cf0(in_eax, 0u, &pnx_callee_st, &pnx_callee_top, 0u);
    t1 = in_ecx;
    t2 = machine_edx;
    d3 = xi_fpop(pnx_st, pnx_top);
    d4 = (double)(float)xi_fr(pnx_fcw, (double)xi_ldf32(self + (52)) - d3);
    d5 = (double)(XI_GLOBAL(uint32_t, 0x103295d8u));
    xi_st32(self + (52), (uint32_t)(cow_f2bits(d4)));
    if (!(d4 < d5))
    {
        ecx = t1;
        edx = t2;
        loc_4_f = d4;
        goto L_10038208;
    }
    eax = (cow_f2bits(d4) & 0xffff0000u) | (uint16_t)xi_fsw(d4, d5, (*pnx_top), 0u, in_fswx);
    edx = t2;
    loc_4_f = d4;
E_100381f8:
    t6 = xi_ld32(self + (56));
    *out_eax = eax;
    *out_ecx = t6;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
    t7 = CYySoundElem_IsHandleInFrameList(t6, eax);
    t8 = in_ecx;
    t9 = machine_edx;
    if ((uint8_t)t7 == 0u)
    {
        eax = t7;
        goto L_10038211;
    }
    ecx = t8;
    edx = t9;
L_10038208: ;
E_10038208:
    if ((XI_GLOBAL(uint32_t, 0x10351710u)) != 0u)
    {
        eax = (XI_GLOBAL(uint32_t, 0x10351710u));
        goto L_1003821f;
    }
    eax = (XI_GLOBAL(uint32_t, 0x10351710u));
L_10038211: ;
E_10038211:
    *out_eax = eax;
    *out_edx = xi_ld32(self + (0));
    t10 = xi_ld32(self + (0));
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
    t11 = (uint32_t)(uintptr_t)(((uint32_t (*)(uint32_t, uint32_t))(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t10) + (24))))((uint32_t)(uintptr_t)(self), 1u));
    t12 = machine_edx;
    *out_esi = in_esi;
    *out_edx = t12;
    return (t11 & 0xffffff00u) | 1u;
L_1003821f: ;
E_1003821f:
    *out_edx = edx;
    xi_fpush(pnx_st, pnx_top, loc_4_f);
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
    t13 = free_ftol_10311c6c(&pnx_callee_st, &pnx_callee_top, pnx_fcw, &pnx_callee_edx);
    t14 = machine_edx;
    if ((t13 & 0x20u) == 0u)
    {
        eax = t13;
        edx = t14;
    }
    else
    {
        eax = t13;
        edx = t14;
E_1003822c:
        if (xi_ld8(self + (60)) == 0u)
        {
            eax = (eax & 0xffffff00u) | xi_ld8(self + (60));
        }
        else
        {
E_10038233:
            if ((XI_GLOBAL(uint32_t, 0x10455c20u)) == 0u)
            {
                eax = (XI_GLOBAL(uint32_t, 0x10455c20u));
            }
            else
            {
                eax = (XI_GLOBAL(uint32_t, 0x10455c20u));
E_1003823c:
                t15 = xi_ld32(XI_PTR(unsigned char *, eax) + (3508));
                xi_st8(XI_PTR(unsigned char *, eax) + (3516), (uint8_t)(1u));
                xi_st32(XI_PTR(unsigned char *, eax) + (3508), (uint32_t)(t15 + 0x3cu));
            }
        }
    }
E_10038252:
    *out_esi = in_esi;
    *out_edx = edx;
    return eax & 0xffffff00u;
    return eax;
}
