/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100e16a0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "gcStepWaitingCommProc_100e16a0.h"
#include "ntCacheCheckStatus_100d92a0.h"

uint32_t gcStepWaitingCommProc(uint32_t pnx_entry, uint32_t arg1, uint32_t in_eax, uint32_t in_edx, uint32_t in_esi, uint32_t in_sf, uint32_t machine_edx, uint32_t arg_0xc, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[76];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 36;
uint32_t eax;
    uint32_t edx;
    uint32_t sf;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    ;
;
    switch (pnx_entry)
    {
    case 0x100e16a8u: eax = in_eax; edx = machine_edx; sf = in_sf; goto E_100e16a8;
    case 0x100e16b5u: eax = in_eax; edx = machine_edx; sf = in_sf; goto E_100e16b5;
    case 0x100e16bcu: eax = in_eax; edx = machine_edx; sf = in_sf; goto E_100e16bc;
    case 0x100e16c4u: eax = in_eax; edx = machine_edx; sf = in_sf; goto E_100e16c4;
    case 0x100e16ceu: eax = in_eax; edx = machine_edx; sf = in_sf; goto E_100e16ce;
    case 0x100e16d0u: eax = in_eax; edx = machine_edx; sf = in_sf; goto E_100e16d0;
    case 0x100e16d3u: eax = in_eax; edx = machine_edx; sf = in_sf; goto E_100e16d3;
    default: break;
    }
E_100e16a0:
    if (arg_0xc == 0u)
    {
        eax = arg_0xc;
        edx = in_edx;
        goto L_100e16d3;
    }
    eax = arg_0xc;
E_100e16a8:
    xi_st32(pnx_sp0 + (-4), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (12))));
    xi_st32(XI_PTRP(unsigned char *, pnx_sp0) + (-8), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, eax) + (0))));
    *out_eax = eax;
    t1 = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
    xi_st32(pnx_sp0 + (-12), xi_ld32(pnx_sp0 + (0)));
    t2 = ntCacheCheckStatus(0u, t1, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (12)), in_eax, t1, in_esi, t1, &pnx_callee_eax, &pnx_callee_edx, &pnx_callee_esi);
    t3 = machine_edx;
    eax = t2;
    edx = t3;
E_100e16b5:
    if (eax != 0u) goto L_100e16d3;
E_100e16bc:
    if (arg_0xc != 0u)
    {
        eax = arg_0xc;
        sf = (int32_t)arg_0xc < 0;
        goto L_100e16ce;
    }
E_100e16c4:
    xi_st16(XI_PTR(unsigned char *, arg1) + (0), (uint16_t)((uint16_t)(xi_ld16(XI_PTR(unsigned char *, arg1) + (0)) + 1u)));
    *out_edx = edx;
    return (arg1 & 0xffffff00u) | 1u;
L_100e16ce: ;
E_100e16ce:
    if (sf) goto L_100e16d3;
E_100e16d0:
    *out_edx = edx;
    return (eax & 0xffffff00u) | 1u;
L_100e16d3: ;
E_100e16d3:
    *out_edx = edx;
    return eax & 0xffffff00u;
    return eax;
}
