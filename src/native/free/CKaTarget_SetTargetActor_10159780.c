/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10159780.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CKaTarget_SetTargetActor_10159780.h"
#include "CKaTarget_CheckValidTarget_10159de0.h"
#include "CKaTarget_ClearTarget_10159740.h"

void CKaTarget_SetTargetActor(unsigned char *self, uint32_t in_eax, uint32_t in_ecx, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
    t1 = (uint32_t)(uintptr_t)((CKaTarget_CheckValidTarget((uint32_t)(uintptr_t)(self), in_eax, (uint32_t)(uintptr_t)(self), in_edx, &pnx_callee_eax), 0u));
    t2 = in_ecx;
    t3 = machine_edx;
    if (t1 == 0u)
    {
        eax = t1;
        edx = t3;
        goto L_101597ae;
    }
    eax = t1;
    ecx = t2;
    if (xi_ld8(self + (33)) == 0u)
    {
        t4 = xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld32(XI_PTR(unsigned char *, eax) + (0)) * 4u));
        t5 = xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld32(XI_PTR(unsigned char *, eax) + (0)) * 4u));
        xi_st32(self + (8), (uint32_t)(t4));
        if (t5 == 0u)
        {
            eax = t4;
        }
        else
        {
            eax = t4;
            t6 = xi_ld32(XI_PTR(unsigned char *, eax) + (160));
            xi_st32(self + (12), (uint32_t)(t6));
        }
    }
    return;
L_101597ae: ;
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (0)));
    *out_edx = edx;
    CKaTarget_ClearTarget((uint32_t *)(uintptr_t)(uintptr_t)(self)); return;
}
