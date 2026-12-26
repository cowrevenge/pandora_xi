/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102886a0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "sqmdDMBAlignMem_102886a0.h"
#include "SqmdDMB_TraceDelta_10288680.h"
#include "fn_10314d95_10314d95.h"

uint32_t sqmdDMBAlignMem(unsigned char *self, uint32_t arg1, uint32_t in_eax, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    if ((arg1 & 0xfu) == 0u)
    {
        edi = arg1;
    }
    else
    {
        if ((XI_GLOBAL(uint32_t, 0x109a2788u)) == 0u)
        {
            esi = 0x10u - (arg1 & 0xfu);
        }
        else
        {
            edx = (XI_GLOBAL(uint32_t, 0x109a2788u));
            t1 = 0x10u - (arg1 & 0xfu);
            *out_ecx = (uint32_t)(uintptr_t)(self);
            *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
            t2 = (SqmdDMB_TraceDelta(arg1, &pnx_callee_eax), pnx_callee_eax);
            t3 = (*out_ecx);
            t4 = (*out_edx);
            pnx_esp = pnx_sp0_src - 0xcu;
            fn_10314d95(XI_CAST(unsigned char *, (*out_ecx)), t4, 0x103b8ec8u, 0u, edi, t4, esi, (pnx_esp - 0x18u), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
            esi = t1;
        }
        if (esi == 0u)
        {
            edi = arg1;
        }
        else
        {
            edi = arg1 + esi;
        }
    }
    return edi;
    return 0u;
}
