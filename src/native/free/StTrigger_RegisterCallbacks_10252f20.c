/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10252f20.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "StTrigger_RegisterCallbacks_10252f20.h"
#include "ErrorReport_NoOpVarargsA_10017d20.h"
#include "TextInputFiles_FileMngQueueFileNumKind2_101c4820.h"

uint32_t StTrigger_RegisterCallbacks(uint32_t pnx_entry, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x8u;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    ;
    switch (pnx_entry)
    {
    case 0x10252f6eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10252f6e;
    case 0x10252f82u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10252f82;
    default: break;
    }
E_10252f20:
    xi_st32(XI_PTR(unsigned char *, arg1) + (12), (uint32_t)(arg3));
    xi_st32(XI_PTR(unsigned char *, arg1) + (16), (uint32_t)(arg2));
    *out_eax = arg3;
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);
    t1 = (TextInputFiles_FileMngQueueFileNumKind2(XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x10662dccu))), arg3, 0u, 0u, arg1, 0x10253040u, 0x10252f90u, 0x10253040u, 0x10252f90u), 0u);
    t2 = (*out_edx);
    *out_edx = t2;
    t3 = (XI_GLOBAL(uint32_t, 0x10662dccu));
    t4 = (TextInputFiles_FileMngQueueFileNumKind2(XI_CAST(unsigned char *, t3), arg2, 0u, 0u, arg1, 0x102530e0u, 0x10252f90u, 0x102530e0u, 0x10252f90u), 0u);
    t5 = (*out_ecx);
    t6 = (*out_edx);
    if ((int32_t)t4 >= 0) goto L_10252f82;
    eax = t4;
    ecx = t5;
    edx = t6;
E_10252f6e:
    *out_eax = eax;
    pnx_esp = pnx_sp0_src - 0x10u;
    t7 = (ErrorReport_NoOpVarargsA(), 0u);
    *out_esi = in_esi;
    *out_edi = in_edi;
    return 0xffffffffu;
L_10252f82: ;
E_10252f82:
    *out_esi = in_esi;
    *out_edi = in_edi;
    return 0u;
    return eax;
}
