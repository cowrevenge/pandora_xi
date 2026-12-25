/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10204e00.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndParty_LeaderCallBack_10204e00.h"
#include "gcGroupChangeSet2_10203190.h"
#include "operator_delete_10311bf0.h"
#include "send_0x077_group_change2_100e9420.h"

void YkWndParty_LeaderCallBack(unsigned char *self, uint32_t arg2, uint32_t in_eax, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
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
    if ((uint8_t)arg2 == 0u)
    {
    ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
        edx = in_edx;
    }
    else
    {
        if ((XI_GLOBAL(uint32_t, 0x106643a8u)) == 0u)
        {
            ecx = (XI_GLOBAL(uint32_t, 0x106643a8u));
            edx = in_edx;
        }
        else
        {
            ecx = (XI_GLOBAL(uint32_t, 0x106643a8u));
            *out_eax = (in_eax & 0xffffff00u) | (uint8_t)arg2;
            *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
            t1 = (gcGroupChangeSet2(&pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
            t2 = (*out_ecx);
            t3 = (*out_edx);
            if (t1 == 0u)
            {
                ecx = t2;
                edx = t3;
            }
            else
            {
                eax = t1;
                ecx = t2;
                edx = t3;
                *out_ecx = ecx;
                *out_edx = edx;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
                send_0x077_group_change2(XI_CAST(unsigned char *, (*out_ecx)), 0u, eax + 2u, 7u, 0u, (pnx_esp - 0x10u), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
                t4 = (*out_ecx);
                t5 = (*out_edx);
                ecx = t4;
                edx = t5;
            }
        }
    }
    if ((XI_GLOBAL(uint32_t, 0x10664400u)) == 0u)
    {
        eax = (XI_GLOBAL(uint32_t, 0x10664400u));
    }
    else
    {
        eax = (XI_GLOBAL(uint32_t, 0x10664400u));
        *out_eax = eax;
        *out_edx = edx;
        pnx_esp = pnx_sp0_src - 0x0u;
        t6 = operator_delete(eax, (pnx_esp - 0x8u), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx));
        t7 = (*out_edx);
        XI_GLOBAL(uint32_t, 0x10664400u) = (uint32_t)(0u);
;
        eax = t6;
        edx = t7;
    }
    *out_edx = edx;
    return;
}
