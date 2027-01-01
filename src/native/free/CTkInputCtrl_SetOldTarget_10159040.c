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
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    uint32_t reg_ebp = 0u;
    uint32_t reg_ebx = 0u;
    uint32_t reg_ecx = (uint32_t)(uintptr_t)(self);
    uint32_t reg_edi = 0u;
    uint32_t reg_esi = 0u;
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

    if (xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x52u)) != 1u)
    {
        eax = in_eax;
    }
    else
    {
        *out_edx = in_edx;
        t1 = CKaTarget_GetTargetActor(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x28u), (*out_edx), out_edx);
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
            t3 = CTkInputCtrl_SetTarget_P10CTkXiActorc(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self)), eax, 0u, reg_ebp, reg_ebx, reg_edi, edx, reg_esi, (pnx_sp0_src - 0x18u), 0u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &reg_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
            t4 = (*out_edx);
            *out_edx = t4;
            t5 = CKaTarget_ClearTarget(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)(self) + 0x28u));
            t6 = (*out_edx);
            eax = t5;
            edx = t6;
        }
        if ((xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x5cu)) & 0xcu) == 0u)
        {
            eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x5cu));
            loc_8 = 0u;
        }
        else
        {
            eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x5cu));
            loc_8 = 1u;
        }
        CTkInputCtrl_FreeNotice(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self)), loc_8, (*out_edx), (pnx_sp0_src - 0xcu), &reg_ecx, out_edx);
        t7 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x5cu));
        xi_st8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x52u), (uint8_t)(0u));
        t8 = (t7 & 0xffffff00u) | (t7 & 0xf3u);
        xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x5cu), (uint32_t)(t8));
        eax = t8;
    }
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x60u), (uint32_t)(0xffffffffu));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x64u), (uint32_t)(0u));
    return eax;
}
