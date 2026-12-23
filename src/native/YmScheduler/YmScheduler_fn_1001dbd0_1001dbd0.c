/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1001dbd0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YmScheduler_fn_1001dbd0_1001dbd0.h"
#include "TexMgr_FindByName_1003aea0.h"
#include "TexObj_Release_100399d0.h"
#include "Util_Copy16Bytes_10039810.h"

void YmScheduler_fn_1001dbd0(struct YmScheduler *self, uint32_t in_edx, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x20u;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
;
    xi_st32(pnx_sp0 + (-20), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x31u));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src + 0x24u);
    Util_Copy16Bytes(XI_CAST(unsigned char *, in_edx), (uint32_t)(pnx_sp0_src + (uint32_t)(-16)), (uint32_t)(uintptr_t)(self + 0x31u), &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx));
    t1 = (*out_edx);
    xi_st32(pnx_sp0 + (-24), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(uintptr_t)(self));
    xi_st32(pnx_sp0 + (-32), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-16))));
    *out_edx = t1;
    t2 = (TexMgr_FindByName((XI_GLOBAL(uint32_t, 0x1047b970u)), (uint32_t)(pnx_sp0_src + (uint32_t)(-16)), (uint32_t)(uintptr_t)(self), &pnx_callee_eax, &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t3 = (*out_edx);
    if (t2 == 0u)
    {
        eax = t2;
        edx = t3;
    }
    else
    {
        eax = t2;
        edx = t3;
        if (xi_ld32(XI_PTR(unsigned char *, eax) + (4)) != 0u)
        {
            ecx = xi_ld32(XI_PTR(unsigned char *, eax) + (4));
            xi_st32(XI_PTR(unsigned char *, eax) + (4), (uint32_t)(ecx - 1u));
        }
        if (xi_ld32(XI_PTR(unsigned char *, eax) + (4)) == 0u)
        {
            *out_eax = eax;
            *out_edx = edx;
            pnx_esp = pnx_sp0_src - 0x14u;
            t4 = (TexObj_Release(XI_CAST(unsigned char *, eax), (pnx_esp - 0x4u), &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx)), 0u);
            t5 = (*out_edx);
            eax = t4;
            edx = t5;
        }
    }
    *out_edx = edx;
    return;
}
