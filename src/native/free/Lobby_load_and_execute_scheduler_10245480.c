/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10245480.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "Lobby_load_and_execute_scheduler_10245480.h"
#include "SqsSePlay_10072290.h"
#include "YmResourceFile_ReferenceLoad_100731b0.h"
#include "YmResource_AddRef_10071e90.h"
#include "YmScheduler_YmScheduler_Execute_UiP12CXiSchStatus_10056b80.h"

void Lobby_load_and_execute_scheduler(uint32_t arg1, uint32_t arg2, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t *out_eax, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[88];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 48;
uint32_t eax;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_4;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
;
    xi_st32(pnx_sp0 + (-4), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(arg2 + 0x17u));
    xi_st32(pnx_sp0 + (-12), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (8))));
    *out_eax = arg2 + 0x17u;
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (-20), xi_ld32(pnx_sp0 + (-4)));
    t1 = (YmResourceFile_ReferenceLoad(0u, XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x1047d128u))), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (8)), arg2 + 0x17u, eax, in_ebp, in_ebx, (XI_GLOBAL(uint32_t, 0x1047d128u)), in_edi, edx, esi, in_ebp, in_edi, edx, esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
    t2 = (*out_edx);
    if (xi_ld32(XI_PTR(unsigned char *, t1) + (0)) == 0u)
    {
        esi = xi_ld32(XI_PTR(unsigned char *, t1) + (0));
        loc_4 = in_esi;
    }
    else
    {
        eax = t1;
        edx = t2;
        esi = xi_ld32(XI_PTR(unsigned char *, t1) + (0));
        xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
        t3 = (YmResource_AddRef(xi_ld32(XI_PTR(unsigned char *, esi) + (0)), eax, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0))), (*out_edx), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_edx)), 0u);
        xi_st32(pnx_sp0 + (-8), (uint32_t)(0x6e69616du));
        xi_st32(pnx_sp0 + (-12), (uint32_t)(7u));
        xi_st32(pnx_sp0 + (-16), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (8))));
        *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (8));
        t4 = SqsSePlay(XI_CAST(unsigned char *, xi_ld32(XI_PTR(unsigned char *, esi) + (0))), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (8)), 7u, 0x6e69616du, edx, (uint32_t *)(uintptr_t)(out_edx));
        t5 = (*out_edx);
        if (xi_ld32(XI_PTR(unsigned char *, t4) + (0)) == 0u)
        {
            loc_4 = in_esi;
        }
        else
        {
            eax = xi_ld32(XI_PTR(unsigned char *, t4) + (0));
            edx = t5;
            if (xi_ld32(XI_PTR(unsigned char *, eax) + (0)) == 0u)
            {
                loc_4 = xi_ld32(pnx_sp0 + (-4));
            }
            else
            {
                eax = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
                xi_st32(pnx_sp0 + (-8), (uint32_t)(0u));
                xi_st32(pnx_sp0 + (-12), (uint32_t)(0u));
                xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
                YmScheduler_YmScheduler_Execute_UiP12CXiSchStatus(0u, XI_CAST(struct YmScheduler *, eax), 0u, 0u, eax, in_edi, (*out_edx), esi, esi, &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
                loc_4 = xi_ld32(pnx_sp0 + (-4));
            }
        }
    }
    xi_st32(XI_PTR(unsigned char *, arg1) + (0), (uint32_t)(esi));
    *out_esi = loc_4;
    return;
}
