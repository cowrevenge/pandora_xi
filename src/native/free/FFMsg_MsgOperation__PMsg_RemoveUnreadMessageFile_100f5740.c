/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100f5740.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FFMsg_MsgOperation__PMsg_RemoveUnreadMessageFile_100f5740.h"
#include "FFMsg_MsgOperation__PMsg_CheckLimOnReadFolder_shared_step_100f4250.h"
#include "sqPlayOnlineGetDirectoryName_1030ff10.h"
#include "sqPlayOnlineGetMessageFileNameBeforeRead_10310422.h"

void FFMsg_MsgOperation__PMsg_RemoveUnreadMessageFile(uint32_t pnx_entry, uint32_t arg1, uint32_t arg2, uint32_t in_eax, uint32_t in_edi, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_esi = 0u;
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
    ;
    switch (pnx_entry)
    {
    case 0x100f574eu: eax = (*out_eax); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100f574e;
    case 0x100f5763u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100f5763;
    case 0x100f5776u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100f5776;
    case 0x100f5796u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100f5796;
    case 0x100f57a1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100f57a1;
    case 0x100f57a6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100f57a6;
    case 0x100f57b4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100f57b4;
    default: break;
    }
E_100f5740:
    if (arg2 != 0u)
    {
        eax = in_eax;
    }
    else
    {
E_100f574e:
        *out_eax = arg1 + 0xc48u;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);
        t1 = (sqPlayOnlineGetDirectoryName(XI_CAST(unsigned char *, (*out_ecx)), edx), 0u);
        eax = t1;
E_100f5763:
        t2 = xi_ld32(XI_PTR(unsigned char *, arg1) + (160));
        *out_ecx = arg1 + 0xe48u;
        pnx_esp = pnx_sp0_src - 0x18u;
        (sqPlayOnlineGetMessageFileNameBeforeRead(XI_CAST(unsigned char *, (*out_ecx)), edx), 0u);
        t3 = (*out_ecx);
        ecx = t3;
E_100f5776:
        t4 = xi_ld16(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg1) + (0))) + (20));
        xi_st16(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg1) + (0))) + (20), (uint16_t)((uint16_t)(t4 + 1u)));
        if ((xi_ld16(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg1) + (160))) + (62)) & 0xf80u) != 0xf00u)
        {
            eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (160));
        }
        else
        {
            ecx = xi_ld16(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg1) + (160))) + (62)) & 0xf80u;
E_100f5796:
            if (xi_ld16(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg1) + (0))) + (16)) == 0u)
            {
                eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (0));
            }
            else
            {
                eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (0));
                ecx = (ecx & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg1) + (0))) + (16));
E_100f57a1:
                xi_st16(XI_PTR(unsigned char *, eax) + (16), (uint16_t)((uint16_t)(ecx - 1u)));
            }
        }
    }
E_100f57a6:
    *out_eax = eax;
    *out_edx = arg1 + 8u;
    pnx_esp = pnx_sp0_src - 0x8u;
    t5 = FFMsg_MsgOperation__PMsg_CheckLimOnReadFolder_shared_step(0u, XI_CAST(unsigned char *, (*out_ecx)), arg2, edx, in_esi, in_esi, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t6 = (*out_edx);
    eax = t5;
    edx = t6;
E_100f57b4:
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = edx;
    return;
}
