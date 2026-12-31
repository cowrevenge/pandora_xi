/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100f53c0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FFMsg_MsgOperation__PMsg_SaveRecvMessageCheck_100f53c0.h"
#include "FFMsg_do_pol_viewer_api_slot_e64_100f3e20.h"
#include "sqPlayOnlineGetDirectoryName_1030ff10.h"
#include "sqPlayOnlineGetMessageFileNameBeforeRead_10310422.h"

uint32_t FFMsg_MsgOperation__PMsg_SaveRecvMessageCheck(uint32_t pnx_entry, uint32_t arg1, uint32_t arg2, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x8u;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx = in_edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    ;
    switch (pnx_entry)
    {
    case 0x100f53ceu: eax = (*out_eax); in_edx = (*out_edx); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100f53ce;
    case 0x100f53e3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100f53e3;
    case 0x100f53f6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100f53f6;
    case 0x100f53f9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100f53f9;
    case 0x100f5405u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100f5405;
    case 0x100f540au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100f540a;
    case 0x100f5414u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100f5414;
    case 0x100f542bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100f542b;
    case 0x100f5436u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100f5436;
    case 0x100f543eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100f543e;
    default: break;
    }
E_100f53c0:
    if (arg2 != 0u)
    {
        edx = in_edx;
    }
    else
    {
E_100f53ce:
        *out_eax = arg1 + 0xc48u;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);
        t1 = (sqPlayOnlineGetDirectoryName(XI_CAST(unsigned char *, (*out_ecx)), edx), 0u);
        eax = t1;
E_100f53e3:
        t2 = xi_ld32(XI_PTR(unsigned char *, arg1) + (160));
        *out_edx = t2;
        pnx_esp = pnx_sp0_src - 0x18u;
        (sqPlayOnlineGetMessageFileNameBeforeRead(XI_CAST(unsigned char *, (*out_ecx)), edx), 0u);
        t3 = (*out_edx);
        edx = t3;
E_100f53f6: ;
    }
E_100f53f9:
    *out_eax = arg1 + 8u;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x8u;
    t4 = FFMsg_do_pol_viewer_api_slot_e64(arg1, XI_CAST(unsigned char *, arg2), arg1 + 8u, edx, 0u, 0u, 0u, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t5 = (*out_ecx);
    t6 = (*out_edx);
    eax = t4;
    ecx = t5;
    edx = t6;
E_100f5405:
    if (eax != 0x17u) goto L_100f543e;
E_100f540a:
    if (xi_ld8(XI_PTR(unsigned char *, arg1) + (197)) == 0u)
    {
        ecx = (ecx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, arg1) + (197));
        goto L_100f5436;
    }
E_100f5414:
    if ((xi_ld16(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg1) + (160))) + (62)) & 0xf80u) != 0xf00u)
    {
        ecx = xi_ld32(XI_PTR(unsigned char *, arg1) + (160));
        edx = xi_ld16(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg1) + (160))) + (62)) & 0xf80u;
        goto L_100f5436;
    }
    ecx = xi_ld32(XI_PTR(unsigned char *, arg1) + (160));
    edx = xi_ld16(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg1) + (160))) + (62)) & 0xf80u;
E_100f542b:
    xi_st8(XI_PTR(unsigned char *, arg1) + (198), (uint8_t)(1u));
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = edx;
    return eax;
L_100f5436: ;
E_100f5436:
    xi_st8(XI_PTR(unsigned char *, arg1) + (198), (uint8_t)(0u));
L_100f543e: ;
E_100f543e:
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = edx;
    return eax;
}
