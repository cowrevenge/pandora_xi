/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10220c20.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "Camera_GetWrappedYaw_10220c20.h"
#include "camera_manager_get_current_camera_10015250.h"

uint32_t Camera_GetWrappedYaw(uint32_t pnx_entry, unsigned char *self, uint32_t in_eax, uint32_t in_ecx, uint32_t in_edx, uint32_t in_fswx, uint32_t machine_edx, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
double d7;
    double d8;
    uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    double x0;
    ;
    switch (pnx_entry)
    {
    case 0x10220c2eu: eax = in_eax; ecx = in_ecx; edx = machine_edx; goto E_10220c2e;
    case 0x10220c32u: eax = in_eax; ecx = in_ecx; edx = machine_edx; goto E_10220c32;
    case 0x10220c37u: eax = in_eax; ecx = in_ecx; edx = machine_edx; goto E_10220c37;
    case 0x10220c3eu: eax = in_eax; ecx = in_ecx; edx = machine_edx; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_10220c3e;
    case 0x10220c40u: eax = in_eax; ecx = in_ecx; edx = machine_edx; goto E_10220c40;
    case 0x10220c44u: eax = in_eax; ecx = in_ecx; edx = machine_edx; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_10220c44;
    case 0x10220c59u: eax = in_eax; ecx = in_ecx; edx = machine_edx; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_10220c59;
    case 0x10220c61u: eax = in_eax; ecx = in_ecx; edx = machine_edx; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_10220c61;
    case 0x10220c6eu: eax = in_eax; ecx = in_ecx; edx = machine_edx; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_10220c6e;
    case 0x10220c74u: eax = in_eax; ecx = in_ecx; edx = machine_edx; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_10220c74;
    default: break;
    }
E_10220c20:
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
    t1 = (camera_manager_get_current_camera(&pnx_callee_eax), 0u);
    t2 = in_ecx;
    t3 = machine_edx;
    eax = t1;
    ecx = t2;
    edx = t3;
E_10220c2e:
    if (eax == 0u)
    {
E_10220c40:
        x0 = cow_bits2f(0u);
    }
    else
    {
E_10220c32:
        *out_eax = eax;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
        t4 = (camera_manager_get_current_camera(&pnx_callee_eax), 0u);
        t5 = machine_edx;
        eax = t4;
        edx = t5;
E_10220c37:
        *out_eax = eax;
        xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
        t6 = ((uint32_t (*)(void))(uintptr_t)0x1001e4d0u)();
        d7 = xi_fpop(pnx_st, pnx_top);
        eax = t6;
        x0 = d7;
E_10220c3e: ;
    }
E_10220c44:
    d8 = xi_fr(pnx_fcw, (double)(XI_GLOBAL(uint32_t, 0x10331360u)) - x0);
    if ((xi_fsw(d8, (double)(XI_GLOBAL(uint32_t, 0x1032df98u)), (*pnx_top), 1u, in_fswx) & 0x4100u) != 0u)
    {
        eax = xi_fsw(d8, (double)(XI_GLOBAL(uint32_t, 0x1032df98u)), (*pnx_top), 1u, in_fswx) & 0x4100u;
        x0 = d8;
        goto L_10220c61;
    }
    x0 = d8;
E_10220c59:
    xi_fpush(pnx_st, pnx_top, xi_fr(pnx_fcw, x0 - (double)(XI_GLOBAL(uint32_t, 0x1032df90u))));
    return eax;
L_10220c61: ;
E_10220c61:
    if (x0 < (double)(XI_GLOBAL(uint32_t, 0x1033bf74u)))
    {
E_10220c6e:
        x0 = xi_fr(pnx_fcw, x0 + (double)(XI_GLOBAL(uint32_t, 0x1032df90u)));
    }
E_10220c74:
    xi_fpush(pnx_st, pnx_top, x0);
    return eax;
    return eax;
}
