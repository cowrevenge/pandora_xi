/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10192ed0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FsCSKTools_OnInitialUpdatePrimitive_10192ed0.h"
#include "CTkMenuCtrlData_DisableDrawButton_101192b0.h"
#include "CTkMenuCtrlData_RePosition_10119110.h"

uint32_t FsCSKTools_OnInitialUpdatePrimitive(unsigned char *self, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_edi, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    uint32_t reg_ebp = in_ebp;
    uint32_t reg_ebx = in_ebx;
    uint32_t reg_ecx = (uint32_t)(uintptr_t)(self);
    uint32_t reg_esi = 0u;
    uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;

    if (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u)) == 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u));
        edx = in_edx;
    }
    else
    {
        eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u));
        edx = in_edx;
        esi = 1u;
L_10192ee0: ;
        *out_edi = (uint32_t)(uintptr_t)(self);
        *out_eax = eax;
        *out_edx = edx;
        t1 = CTkMenuCtrlData_DisableDrawButton(XI_CAST(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u))), esi, 0u, (*out_edx), (pnx_sp0_src - 0x14u), out_edx);
        t2 = (*out_edx);
        if ((int32_t)(esi + 1u) < 13)
        {
            eax = t1;
            edx = t2;
            esi = esi + 1u;
            goto L_10192ee0;
        }
        edx = t2;
        if (xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1066269cu)) + 0x2cu)) == 0u)
        {
            eax = (XI_GLOBAL(uint32_t, 0x1066269cu));
        }
        else
        {
            eax = (XI_GLOBAL(uint32_t, 0x1066269cu));
            ecx = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1066269cu)) + 0x2cu));
            t3 = xi_ld32(XI_PTR(unsigned char *, eax + 0x28u));
            *out_edx = t3;
            t4 = CTkMenuCtrlData_RePosition(0u, XI_CAST(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u))), t3, ecx, eax, reg_ebp, reg_ebx, (*out_edi), (*out_edx), reg_esi, (*out_edi), reg_esi, (pnx_sp0_src - 0x10u), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &reg_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
            t5 = (*out_edx);
            eax = t4;
            edx = t5;
        }
    }
    *out_edi = in_edi;
    *out_edx = edx;
    return eax;
}
