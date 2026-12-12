/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100f62c0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FFMsg_MsgOperation__PMsg_ScanReadMessageFile_100f62c0.h"

void FFMsg_MsgOperation__PMsg_ScanReadMessageFile(uint32_t pnx_entry, uint32_t arg1, uint32_t arg2, uint32_t in_df, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ecx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_eax, uint32_t machine_edi, uint32_t machine_edx, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char pnx_frame[84];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 44;
uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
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
    case 0x100f62ceu: eax = machine_eax; ecx = in_ecx; edx = machine_edx; in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_100f62ce;
    case 0x100f62eeu: eax = machine_eax; ecx = in_ecx; edx = machine_edx; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_100f62ee;
    case 0x100f630bu: eax = machine_eax; ecx = in_ecx; edx = machine_edx; in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_100f630b;
    case 0x100f6313u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_100f6313;
    case 0x100f6318u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_100f6318;
    case 0x100f6322u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_100f6322;
    case 0x100f6328u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_100f6328;
    case 0x100f6333u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_100f6333;
    default: break;
    }
E_100f62c0:
    if (arg2 != 0u)
    {
        eax = in_eax;
        edx = in_edx;
    }
    else
    {
E_100f62ce:
        edi = arg1 + 0xc48u;
        eax = 0u;
        ecx = 0x80u;
        while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)((uint32_t)eax)); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
        *out_eax = eax;
        *out_edx = arg1 + 0xc48u;
        xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-12)));
        t1 = ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t))(uintptr_t)0x1030ff10u)(8u, arg1 + 0xc48u, 0x200u, 0u);
        t2 = machine_edx;
        eax = t1;
        edx = t2;
E_100f62ee:
        xi_st16(XI_PTR(unsigned char *, arg1) + (200), (uint16_t)(0u));
        xi_st16(XI_PTR(unsigned char *, arg1) + (202), (uint16_t)(0u));
        xi_st8(XI_PTR(unsigned char *, arg1) + (204), (uint8_t)(0u));
    }
E_100f630b:
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-8)));
    t3 = ((uint32_t (*)(uint32_t))(uintptr_t)0x100f5f70u)(arg2);
    t4 = in_ecx;
    t5 = machine_edx;
    eax = t3;
    ecx = t4;
    edx = t5;
E_100f6313:
    if (eax == 0x17u)
    {
E_100f6318:
        if (xi_ld8(XI_PTR(unsigned char *, arg1) + (204)) == 0u)
        {
E_100f6322:
            if (xi_ld32(XI_PTR(unsigned char *, arg1) + (0)) != 0u)
            {
                ecx = xi_ld32(XI_PTR(unsigned char *, arg1) + (0));
E_100f6328:
                t6 = xi_ld16(XI_PTR(unsigned char *, arg1) + (200));
                xi_st16(XI_PTR(unsigned char *, ecx) + (20), (uint16_t)((uint16_t)t6));
                edx = (edx & 0xffff0000u) | t6;
            }
        }
    }
E_100f6333:
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    *out_edx = edx;
    return;
}
