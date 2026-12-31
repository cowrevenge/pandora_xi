/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10246100.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "se_do_NextSequence_10246100.h"
#include "LobbyThread_NextSequence_10245f50.h"
#include "SqsIopCommandEntry_1024c080.h"

uint32_t se_do_NextSequence(unsigned char *self, uint32_t arg4, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_df, uint32_t in_ebx, uint32_t in_ecx, uint32_t in_edi, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax = (*out_eax);
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    if ((int32_t)(arg1 & 0x80000003u) >= 0)
    {
        edx = arg1 & 0x80000003u;
    }
    else
    {
        edx = ((arg1 & 0x80000003u) - 1u | 0xfffffffcu) + 1u;
    }
    if ((int32_t)xi_ld32(XI_PTR(unsigned char *, edx * 4u + (XI_GLOBAL(uint32_t, 0x10669104u)))) < 0)
    {
        eax = 0u;
    }
    else
    {
        *out_eax = 0u;
        *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t1 = (uint32_t)(uintptr_t)((LobbyThread_NextSequence((uint32_t *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), out_eax), (*out_eax)));
        t2 = (*out_edx);
        t3 = xi_divs(arg2, 0x3e8u);
        t4 = xi_mods(arg2, 0x3e8u);
        t5 = t4 + xi_ld32(XI_PTR(unsigned char *, t2 * 4u + (XI_GLOBAL(uint32_t, 0x10669104u)))) * 0x3e8u;
        *out_edx = t5;
        SqsIopCommandEntry(0u, (uint32_t)(arg3 & 0x7fu), (uint32_t)(arg4 & 0x7fu), 0u, 0u, 0u, 2u, t5, t1, in_df, eax, in_ebx, in_ecx, in_edi, in_esi, (pnx_sp0_src - 0x2cu), &pnx_callee_ebx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
        t6 = (*out_edx);
        eax = t1;
        edx = t6;
    }
    *out_edx = edx;
    return eax;
    return eax;
}
