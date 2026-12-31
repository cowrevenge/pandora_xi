/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1021c2e0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "KmItem_fn_1021c2e0_1021c2e0.h"
#include "FaqHelp_AppendEntry_1021c5b0.h"
#include "FaqHelp_RemoveByKey_1021c680.h"
#include "FaqHelp_Reset_1021d270.h"
#include "FaqHelp_SetId_1021d380.h"

uint32_t KmItem_fn_1021c2e0(struct KmItem *self, uint32_t arg1, uint32_t arg2, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_edx = 0u;

    uint32_t pnx_callee_eax = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    if (xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + (uint8_t)arg2 * 0x18u + 0x80u)) == 0u)
    {
        edx = in_edx;
    }
    else
    {
        *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
        (FaqHelp_Reset(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)(self) + (uint8_t)arg2 * 0x18u + 0x6cu), (uint32_t)(((uint32_t)(uintptr_t)(self)) + (uint8_t)arg2 * 0x18u + 0x6cu), &pnx_callee_eax, &pnx_callee_edx), pnx_callee_eax);
        t1 = (*out_edx);
        *out_edx = t1;
        FaqHelp_RemoveByKey(XI_PTRP(unsigned char *, self), arg2, (pnx_sp0_src - 0x18u), arg2, (uint32_t *)(uintptr_t)(out_edx));
        t2 = (*out_edx);
        edx = t2;
    }
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x10u;
    FaqHelp_AppendEntry(XI_CAST(unsigned char *, (uint32_t)(((uint32_t)(uintptr_t)(self)))), arg1, 0u, 0u, (pnx_esp - 0x10u), arg2, (uint32_t *)(uintptr_t)(out_edx));
    t3 = (*out_ecx);
    t4 = (*out_edx);
    t5 = (t3 & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, arg1) + (0));
    *out_edx = t4;
    t6 = (FaqHelp_SetId((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + (uint8_t)arg2 * 0x18u + 0x6cu), t5, arg2, (pnx_esp - 0xcu), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_edx)), pnx_callee_eax);
    t7 = (*out_edx);
    if ((uint8_t)t6 == 1u)
    {
        eax = t6;
        edx = t7;
    }
    else
    {
        eax = t6;
        edx = t7;
        if (xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + (uint8_t)arg2 * 0x18u + 0x80u)) == 0u)
        {
            *out_edx = edx;
            pnx_esp = pnx_sp0_src - 0x10u;
            t8 = FaqHelp_RemoveByKey(XI_PTRP(unsigned char *, self), arg2, (pnx_esp - 0x8u), arg2, (uint32_t *)(uintptr_t)(out_edx));
            t9 = (*out_edx);
            eax = t8;
            edx = t9;
        }
    }
    *out_edx = edx;
    return (eax & 0xffffff00u) | 1u;
    return eax;
}
