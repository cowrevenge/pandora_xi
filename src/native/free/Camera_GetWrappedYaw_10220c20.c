/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10220c20.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "Camera_GetWrappedYaw_10220c20.h"
#include "YmCameraManager_fn_1001e4d0_1001e4d0.h"
#include "camera_manager_get_current_camera_10015250.h"

uint32_t Camera_GetWrappedYaw(uint32_t pnx_entry, unsigned char *self, uint32_t in_edx, uint32_t in_fswx, uint32_t pnx_sp0_src, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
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
    case 0x10220c2eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_10220c2e;
    case 0x10220c32u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_10220c32;
    case 0x10220c37u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_10220c37;
    case 0x10220c3eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_10220c3e;
    case 0x10220c40u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_10220c40;
    case 0x10220c44u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_10220c44;
    case 0x10220c59u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_10220c59;
    case 0x10220c61u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_10220c61;
    case 0x10220c6eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_10220c6e;
    case 0x10220c74u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_10220c74;
    default: break;
    }
E_10220c20:
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
    t1 = (camera_manager_get_current_camera((uint32_t *)(uintptr_t)(out_eax)), 0u);
    t2 = (*out_ecx);
    t3 = (*out_edx);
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
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
        t4 = (camera_manager_get_current_camera((uint32_t *)(uintptr_t)(out_eax)), 0u);
        t5 = (*out_edx);
        eax = t4;
        edx = t5;
E_10220c37:
        *out_eax = eax;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
        t6 = YmCameraManager_fn_1001e4d0(XI_CAST(struct YmCameraManager *, (*out_ecx)), edx, (pnx_esp - 0x4u), pnx_st, pnx_top, 0u, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
        d7 = xi_fpop(pnx_st, pnx_top);
        eax = t6;
        x0 = d7;
E_10220c3e: ;
    }
E_10220c44:
    d8 = xi_fr(pnx_fcw, (double)(XI_GLOBAL(float, 0x10331360u)) - x0);
    if ((xi_fsw(d8, (double)(XI_GLOBAL(float, 0x1032df98u)), (*pnx_top), 1u, in_fswx) & 0x4100u) != 0u)
    {
        eax = xi_fsw(d8, (double)(XI_GLOBAL(float, 0x1032df98u)), (*pnx_top), 1u, in_fswx) & 0x4100u;
        x0 = d8;
        goto L_10220c61;
    }
    x0 = d8;
E_10220c59:
    xi_fpush(pnx_st, pnx_top, xi_fr(pnx_fcw, x0 - (double)(XI_GLOBAL(float, 0x1032df90u))));
    return eax;
L_10220c61: ;
E_10220c61:
    if (x0 < (double)(XI_GLOBAL(float, 0x1033bf74u)))
    {
E_10220c6e:
        x0 = xi_fr(pnx_fcw, x0 + (double)(XI_GLOBAL(float, 0x1032df90u)));
    }
E_10220c74:
    xi_fpush(pnx_st, pnx_top, x0);
    return eax;
    return eax;
}
