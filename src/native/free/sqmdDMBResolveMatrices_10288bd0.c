/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10288bd0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "sqmdDMBResolveMatrices_10288bd0.h"
#include "SqmdDMB_TraceDelta_10288680.h"
#include "fn_10314d95_10314d95.h"
#include "sqmdDMBAlignMem_102886a0.h"

void sqmdDMBResolveMatrices(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t in_eax, uint32_t in_edi, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    if ((XI_GLOBAL(uint32_t, 0x109a2788u)) == 0u)
    {
    ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
        edx = (XI_GLOBAL(uint32_t, 0x109a2788u));
    }
    else
    {
        edx = (XI_GLOBAL(uint32_t, 0x109a2788u));
        *out_ecx = (uint32_t)(uintptr_t)(self);
        *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
        t1 = (SqmdDMB_TraceDelta(arg2, &pnx_callee_eax), pnx_callee_eax);
        t2 = (*out_ecx);
        t3 = (*out_edx);
        *out_ecx = t2;
        pnx_esp = pnx_sp0_src - 0x8u;
        fn_10314d95(XI_CAST(unsigned char *, (*out_ecx)), t3, 0x103b9134u, 0u, edi, t3, in_esi, (pnx_esp - 0x18u), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
        t4 = (*out_ecx);
        t5 = (*out_edx);
        ecx = t4;
        edx = t5;
    }
    pnx_esp = pnx_sp0_src - 0x4u;
    t6 = sqmdDMBAlignMem(XI_CAST(unsigned char *, (*out_ecx)), arg2, eax, in_esi, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t7 = xi_ld32(XI_PTR(unsigned char *, arg1) + (92));
    if ((int32_t)xi_ld32(XI_PTR(unsigned char *, arg1) + (92)) > (int32_t)xi_ld32(XI_PTR(unsigned char *, arg1) + (88)))
    {
        eax = t6;
        edi = t7;
    }
    else
    {
        eax = t6;
        edx = xi_ld32(XI_PTR(unsigned char *, arg1) + (88));
        edi = edx;
    }
    if ((int32_t)edi > 0)
    {
        edx = 0u;
L_10288c17: ;
        if (xi_ld32(XI_PTR(unsigned char *, edx * 4u + xi_ld32(XI_PTR(unsigned char *, arg1) + (80)))) == 0xefbeddbau)
        {
            ecx = edx * 4u + xi_ld32(XI_PTR(unsigned char *, arg1) + (80));
            xi_st32(XI_PTR(unsigned char *, ecx) + (0), (uint32_t)(eax));
            eax = eax + 0x40u;
        }
        if ((int32_t)(edx + 1u) < (int32_t)edi)
        {
            edx = edx + 1u;
            goto L_10288c17;
        }
    }
    return;
}
