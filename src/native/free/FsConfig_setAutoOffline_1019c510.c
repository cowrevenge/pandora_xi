/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1019c510.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FsConfig_setAutoOffline_1019c510.h"
#include "FsConfig_setConfigValue_10193830.h"
#include "pol_viewer_api_slot_11d4_103113d1.h"
#include "sqPolconSetNonOperationTimeEnable_103113c6.h"

void FsConfig_setAutoOffline(uint32_t pnx_entry, unsigned char *self, uint32_t in_eax, uint32_t in_ecx, uint32_t in_edx, uint32_t in_esi, uint32_t machine_eax, uint32_t machine_edx, uint32_t machine_esi, uint32_t arg_0x4, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    unsigned char pnx_frame[76];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 36;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t esi;
    int64_t q1;
    uint32_t t10;
    uint32_t t2;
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
    case 0x1019c519u: eax = machine_eax; self = XI_CAST(unsigned char *, in_ecx); in_edx = machine_edx; esi = machine_esi; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1019c519;
    case 0x1019c534u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; esi = machine_esi; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1019c534;
    case 0x1019c546u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; esi = machine_esi; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1019c546;
    case 0x1019c557u: in_eax = machine_eax; self = XI_CAST(unsigned char *, in_ecx); in_edx = machine_edx; esi = machine_esi; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1019c557;
    case 0x1019c560u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; esi = machine_esi; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1019c560;
    default: break;
    }
E_1019c510:
    if (arg_0x4 == 0u) goto L_1019c557;
    esi = arg_0x4;
E_1019c519:
    q1 = (int64_t)cow_muls(0x88888889u, esi);
    t2 = (uint32_t)((int32_t)(esi + cow_qhi(q1)) >> 5u);
    t3 = t2 + (t2 >> 0x1fu);
    *out_edx = t3;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
    (FsConfig_setConfigValue(0x41u, t3, t2 >> 0x1fu, in_ecx, machine_edx, &pnx_callee_eax), 0u);
    t4 = machine_edx;
    edx = t4;
E_1019c534:
    *out_eax = esi * 0x19u;
    *out_ecx = esi * 0x3e8u;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-12)));
    t5 = (pol_viewer_api_slot_11d4(XI_CAST(unsigned char *, esi * 0x3e8u), edx), 0u);
    t6 = in_ecx;
    t7 = machine_edx;
    eax = t5;
    ecx = t6;
    edx = t7;
E_1019c546:
    arg_0x4 = (uint32_t)(1u);
    xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (0)));
    *out_esi = in_esi;
    *out_edx = edx;
    sqPolconSetNonOperationTimeEnable(XI_CAST(unsigned char *, ecx), edx); return;
    return;
L_1019c557: ;
E_1019c557:
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
    t8 = (FsConfig_setConfigValue(0x41u, 0xffffffffu, in_eax, in_ecx, machine_edx, &pnx_callee_eax), 0u);
    t9 = in_ecx;
    t10 = machine_edx;
    eax = t8;
    ecx = t9;
    edx = t10;
E_1019c560:
    arg_0x4 = (uint32_t)(0u);
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (0)));
    *out_esi = in_esi;
    *out_edx = edx;
    sqPolconSetNonOperationTimeEnable(XI_CAST(unsigned char *, ecx), edx); return;
    return;
}
