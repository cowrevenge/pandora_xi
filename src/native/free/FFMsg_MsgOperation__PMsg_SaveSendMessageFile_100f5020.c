/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100f5020.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FFMsg_MsgOperation__PMsg_SaveSendMessageFile_100f5020.h"
#include "FFMsg_MsgOperation_fileWrite_100f3f10.h"

void FFMsg_MsgOperation__PMsg_SaveSendMessageFile(uint32_t pnx_entry, uint32_t arg1, uint32_t arg2, uint32_t in_eax, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_eax, uint32_t *out_eax, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[80];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 40;
uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    ;
    switch (pnx_entry)
    {
    case 0x100f502eu: eax = machine_eax; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100f502e;
    case 0x100f5041u: eax = machine_eax; edx = in_edx; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100f5041;
    case 0x100f5044u: eax = machine_eax; edx = in_edx; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100f5044;
    case 0x100f5052u: eax = machine_eax; edx = in_edx; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100f5052;
    default: break;
    }
E_100f5020:
    if (arg2 != 0u)
    {
        eax = in_eax;
    }
    else
    {
E_100f502e:
        t1 = xi_ld32(XI_PTR(unsigned char *, arg1) + (160));
        *out_eax = arg1 + 0xe48u;
        xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-8)));
        t2 = ((uint32_t (*)(uint32_t, uint32_t))(uintptr_t)0x10310438u)(t1, arg1 + 0xe48u);
        eax = t2;
E_100f5041: ;
    }
E_100f5044:
    *out_eax = eax;
    *out_edx = arg1 + 8u;
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
    t3 = FFMsg_MsgOperation_fileWrite(arg1, XI_CAST(unsigned char *, arg2), 0u, arg1 + 8u, eax, arg1, 0u, edx, 0u, 0u, 0u, edx, 0u, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi);
    t4 = in_edx;
    eax = t3;
    edx = t4;
E_100f5052:
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = edx;
    return;
}
