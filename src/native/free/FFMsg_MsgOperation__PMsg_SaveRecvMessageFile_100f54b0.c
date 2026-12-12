/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100f54b0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FFMsg_MsgOperation__PMsg_SaveRecvMessageFile_100f54b0.h"
#include "FFMsg_MsgOperation_fileWrite_100f3f10.h"

void FFMsg_MsgOperation__PMsg_SaveRecvMessageFile(uint32_t pnx_entry, uint32_t arg1, uint32_t arg2, uint32_t in_eax, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_edx, uint32_t *out_eax, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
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
    uint32_t t5;
    ;
    switch (pnx_entry)
    {
    case 0x100f54beu: eax = in_eax; in_edx = machine_edx; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100f54be;
    case 0x100f54d3u: eax = in_eax; edx = machine_edx; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100f54d3;
    case 0x100f54e6u: eax = in_eax; edx = machine_edx; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100f54e6;
    case 0x100f54e9u: eax = in_eax; edx = machine_edx; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100f54e9;
    case 0x100f54f7u: eax = in_eax; edx = machine_edx; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100f54f7;
    default: break;
    }
E_100f54b0:
    if (arg2 != 0u)
    {
        edx = in_edx;
    }
    else
    {
E_100f54be:
        *out_eax = arg1 + 0xc48u;
        xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-8)));
        t1 = ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t))(uintptr_t)0x1030ff10u)(7u, arg1 + 0xc48u, 0x200u, 0u);
        eax = t1;
E_100f54d3:
        t2 = xi_ld32(XI_PTR(unsigned char *, arg1) + (160));
        *out_edx = t2;
        xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-24)));
        ((uint32_t (*)(uint32_t, uint32_t))(uintptr_t)0x10310422u)(t2, arg1 + 0xe48u);
        t3 = machine_edx;
        edx = t3;
E_100f54e6: ;
    }
E_100f54e9:
    *out_eax = arg1 + 8u;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (24), xi_ld32(pnx_sp0 + (-8)));
    t4 = FFMsg_MsgOperation_fileWrite(arg1, XI_CAST(unsigned char *, arg2), 1u, arg1 + 8u, eax, arg1, 0u, edx, 0u, 0u, 0u, edx, 0u, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi);
    t5 = machine_edx;
    eax = t4;
    edx = t5;
E_100f54f7:
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = edx;
    return;
}
