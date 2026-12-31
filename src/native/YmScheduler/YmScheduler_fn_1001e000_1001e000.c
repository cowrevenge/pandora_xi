/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1001e000.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YmScheduler_fn_1001e000_1001e000.h"
#include "CMoBpRes_wraps_FindByName_1003ae80.h"
#include "TexObj_Release_100399d0.h"
#include "YmScheduler_fn_1001e070_1001e070.h"

uint32_t YmScheduler_fn_1001e000(struct YmScheduler *self, uint32_t in_edx, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_ecx = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x1cu;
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
    xi_st32(pnx_sp0 + (-20), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-24), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-16))));
    *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-16));
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src + 0x20u);
    t1 = (YmScheduler_fn_1001e070(XI_PTRP(struct YmScheduler *, self), (uint32_t)(pnx_sp0_src + (uint32_t)(-16))), 0u);
    t2 = (*out_edx);
    xi_st32(pnx_sp0 + (-24), (uint32_t)(uintptr_t)(self));
    xi_st32(pnx_sp0 + (-28), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-16))));
    *out_edx = t2;
    t3 = (CMoBpRes_wraps_FindByName((XI_GLOBAL(uint32_t, 0x1047b970u)), (uint32_t)(pnx_sp0_src + (uint32_t)(-16)), out_eax, &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t4 = (*out_edx);
    if (t3 == 0u)
    {
        eax = t3;
        edx = t4;
    }
    else
    {
        eax = t3;
        edx = t4;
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
            t5 = TexObj_Release(XI_CAST(unsigned char *, eax), (pnx_sp0_src - 0x14u), &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx));
            t6 = (*out_edx);
            eax = t5;
            edx = t6;
        }
    }
    *out_edx = edx;
    return eax;
}
