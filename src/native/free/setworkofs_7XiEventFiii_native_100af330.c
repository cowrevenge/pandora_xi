/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100af330.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "setworkofs_7XiEventFiii_native_100af330.h"
#include "ErrorReport_NoOpVarargsA_10017d20.h"
#include "XiEvent_eventgetcode_100afa90.h"

void setworkofs_7XiEventFiii_native(uint32_t pnx_entry, unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_edx, uint32_t in_esi, uint32_t machine_esi, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char pnx_frame[76];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 36;
double d5;
    double d6;
    double d7;
    double d8;
    uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    ;
    switch (pnx_entry)
    {
    case 0x100af349u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100af349;
    case 0x100af350u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100af350;
    case 0x100af355u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100af355;
    case 0x100af367u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100af367;
    case 0x100af378u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100af378;
    case 0x100af37fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100af37f;
    case 0x100af389u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100af389;
    case 0x100af38du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100af38d;
    case 0x100af39cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100af39c;
    case 0x100af3aeu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100af3ae;
    case 0x100af3b5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100af3b5;
    case 0x100af3bfu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100af3bf;
    case 0x100af3c3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100af3c3;
    case 0x100af3d2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100af3d2;
    case 0x100af3e4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100af3e4;
    case 0x100af3ebu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100af3eb;
    case 0x100af3f5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100af3f5;
    case 0x100af3f9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100af3f9;
    case 0x100af408u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100af408;
    case 0x100af41au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100af41a;
    case 0x100af421u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100af421;
    case 0x100af42bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100af42b;
    case 0x100af432u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100af432;
    case 0x100af44cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100af44c;
    case 0x100af466u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100af466;
    case 0x100af480u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100af480;
    case 0x100af49cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100af49c;
    default: break;
    }
E_100af330:
    *out_eax = arg1;
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
    t1 = (uint32_t)(uintptr_t)((XiEvent_eventgetcode((uint32_t *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), arg1, (uint32_t *)(uintptr_t)(out_eax)), 0u));
    t2 = (*out_ecx);
    t3 = (*out_edx);
    if ((int8_t)((arg3 + t1) >> 8u) < 0) goto L_100af49c;
    eax = arg3 + t1;
    ecx = t2;
    edx = t3;
E_100af349:
    if ((int32_t)eax >= 2048) goto L_100af378;
E_100af350:
    if ((int32_t)eax < 80) goto L_100af367;
E_100af355:
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-12)));
    (ErrorReport_NoOpVarargsA(), 0u);
    *out_esi = in_esi;
    return;
L_100af367: ;
E_100af367:
    xi_st32(XI_PTR(unsigned char *, eax * 4u + xi_ld32(self + (608))), (uint32_t)(arg2));
    *out_esi = in_esi;
    return;
L_100af378: ;
E_100af378:
    if ((int32_t)eax >= 4352) goto L_100af3ae;
E_100af37f:
    if ((int32_t)(eax - 0x1000u) >= 96)
    {
        eax = eax - 0x1000u;
        goto L_100af39c;
    }
    eax = eax - 0x1000u;
E_100af389:
    if ((int32_t)eax < 0) goto L_100af39c;
E_100af38d:
    xi_st32(XI_PTR(unsigned char *, 0x104887f8u + eax * 4u), (uint32_t)(arg2));
    *out_esi = in_esi;
    return;
L_100af39c: ;
E_100af39c:
    xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-12)));
    (ErrorReport_NoOpVarargsA(), 0u);
    *out_esi = in_esi;
    return;
L_100af3ae: ;
E_100af3ae:
    if ((int32_t)eax >= 4608) goto L_100af3e4;
E_100af3b5:
    if ((int32_t)(eax - 0x1100u) >= 64)
    {
        eax = eax - 0x1100u;
        goto L_100af3d2;
    }
    eax = eax - 0x1100u;
E_100af3bf:
    if ((int32_t)eax < 0) goto L_100af3d2;
E_100af3c3:
    xi_st32(XI_PTR(unsigned char *, 0x10488a00u + eax * 4u), (uint32_t)(arg2));
    *out_esi = in_esi;
    return;
L_100af3d2: ;
E_100af3d2:
    xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-12)));
    (ErrorReport_NoOpVarargsA(), 0u);
    *out_esi = in_esi;
    return;
L_100af3e4: ;
E_100af3e4:
    if ((int32_t)eax >= 6144) goto L_100af41a;
E_100af3eb:
    if ((int32_t)(eax - 0x1700u) >= 32)
    {
        eax = eax - 0x1700u;
        goto L_100af408;
    }
    eax = eax - 0x1700u;
E_100af3f5:
    if ((int32_t)eax < 0) goto L_100af408;
E_100af3f9:
    xi_st32(XI_PTR(unsigned char *, 0x10488980u + eax * 4u), (uint32_t)(arg2));
    *out_esi = in_esi;
    return;
L_100af408: ;
E_100af408:
    xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-12)));
    (ErrorReport_NoOpVarargsA(), 0u);
    *out_esi = in_esi;
    return;
L_100af41a: ;
E_100af41a:
    if ((int32_t)eax >= 32640) goto L_100af49c;
E_100af421:
    if (eax - 0x7f00u > 3u) goto L_100af49c;
    eax = eax - 0x7f00u;
E_100af42b:
    t4 = xi_ld32(XI_PTR(unsigned char *, 0x100af4a0u + eax * 4u));
    switch (t4 - XI_RD)
    {
    case 0x100af432u: goto L_100af432;
    case 0x100af44cu: goto L_100af44c;
    case 0x100af466u: goto L_100af466;
    case 0x100af480u: goto L_100af480;
    default: XI_TRAP(0x100af42bu, "switch");
    }
    return;
L_100af432: ;
E_100af432:
    d8 = xi_fr(pnx_fcw, (double)(int32_t)arg2 * (double)(XI_GLOBAL(float, 0x1032a22cu)));
    xi_stf32(XI_PTR(unsigned char *, xi_ld32(self + (608))) + (320), (float)((float)d8));
    *out_esi = in_esi;
    return;
L_100af44c: ;
E_100af44c:
    d7 = xi_fr(pnx_fcw, (double)(int32_t)arg2 * (double)(XI_GLOBAL(float, 0x1032a22cu)));
    xi_stf32(XI_PTR(unsigned char *, xi_ld32(self + (608))) + (324), (float)((float)d7));
    *out_esi = in_esi;
    return;
L_100af466: ;
E_100af466:
    d6 = xi_fr(pnx_fcw, (double)(int32_t)arg2 * (double)(XI_GLOBAL(float, 0x1032a22cu)));
    xi_stf32(XI_PTR(unsigned char *, xi_ld32(self + (608))) + (328), (float)((float)d6));
    *out_esi = in_esi;
    return;
L_100af480: ;
E_100af480:
    d5 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)(int32_t)arg2 * (double)(XI_GLOBAL(float, 0x10329d2cu))) * (double)(XI_GLOBAL(float, 0x10330250u)));
    xi_stf32(XI_PTR(unsigned char *, xi_ld32(self + (608))) + (340), (float)((float)d5));
L_100af49c: ;
E_100af49c:
    *out_esi = in_esi;
    return;
}
