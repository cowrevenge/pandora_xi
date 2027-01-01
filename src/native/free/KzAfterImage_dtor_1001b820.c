/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1001b820.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "KzAfterImage_dtor_1001b820.h"
#include "ActorHandle_Destructor_100814e0.h"
#include "CMoResource_ReleaseChain_10071ec0.h"
#include "CMoTask_Destructor_100747c0.h"
#include "CMoTask_unlink_from_list_10055250.h"
#include "YmResource_fn_10071050_10071050.h"

void KzAfterImage_dtor(unsigned char *self, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    uint32_t reg_ecx = (uint32_t)(uintptr_t)(self);
    uint32_t reg_edi = in_edi;
    uint32_t reg_esi = in_esi;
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

    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self)), (uint32_t)(0x1032a308u));
    if (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x14c0u)) == 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x14c0u));
        edx = in_edx;
    }
    else
    {
        eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x14c0u));
        if (xi_ld32(XI_PTR(unsigned char *, eax)) == 0u)
        {
            edx = in_edx;
        }
        else
        {
            *out_eax = eax;
            *out_edx = in_edx;
            { pnx_callee_eax = (*out_eax); t1 = CMoResource_ReleaseChain(0u, XI_CAST(unsigned char *, xi_ld32(XI_PTR(unsigned char *, eax))), reg_edi, (*out_edx), reg_esi, reg_esi, (pnx_sp0_src - 0xcu), &pnx_callee_eax, &reg_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi); }
            t2 = (*out_edx);
            *out_edx = t2;
            { reg_ecx = (uint32_t)(uintptr_t)(self) + 0x14c0u; t3 = YmResource_fn_10071050((*out_eax), reg_edi, reg_esi, (pnx_sp0_src - 0xcu), &reg_ecx, out_edx); }
            t4 = (*out_edx);
            eax = t3;
            edx = t4;
        }
    }
    *out_eax = eax;
    *out_edx = edx;
    t5 = CMoTask_unlink_from_list((uint32_t)(uintptr_t)(self) + 0x1530u);
    t6 = (*out_edx);
    *out_edx = t6;
    t7 = ActorHandle_Destructor(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)(self) + 0x34u));
    t8 = (*out_edx);
    *out_edx = t8;
    { *out_edx = t8; *out_eax = CMoTask_Destructor((uint32_t)(uintptr_t)(self), t7, (pnx_sp0_src - 0x0u), out_edx); }
    return;
}
