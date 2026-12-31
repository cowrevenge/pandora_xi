/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10220c20 */
#define XI_TYPED
#include "Camera_GetWrappedYaw_10220c20.h"
#include "YmCameraManager_fn_1001e4d0_1001e4d0.h"

/* not converted yet: camera_manager_get_current_camera */
#ifdef XI_JUDGE32
#include "camera_manager_get_current_camera_10015250.h"
#define camera_manager_get_current_camera(a0) (camera_manager_get_current_camera)((uint32_t *)(uintptr_t)(a0))
#else
extern void camera_manager_get_current_camera(uintptr_t *);
#endif
uintptr_t Camera_GetWrappedYaw(uint32_t pnx_entry, void *self, uintptr_t in_edx, uint32_t in_fswx, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    double d7;
    double d8;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    double x0;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            goto E_10220c2e;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            goto E_10220c32;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            goto E_10220c37;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_10220c3e;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            goto E_10220c40;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_10220c44;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_10220c59;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_10220c61;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_10220c6e;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_10220c74;
        default:
            break;
    }
E_10220c20:;
    *out_ecx = (uintptr_t)self;
    *out_edx = in_edx;
    t1 = (camera_manager_get_current_camera(out_eax), (*out_eax));
    t2 = (*out_ecx);
    t3 = (*out_edx);
    eax = t1;
    ecx = t2;
    edx = t3;
E_10220c2e:;
    if (eax == 0)
    {
    E_10220c40:;
        x0 = cow_bits2f(0u);
    }
    else
    {
    E_10220c32:;
        *out_eax = eax;
        *out_edx = edx;
        t4 = (camera_manager_get_current_camera(out_eax), (*out_eax));
        t5 = (*out_edx);
        eax = t4;
        edx = t5;
    E_10220c37:;
        *out_eax = eax;
        t6 = YmCameraManager_fn_1001e4d0(((void *)(*out_ecx)), edx, pnx_st, pnx_top, 0u, out_ecx, out_edx);
        d7 = xi_fpop(pnx_st, pnx_top);
        eax = t6;
        x0 = d7;
    E_10220c3e:;
    }
E_10220c44:;
    d8 = xi_fr(pnx_fcw, ((double)g_10331360) - x0);
    if ((xi_fsw(d8, (double)g_1032df98, (*pnx_top), 1u, in_fswx) & 0x4100u) != 0u)
    {
        eax = xi_fsw(d8, (double)g_1032df98, (*pnx_top), 1u, in_fswx) & 0x4100u;
        x0 = d8;
        goto L_10220c61;
    }
    x0 = d8;
E_10220c59:;
    xi_fpush(pnx_st, pnx_top, xi_fr(pnx_fcw, x0 - ((double)g_1032df90)));
    return eax;
L_10220c61:;
E_10220c61:;
    if (x0 < ((double)g_1033bf74))
    {
    E_10220c6e:;
        x0 = xi_fr(pnx_fcw, x0 + ((double)g_1032df90));
    }
E_10220c74:;
    xi_fpush(pnx_st, pnx_top, x0);
    return eax;
    return eax;
}

#undef camera_manager_get_current_camera

/* the judge's shim includes this file and calls it with 32-bit words */
#define Camera_GetWrappedYaw(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10) ((uint32_t)(uintptr_t)Camera_GetWrappedYaw(((a0) == 0x10220c2eu ? 1u : (a0) == 0x10220c32u ? 2u : (a0) == 0x10220c37u ? 3u : (a0) == 0x10220c3eu ? 4u : (a0) == 0x10220c40u ? 5u : (a0) == 0x10220c44u ? 6u : (a0) == 0x10220c59u ? 7u : (a0) == 0x10220c61u ? 8u : (a0) == 0x10220c6eu ? 9u : (a0) == 0x10220c74u ? 10u : 0u), (void *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a3), (a5), (a6), (a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10)))
