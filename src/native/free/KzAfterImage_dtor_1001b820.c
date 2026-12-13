/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1001b820.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "KzAfterImage_dtor_1001b820.h"
#include "ActorHandle_Destructor_100814e0.h"
#include "CMoResource_ReleaseChain_10071ec0.h"
#include "CMoTask_Destructor_100747c0.h"
#include "CMoTask_unlink_from_list_10055250.h"
#include "YmResource_fn_10071050_10071050.h"

void KzAfterImage_dtor(unsigned char *self, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_edx, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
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
    xi_st32(self + (0), (uint32_t)(0x1032a308u));
    if (xi_ld32(self + (5312)) == 0u)
    {
        eax = xi_ld32(self + (5312));
        edx = in_edx;
    }
    else
    {
        eax = xi_ld32(self + (5312));
        if (xi_ld32(XI_PTR(unsigned char *, eax) + (0)) == 0u)
        {
            edx = in_edx;
        }
        else
        {
            *out_eax = eax;
            *out_edx = in_edx;
            xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-8)));
            t1 = (CMoResource_ReleaseChain(0u, XI_CAST(unsigned char *, xi_ld32(XI_PTR(unsigned char *, eax) + (0))), eax, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, eax) + (0))), in_edi, edx, in_esi, edx, in_esi, &pnx_callee_eax, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi), 0u);
            t2 = machine_edx;
            *out_edx = t2;
    t3 = (uint32_t)(uintptr_t)((YmResource_fn_10071050(eax, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x14c0u), 0u, edx, 0u), 0u));
            t4 = machine_edx;
            eax = t3;
            edx = t4;
        }
    }
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
    t5 = (uint32_t)(uintptr_t)((CMoTask_unlink_from_list((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x1530u)), 0u));
    t6 = machine_edx;
    *out_edx = t6;
    t7 = (uint32_t)(uintptr_t)((ActorHandle_Destructor((uint32_t *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x34u)), 0u));
    t8 = machine_edx;
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (0)));
    *out_edx = t8;
    CMoTask_Destructor((uint32_t)(uintptr_t)(self), t7, t8); return;
    return;
}
