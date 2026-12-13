/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10096040.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "Acter_update_mog_garden_object_10096040.h"
#include "menu_fulllog_fn_101cc4f0_101cc4f0.h"
#include "sceVu0InnerProduct_10027530.h"

uint32_t Acter_update_mog_garden_object(uint32_t pnx_entry, uint32_t arg1, uint32_t in_eax, uint32_t in_ecx, uint32_t in_edx, uint32_t in_esi, uint32_t in_fswx, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_eax, uint32_t *out_esi)
{
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
    unsigned char pnx_frame[100];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 60;
double d2;
    double d3;
    double d4;
    double d6;
    uint32_t eax;
    uint32_t ecx;
    uint32_t loc_14;
    uint32_t t1;
    uint32_t t5;
    double x0;
    double x1;
    ;
;
    switch (pnx_entry)
    {
    case 0x10096057u: eax = in_eax; in_esi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_10096057;
    case 0x10096064u: eax = in_eax; in_esi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_10096064;
    case 0x1009606fu: eax = in_eax; ecx = in_ecx; goto E_1009606f;
    case 0x10096084u: eax = in_eax; ecx = in_ecx; x1 = xi_st(pnx_st, pnx_top, 0); x0 = xi_st(pnx_st, pnx_top, 1); goto E_10096084;
    case 0x10096086u: eax = in_eax; ecx = in_ecx; x1 = xi_st(pnx_st, pnx_top, 0); x0 = xi_st(pnx_st, pnx_top, 1); goto E_10096086;
    case 0x10096095u: eax = in_eax; ecx = in_ecx; x0 = xi_st(pnx_st, pnx_top, 0); goto E_10096095;
    case 0x1009609eu: eax = in_eax; ecx = in_ecx; x0 = xi_st(pnx_st, pnx_top, 0); goto E_1009609e;
    case 0x100960d7u: eax = in_eax; ecx = in_ecx; goto E_100960d7;
    case 0x100960deu: eax = in_eax; ecx = in_ecx; loc_14 = xi_ld32(pnx_sp0 + (-20)); goto E_100960de;
    default: break;
    }
E_10096040:
    xi_st32(pnx_sp0 + (-20), (uint32_t)(in_esi));
    if (xi_ld16(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104dfd98u))) + (265596)) != 9u)
    {
        eax = (XI_GLOBAL(uint32_t, 0x104dfd98u));
        loc_14 = in_esi;
        goto L_100960de;
    }
    eax = (XI_GLOBAL(uint32_t, 0x104dfd98u));
E_10096057:
    if (xi_ld8(XI_PTR(unsigned char *, arg1) + (238)) == 4u)
    {
        loc_14 = in_esi;
        goto L_100960de;
    }
E_10096064:
    xi_st32(pnx_sp0 + (-32), xi_ld32(pnx_sp0 + (-20)));
    t1 = menu_fulllog_fn_101cc4f0();
    if (t1 == 0u)
    {
        eax = t1;
        loc_14 = in_esi;
        goto L_100960de;
    }
    eax = t1;
    ecx = t1;
E_1009606f:
    d2 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (8)) - (double)xi_ldf32(XI_PTR(unsigned char *, ecx) + (8)));
    if (!(d2 < (double)(XI_GLOBAL(uint32_t, 0x103295d8u))))
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d2, (double)(XI_GLOBAL(uint32_t, 0x103295d8u)), (*pnx_top), 2u, in_fswx);
        x1 = d2;
        x0 = d2;
    }
    else
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d2, (double)(XI_GLOBAL(uint32_t, 0x103295d8u)), (*pnx_top), 2u, in_fswx);
        x1 = d2;
        x0 = d2;
E_10096084:
        x1 = -x1;
    }
E_10096086:
    if ((xi_fsw(x1, (double)(XI_GLOBAL(uint32_t, 0x1032a1acu)), (*pnx_top), 1u, in_fswx) & 0x4100u) != 0u)
    {
        eax = xi_fsw(x1, (double)(XI_GLOBAL(uint32_t, 0x1032a1acu)), (*pnx_top), 1u, in_fswx) & 0x4100u;
        goto L_1009609e;
    }
    eax = xi_fsw(x1, (double)(XI_GLOBAL(uint32_t, 0x1032a1acu)), (*pnx_top), 1u, in_fswx) & 0x4100u;
E_10096095:
    *out_esi = xi_ld32(pnx_sp0 + (-20));
    return (eax & 0xffffff00u) | 1u;
L_1009609e: ;
E_1009609e:
    d3 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (4)) - (double)xi_ldf32(XI_PTR(unsigned char *, ecx) + (4)));
    xi_stf32(pnx_sp0 + (-16), (float)((float)(double)(float)d3));
    xi_stf32(pnx_sp0 + (-12), (float)((float)(double)(float)x0));
    d4 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (12)) - (double)xi_ldf32(XI_PTR(unsigned char *, ecx) + (12)));
    xi_st32(pnx_sp0 + (-24), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16))));
    xi_st32(pnx_sp0 + (-28), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16))));
    xi_stf32(pnx_sp0 + (-8), (float)((float)(double)(float)d4));
    *out_eax = eax;
    xi_st32(pnx_sp0 + (20), xi_ld32(pnx_sp0 + (-20)));
    t5 = sceVu0InnerProduct((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16)), &pnx_callee_st, &pnx_callee_top, 0u);
    d6 = xi_fpop(pnx_st, pnx_top);
    if ((xi_fsw(d6, (double)(XI_GLOBAL(uint32_t, 0x1032d6c4u)), (*pnx_top), 0u, in_fswx) & 0x4100u) != 0u)
    {
        eax = xi_fsw(d6, (double)(XI_GLOBAL(uint32_t, 0x1032d6c4u)), (*pnx_top), 0u, in_fswx) & 0x4100u;
        loc_14 = xi_ld32(pnx_sp0 + (-20));
        goto L_100960de;
    }
    eax = xi_fsw(d6, (double)(XI_GLOBAL(uint32_t, 0x1032d6c4u)), (*pnx_top), 0u, in_fswx) & 0x4100u;
E_100960d7:
    *out_esi = xi_ld32(pnx_sp0 + (-20));
    return (eax & 0xffffff00u) | 1u;
L_100960de: ;
E_100960de:
    *out_esi = loc_14;
    return eax & 0xffffff00u;
    return eax;
}
