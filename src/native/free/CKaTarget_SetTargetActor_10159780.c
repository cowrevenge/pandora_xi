/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10159780.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CKaTarget_SetTargetActor_10159780.h"
#include "CKaTarget_CheckValidTarget_10159de0.h"
#include "CKaTarget_ClearTarget_10159740.h"

uint32_t CKaTarget_SetTargetActor(unsigned char *self, uint32_t in_eax, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;

    { pnx_callee_eax = in_eax; *out_edx = in_edx; t1 = (CKaTarget_CheckValidTarget((uint32_t)(uintptr_t)(self), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
    t2 = (*out_ecx);
    t3 = (*out_edx);
    if (t1 == 0u)
    {
        eax = t1;
        edx = t3;
        goto L_101597ae;
    }
    eax = t1;
    ecx = t2;
    if (xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x21u)) == 0u)
    {
        t4 = xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld32(XI_PTR(unsigned char *, eax)) * 4u));
        t5 = xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld32(XI_PTR(unsigned char *, eax)) * 4u));
        xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u), (uint32_t)(t4));
        if (t5 == 0u)
        {
            eax = t4;
        }
        else
        {
            eax = t4;
            t6 = xi_ld32(XI_PTR(unsigned char *, eax + 0xa0u));
            xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xcu), (uint32_t)(t6));
        }
    }
    return eax;
L_101597ae: ;
    *out_edx = edx;
    return CKaTarget_ClearTarget(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)(self)));
}
