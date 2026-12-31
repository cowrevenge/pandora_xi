/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10159040.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkInputCtrl_SetOldTarget_10159040.h"
#include "CKaTarget_ClearTarget_10159740.h"
#include "CKaTarget_GetTargetActor_101598a0.h"
#include "CTkInputCtrl_FreeNotice_10157660.h"
#include "CTkInputCtrl_SetTarget_P10CTkXiActorc_10157b40.h"

uint32_t CTkInputCtrl_SetOldTarget(unsigned char *self, uint32_t in_eax, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t edx;
    uint32_t loc_8;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    if (xi_ld8(self + (82)) != 1u)
    {
        eax = in_eax;
    }
    else
    {
        *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t1 = (uint32_t)(uintptr_t)(CKaTarget_GetTargetActor((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x28u), (*out_edx), (uint32_t *)(uintptr_t)(out_edx)));
        t2 = (*out_edx);
        if (t1 == 0u)
        {
            eax = t1;
            edx = t2;
        }
        else
        {
            eax = t1;
            edx = t2;
            pnx_esp = pnx_sp0_src - 0x8u;
    t3 = (uint32_t)(uintptr_t)(CTkInputCtrl_SetTarget_P10CTkXiActorc((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), eax, 0u, 0u, 0u, 0u, edx, 0u, (pnx_esp - 0x10u), 0u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi));
            t4 = (*out_edx);
            *out_edx = t4;
    t5 = (uint32_t)(uintptr_t)((CKaTarget_ClearTarget((uint32_t *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x28u)), 0u));
            t6 = (*out_edx);
            eax = t5;
            edx = t6;
        }
        if ((xi_ld8(self + (92)) & 0xcu) == 0u)
        {
            eax = (eax & 0xffffff00u) | xi_ld8(self + (92));
            loc_8 = 0u;
        }
        else
        {
            eax = (eax & 0xffffff00u) | xi_ld8(self + (92));
            loc_8 = 1u;
        }
        pnx_esp = pnx_sp0_src - 0x8u;
        (CTkInputCtrl_FreeNotice((unsigned char *)(uintptr_t)(uintptr_t)(self), loc_8, edx, (pnx_sp0_src - 0xcu), &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx)), 0u);
        t7 = xi_ld32(self + (92));
        xi_st8(self + (82), (uint8_t)(0u));
        t8 = (t7 & 0xffffff00u) | (t7 & 0xf3u);
        xi_st32(self + (92), (uint32_t)(t8));
        eax = t8;
    }
    xi_st32(self + (96), (uint32_t)(0xffffffffu));
    xi_st32(self + (100), (uint32_t)(0u));
    return eax;
}
