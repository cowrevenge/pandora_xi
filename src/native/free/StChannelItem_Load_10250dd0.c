/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10250dd0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "StChannelItem_Load_10250dd0.h"
#include "ErrorReport_NoOpVarargsA_10017d20.h"
#include "TextInputFiles_FileMngQueueFileNumKind2_101c4820.h"

uint32_t StChannelItem_Load(uint32_t pnx_entry, uint32_t arg1, uint32_t arg2, uint32_t in_eax, uint32_t in_ecx, uint32_t in_edx, uint32_t in_esi, uint32_t machine_edx, uint32_t *out_eax, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char pnx_frame[76];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 36;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    ;
    switch (pnx_entry)
    {
    case 0x10250ddcu: ecx = in_ecx; in_edx = machine_edx; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10250ddc;
    case 0x10250deeu: ecx = in_ecx; in_edx = machine_edx; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10250dee;
    case 0x10250e14u: eax = in_eax; ecx = in_ecx; edx = machine_edx; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10250e14;
    case 0x10250e27u: eax = in_eax; ecx = in_ecx; edx = machine_edx; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10250e27;
    default: break;
    }
E_10250dd0:
    if (xi_ld32(XI_PTR(unsigned char *, arg1) + (24)) == 0u) goto L_10250dee;
    ecx = xi_ld32(XI_PTR(unsigned char *, arg1) + (24));
E_10250ddc:
    *out_eax = arg1;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-8)));
    t1 = (ErrorReport_NoOpVarargsA(), 0u);
    *out_esi = in_esi;
    return 0xffffffffu;
L_10250dee: ;
E_10250dee:
    xi_st32(XI_PTR(unsigned char *, arg1) + (4), (uint32_t)(arg2));
    *out_eax = arg1;
    *out_edx = in_edx;
    t2 = (XI_GLOBAL(uint32_t, 0x10662dccu));
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-4)));
    t3 = (TextInputFiles_FileMngQueueFileNumKind2(XI_CAST(unsigned char *, t2), arg2, 0x10250e30u), 0u);
    t4 = in_ecx;
    t5 = machine_edx;
    if ((int32_t)t3 >= 0) goto L_10250e27;
    eax = t3;
    ecx = t4;
    edx = t5;
E_10250e14:
    *out_eax = eax;
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-12)));
    t6 = (ErrorReport_NoOpVarargsA(), 0u);
    *out_esi = in_esi;
    return 0xffffffffu;
L_10250e27: ;
E_10250e27:
    *out_esi = in_esi;
    return 0u;
    return eax;
}
