/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100368b0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CYySoundElem_UpdateFromCamera_100368b0.h"
#include "CMoElem_AdvanceTimer_10044ae0.h"
#include "CTkInputCtrl_fn_10014cf0_10014cf0.h"
#include "CYySoundElem_UpdateFromCamera_shared_step_10056160.h"
#include "camera_manager_get_current_camera_10015250.h"

uint32_t CYySoundElem_UpdateFromCamera(uint32_t pnx_entry, unsigned char *self, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_ecx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_fswx, uint32_t in_zf, uint32_t machine_eax, uint32_t machine_edx, uint32_t machine_esi, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
    unsigned char pnx_frame[100];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 60;
double d20;
    double d24;
    double d28;
    double d32;
    double d4;
    double d5;
    double d8;
    double d9;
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
    uint32_t t21;
    uint32_t t22;
    uint32_t t23;
    uint32_t t25;
    uint32_t t26;
    uint32_t t27;
    uint32_t t29;
    uint32_t t3;
    uint32_t t30;
    uint32_t t31;
    uint32_t t6;
    uint32_t t7;
    ;
;
    switch (pnx_entry)
    {
    case 0x100368ceu: eax = machine_eax; ecx = in_ecx; edx = machine_edx; self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_100368ce;
    case 0x100368dfu: eax = machine_eax; ecx = in_ecx; edx = machine_edx; self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_100368df;
    case 0x100368e9u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_100368e9;
    case 0x100368f4u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; goto E_100368f4;
    case 0x100368fbu: eax = machine_eax; ecx = in_ecx; edx = machine_edx; self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_100368fb;
    case 0x1003690fu: eax = machine_eax; ecx = in_ecx; edx = machine_edx; self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_1003690f;
    case 0x1003696au: eax = machine_eax; ecx = in_ecx; edx = machine_edx; in_esi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_1003696a;
    default: break;
    }
E_100368b0:
    xi_st32(pnx_sp0 + (-20), (uint32_t)(in_esi));
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (-32), xi_ld32(pnx_sp0 + (-20)));
    t1 = CTkInputCtrl_fn_10014cf0(in_eax, 0u, &pnx_callee_st, &pnx_callee_top, 0u);
    t2 = in_ecx;
    t3 = machine_edx;
    d4 = xi_fpop(pnx_st, pnx_top);
    d5 = xi_fr(pnx_fcw, (double)xi_ldf32(self + (272)) - d4);
    if (!(d5 < (double)(XI_GLOBAL(uint32_t, 0x1032961cu))))
    {
        ecx = t2;
        edx = t3;
    }
    else
    {
        eax = (t1 & 0xffff0000u) | (uint16_t)xi_fsw(d5, (double)(XI_GLOBAL(uint32_t, 0x1032961cu)), (*pnx_top), 0u, in_fswx);
        ecx = t2;
        edx = t3;
E_100368ce:
        *out_ecx = ecx;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (20), xi_ld32(pnx_sp0 + (-20)));
        CTkInputCtrl_fn_10014cf0(eax, 0u, &pnx_callee_st, &pnx_callee_top, 0u);
        t6 = in_ecx;
        t7 = machine_edx;
        d8 = xi_fpop(pnx_st, pnx_top);
        d9 = xi_fr(pnx_fcw, d8 + (double)(XI_GLOBAL(uint32_t, 0x1032961cu)));
        xi_stf32(self + (272), (float)((float)d9));
        ecx = t6;
        edx = t7;
    }
E_100368df:
    if (xi_ld32(self + (252)) == 0u) goto L_100368fb;
    eax = xi_ld32(self + (252));
E_100368e9:
    *out_eax = eax;
    xi_st32(pnx_sp0 + (20), xi_ld32(pnx_sp0 + (-20)));
    t10 = (uint32_t)(uintptr_t)(CMoElem_AdvanceTimer(0u, (unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), eax, in_ebp, in_ebx, in_edi, edx, in_esi, in_fswx, in_zf, in_edi, edx, in_esi, &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_eax, &pnx_callee_ebx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi));
    t11 = in_ecx;
    t12 = machine_edx;
    if ((uint8_t)t10 == 0u)
    {
        ecx = t11;
        edx = t12;
        goto L_100368fb;
    }
    eax = t10;
    edx = t12;
E_100368f4:
    *out_esi = xi_ld32(pnx_sp0 + (-20));
    *out_edx = edx;
    return (eax & 0xffffff00u) | 1u;
L_100368fb: ;
E_100368fb:
    t13 = xi_ld32(self + (408));
    xi_st32(self + (312), (uint32_t)(0u));
    if (t13 == 0u)
    {
        eax = t13;
    }
    else
    {
        eax = t13;
E_1003690f:
        *out_eax = eax;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (20), xi_ld32(pnx_sp0 + (-20)));
        t14 = (camera_manager_get_current_camera(&pnx_callee_eax), 0u);
        t15 = machine_edx;
        xi_st32(pnx_sp0 + (-24), (uint32_t)(t14 + 0x60u));
        xi_st32(pnx_sp0 + (-28), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16))));
        *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16));
        *out_edx = t15;
        t16 = xi_ld32(self + (408));
        t17 = CYySoundElem_UpdateFromCamera_shared_step(0u, XI_CAST(unsigned char *, t16 + 0x30u), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16)), t14 + 0x60u, eax, in_ebp, in_ebx, t16 + 0x30u, in_edi, edx, in_esi, in_fswx, in_ebp, in_ebx, in_edi, in_esi, &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi);
        t18 = in_ecx;
        t19 = machine_edx;
        d20 = xi_fpop(pnx_st, pnx_top);
        *out_ecx = t18;
        *out_edx = t19;
        t21 = (camera_manager_get_current_camera(&pnx_callee_eax), 0u);
        t22 = in_ecx;
        t23 = machine_edx;
        d24 = xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-16)) + (double)xi_ldf32(XI_PTR(unsigned char *, t21) + (96)));
        xi_stf32(pnx_sp0 + (-16), (float)((float)(double)(float)d24));
        *out_ecx = t22;
        *out_edx = t23;
        t25 = (camera_manager_get_current_camera(&pnx_callee_eax), 0u);
        t26 = in_ecx;
        t27 = machine_edx;
        d28 = xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-12)) + (double)xi_ldf32(XI_PTR(unsigned char *, t25) + (100)));
        xi_stf32(pnx_sp0 + (-12), (float)((float)(double)(float)d28));
        t29 = (camera_manager_get_current_camera(&pnx_callee_eax), 0u);
        t30 = xi_ld32(pnx_sp0 + (-16));
        t31 = xi_ld32(pnx_sp0 + (-12));
        d32 = xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-8)) + (double)xi_ldf32(XI_PTR(unsigned char *, t29) + (104)));
        xi_st32(self + (84), (uint32_t)(t30));
        xi_st32(self + (88), (uint32_t)(t31));
        xi_stf32(self + (92), (float)((float)d32));
        eax = t29;
        edx = t31;
    }
E_1003696a:
    *out_esi = in_esi;
    *out_edx = edx;
    return eax & 0xffffff00u;
    return eax;
}
