/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10288bd0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "sqmdDMBResolveMatrices_10288bd0.h"
#include "SqmdDMB_TraceDelta_10288680.h"
#include "fn_10314d95_10314d95.h"

void sqmdDMBResolveMatrices(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t in_eax, uint32_t in_ecx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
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
        xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-8)));
        t1 = (SqmdDMB_TraceDelta(arg2, &pnx_callee_eax), 0u);
        t2 = in_ecx;
        t3 = in_edx;
        *out_ecx = t2;
        xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-4)));
        fn_10314d95(XI_CAST(unsigned char *, in_ecx), t3, 0x103b9134u, in_eax, 0u, in_ecx, edi, t3, 0u, t3, &pnx_callee_ecx, &pnx_callee_edx);
        t4 = in_ecx;
        t5 = in_edx;
        ecx = t4;
        edx = t5;
    }
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (0)));
    t6 = ((uint32_t (*)(uint32_t, uint32_t, uint32_t))(uintptr_t)0x102886a0u)(arg2, in_edi, in_esi);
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
