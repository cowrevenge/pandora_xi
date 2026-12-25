/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100f6680.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FFMsg_MsgOperation__PMsg_CheckLimOnUnreadFolder_100f6680.h"
#include "FFMsg_MsgOperation__PMsg_CheckLimOnReadFolder_shared_step_100f4250.h"
#include "FFMsg_MsgOperation_checkMessageLimit_100f6980.h"
#include "sqPlayOnlineGetDirectoryName_1030ff10.h"
#include "sqPlayOnlineGetMessageFileNameBeforeRead_10310422.h"

uint32_t FFMsg_MsgOperation__PMsg_CheckLimOnUnreadFolder(uint32_t arg1, uint32_t in_df, uint32_t in_eax, uint32_t in_ebp, uint32_t in_edx, uint32_t in_esi, uint32_t in_sf, uint32_t pnx_sp0_src, uint32_t arg_0x8, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t t1;
    uint32_t t10;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    if (arg_0x8 != 0u)
    {
        eax = in_eax;
        edx = in_edx;
        ebx = arg_0x8;
        goto L_100f66d6;
    }
    ebx = arg_0x8;
    if (xi_ld16(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg1) + (0))) + (10)) > 0xc8u) goto L_100f66a2;
    return 0x17u;
L_100f66a2: ;
    xi_st16(XI_PTR(unsigned char *, arg1) + (228), (uint16_t)(0u));
    xi_st16(XI_PTR(unsigned char *, arg1) + (230), (uint16_t)(0u));
    edi = arg1 + 0xc48u;
    eax = 0u;
    ecx = 0x80u;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)((uint32_t)eax)); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    *out_eax = eax;
    *out_edx = arg1 + 0xc48u;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t1 = (sqPlayOnlineGetDirectoryName(XI_CAST(unsigned char *, (*out_ecx)), edx), 0u);
    t2 = (*out_edx);
    eax = t1;
    edx = t2;
L_100f66d6: ;
    *out_eax = eax;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0xcu;
    t3 = (FFMsg_MsgOperation_checkMessageLimit(0u, XI_CAST(unsigned char *, arg1), ebx, in_df, in_ebp, ebx, edi, in_esi, in_sf, ebx, edi, in_esi, (pnx_esp - 0x8u), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
    t4 = (*out_edx);
    arg_0x8 = (uint32_t)(t3);
    if (t3 != 0x17u)
    {
        edx = t4;
    }
    else
    {
        edx = t4;
        if (xi_ld16(XI_PTR(unsigned char *, arg1) + (228)) > 0xc8u)
        {
            ebx = 0u;
            edi = arg1 + 0x126u;
L_100f6702: ;
            if ((int32_t)ebx >= (int32_t)(xi_ld16(XI_PTR(unsigned char *, arg1) + (228)) - 0xc8u)) goto L_100f6789;
            ecx = xi_ld16(XI_PTR(unsigned char *, arg1) + (228)) - 0xc8u;
            *out_ecx = ecx;
            *out_edx = arg1 + 0xe48u;
            pnx_esp = pnx_sp0_src - 0xcu;
            (sqPlayOnlineGetMessageFileNameBeforeRead(XI_CAST(unsigned char *, (*out_ecx)), edx), 0u);
            t5 = (*out_ecx);
            t6 = (*out_edx);
            if (xi_ld16(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg1) + (0))) + (10)) == 0u)
            {
                ecx = (t5 & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg1) + (0))) + (10));
                edx = t6;
            }
            else
            {
                eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (0));
                ecx = (t5 & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg1) + (0))) + (10));
                edx = t6;
                xi_st16(XI_PTR(unsigned char *, eax) + (10), (uint16_t)((uint16_t)(ecx - 1u)));
                ecx = ecx - 1u;
            }
            if ((xi_ld16(XI_PTR(unsigned char *, edi) + (0)) & 0xf80u) == 0xf00u)
            {
                ecx = xi_ld16(XI_PTR(unsigned char *, edi) + (0)) & 0xf80u;
                if (xi_ld16(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg1) + (0))) + (16)) != 0u)
                {
                    eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (0));
                    ecx = (ecx & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg1) + (0))) + (16));
                    xi_st16(XI_PTR(unsigned char *, eax) + (16), (uint16_t)((uint16_t)(ecx - 1u)));
                }
            }
            *out_edx = edx;
            pnx_esp = pnx_sp0_src - 0xcu;
            t7 = FFMsg_MsgOperation__PMsg_CheckLimOnReadFolder_shared_step(0u, XI_CAST(unsigned char *, (*out_ecx)), 0u, edx, in_esi, in_esi, (pnx_esp - 0x10u), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
            t8 = (*out_edx);
            if (t7 != 0x16u)
            {
                edx = t8;
                goto L_100f677c;
            }
            edx = t8;
L_100f676a: ;
            *out_edx = edx;
            pnx_esp = pnx_sp0_src - 0xcu;
            t9 = FFMsg_MsgOperation__PMsg_CheckLimOnReadFolder_shared_step(0u, XI_CAST(unsigned char *, (*out_ecx)), 1u, edx, in_esi, in_esi, (pnx_esp - 0x10u), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
            t10 = (*out_edx);
            if (t9 == 0x16u)
            {
                edx = t10;
                goto L_100f676a;
            }
            edx = t10;
L_100f677c: ;
            if ((int32_t)(ebx + 1u) < 4)
            {
                ebx = ebx + 1u;
                edi = edi + 0x48u;
                goto L_100f6702;
            }
        }
    }
L_100f6789: ;
    *out_edx = edx;
    return arg_0x8;
    return eax;
}
