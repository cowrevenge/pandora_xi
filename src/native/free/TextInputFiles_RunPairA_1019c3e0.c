/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1019c3e0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "TextInputFiles_RunPairA_1019c3e0.h"
#include "sqPolconSetNonOperationFunc_10311413.h"
#include "sqPolconSetNonOperationTimeEnable_103113c6.h"

void TextInputFiles_RunPairA(uint32_t pnx_entry, unsigned char *self, uint32_t in_eax, uint32_t in_ecx, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_ecx, uint32_t *out_edx)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    ;
    switch (pnx_entry)
    {
    case 0x1019c3efu: eax = in_eax; ecx = in_ecx; edx = machine_edx; goto E_1019c3ef;
    case 0x1019c3f6u: eax = in_eax; ecx = in_ecx; edx = machine_edx; goto E_1019c3f6;
    default: break;
    }
E_1019c3e0:
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = in_edx;
    t1 = (sqPolconSetNonOperationFunc(XI_CAST(unsigned char *, 0x1019c400u), edx), 0u);
    t2 = in_ecx;
    t3 = machine_edx;
    eax = t1;
    ecx = t2;
    edx = t3;
E_1019c3ef:
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-8)));
    (sqPolconSetNonOperationTimeEnable(XI_CAST(unsigned char *, 1u), edx), 0u);
E_1019c3f6:
    return;
}
