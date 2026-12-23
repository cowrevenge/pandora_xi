/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10250dd0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "StChannelItem_Load_10250dd0.h"
#include "ErrorReport_NoOpVarargsA_10017d20.h"
#include "TextInputFiles_FileMngQueueFileNumKind2_101c4820.h"

uint32_t StChannelItem_Load(uint32_t pnx_entry, uint32_t arg1, uint32_t arg2, uint32_t in_edx, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x4u;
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
    case 0x10250ddcu: ecx = (*out_ecx); in_edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10250ddc;
    case 0x10250deeu: ecx = (*out_ecx); in_edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10250dee;
    case 0x10250e14u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10250e14;
    case 0x10250e27u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10250e27;
    default: break;
    }
E_10250dd0:
    if (xi_ld32(XI_PTR(unsigned char *, arg1) + (24)) == 0u) goto L_10250dee;
    ecx = xi_ld32(XI_PTR(unsigned char *, arg1) + (24));
E_10250ddc:
    *out_eax = arg1;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);
    t1 = (ErrorReport_NoOpVarargsA(), 0u);
    *out_esi = in_esi;
    return 0xffffffffu;
L_10250dee: ;
E_10250dee:
    xi_st32(XI_PTR(unsigned char *, arg1) + (4), (uint32_t)(arg2));
    *out_eax = arg1;
    *out_edx = in_edx;
    t2 = (XI_GLOBAL(uint32_t, 0x10662dccu));
    pnx_esp = pnx_sp0_src - 0x4u;
    t3 = (TextInputFiles_FileMngQueueFileNumKind2(XI_CAST(unsigned char *, t2), arg2, 0u, 0u, arg1, 0x10250ee0u, 0x10250e30u, 0x10250ee0u, 0x10250e30u), 0u);
    t4 = (*out_ecx);
    t5 = (*out_edx);
    if ((int32_t)t3 >= 0) goto L_10250e27;
    eax = t3;
    ecx = t4;
    edx = t5;
E_10250e14:
    *out_eax = eax;
    pnx_esp = pnx_sp0_src - 0xcu;
    t6 = (ErrorReport_NoOpVarargsA(), 0u);
    *out_esi = in_esi;
    return 0xffffffffu;
L_10250e27: ;
E_10250e27:
    *out_esi = in_esi;
    return 0u;
    return eax;
}
