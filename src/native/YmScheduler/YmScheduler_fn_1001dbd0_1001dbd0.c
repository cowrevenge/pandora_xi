/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1001dbd0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YmScheduler_fn_1001dbd0_1001dbd0.h"
#include "TexMgr_FindByName_1003aea0.h"
#include "TexObj_Release_100399d0.h"
#include "Util_Copy16Bytes_10039810.h"

uint32_t YmScheduler_fn_1001dbd0(struct YmScheduler *self, uint32_t in_edx, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_edx)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_callee_eax = 0u;
    uint32_t reg_ecx = (uint32_t)(uintptr_t)(self);
    uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;

    xi_st32(pnx_sp0 + (-20), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-24), (uint32_t)((uint32_t)(uintptr_t)(self) + 0x31u));
    Util_Copy16Bytes(XI_CAST(unsigned char *, (uint32_t)(pnx_sp0_src + (uint32_t)(-16))), (uint32_t)(uintptr_t)(self) + 0x31u, in_edx, &reg_ecx, out_edx);
    t1 = (*out_edx);
    xi_st32(pnx_sp0 + (-24), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-28), (uint32_t)((uint32_t)(uintptr_t)(self)));
    xi_st32(pnx_sp0 + (-32), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-16))));
    *out_edx = t1;
    { pnx_callee_eax = (*out_eax); reg_ecx = (XI_GLOBAL(uint32_t, 0x1047b970u)); t2 = (TexMgr_FindByName((uint32_t)(pnx_sp0_src + (uint32_t)(-16)), (uint32_t)(uintptr_t)(self), 0u, &pnx_callee_eax, &reg_ecx, out_edx), pnx_callee_eax); }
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
        if (xi_ld32(XI_PTR(unsigned char *, eax + 4u)) != 0u)
        {
            ecx = xi_ld32(XI_PTR(unsigned char *, eax + 4u));
            xi_st32(XI_PTR(unsigned char *, eax + 4u), (uint32_t)(ecx - 1u));
        }
        if (xi_ld32(XI_PTR(unsigned char *, eax + 4u)) == 0u)
        {
            *out_eax = eax;
            *out_edx = edx;
            t4 = TexObj_Release(XI_CAST(unsigned char *, eax), (pnx_sp0_src - 0x14u), &reg_ecx, out_edx);
            t5 = (*out_edx);
            eax = t4;
            edx = t5;
        }
    }
    *out_edx = edx;
    return eax;
}
