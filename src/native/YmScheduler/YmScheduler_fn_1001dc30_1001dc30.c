/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1001dc30.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YmScheduler_fn_1001dc30_1001dc30.h"
#include "CMoBpRes_find_texture_by_name_shared_step_1001d8e0.h"
#include "TexMgr_FindByName_1003aea0.h"
#include "Util_Copy16Bytes_10039810.h"

void YmScheduler_fn_1001dc30(struct YmScheduler *self, uint32_t arg1, uint32_t in_edx, uint32_t in_esi, uint32_t machine_edx, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
    unsigned char pnx_frame[104];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 64;
uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
;
    xi_st32(pnx_sp0 + (-20), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x31u));
    xi_st32(pnx_sp0 + (-36), xi_ld32(pnx_sp0 + (-20)));
    Util_Copy16Bytes(XI_CAST(unsigned char *, in_edx), (uint32_t)(uintptr_t)(pnx_sp0 + (-16)), (uint32_t)(uintptr_t)(self + 0x31u), &pnx_callee_ecx, &pnx_callee_edx);
    xi_st32(pnx_sp0 + (-24), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(arg1));
    xi_st32(pnx_sp0 + (-32), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16))));
    *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16));
    t1 = (TexMgr_FindByName((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16)), arg1, 0u, eax, (XI_GLOBAL(uint32_t, 0x1047b970u)), edx, &pnx_callee_eax), 0u);
    t2 = machine_edx;
    if (t1 == 0u)
    {
        eax = t1;
        edx = t2;
    }
    else
    {
        eax = t1;
        edx = t2;
        xi_st32(pnx_sp0 + (-24), (uint32_t)(eax));
        *out_eax = eax;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (20), xi_ld32(pnx_sp0 + (-20)));
        t3 = (CMoBpRes_find_texture_by_name_shared_step(XI_PTRP(unsigned char *, self), eax, eax, (uint32_t)(uintptr_t)(self), 0u, 0u), 0u);
        t4 = machine_edx;
        eax = t3;
        edx = t4;
    }
    *out_edx = edx;
    return;
}
