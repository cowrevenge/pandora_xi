/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10192ed0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FsCSKTools_OnInitialUpdatePrimitive_10192ed0.h"
#include "CTkMenuCtrlData_DisableDrawButton_101192b0.h"
#include "CTkMenuCtrlData_RePosition_10119110.h"

void FsCSKTools_OnInitialUpdatePrimitive(unsigned char *self, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t *out_eax, uint32_t *out_edi, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    if (xi_ld32(self + (8)) == 0u)
    {
        eax = xi_ld32(self + (8));
        edx = in_edx;
    }
    else
    {
        eax = xi_ld32(self + (8));
        edx = in_edx;
        esi = 1u;
L_10192ee0: ;
        *out_edi = (uint32_t)(uintptr_t)(self);
        *out_eax = eax;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-8)));
        t1 = (CTkMenuCtrlData_DisableDrawButton(XI_CAST(unsigned char *, xi_ld32(self + (8))), esi, 0u, edx, (uint32_t *)(uintptr_t)(out_edx)), 0u);
        t2 = (*out_edx);
        if ((int32_t)(esi + 1u) < 13)
        {
            eax = t1;
            edx = t2;
            esi = esi + 1u;
            goto L_10192ee0;
        }
        edx = t2;
        if (xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1066269cu))) + (44)) == 0u)
        {
            eax = (XI_GLOBAL(uint32_t, 0x1066269cu));
        }
        else
        {
            eax = (XI_GLOBAL(uint32_t, 0x1066269cu));
            ecx = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1066269cu))) + (44));
            t3 = xi_ld32(XI_PTR(unsigned char *, eax) + (40));
            *out_edx = t3;
            xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-4)));
            t4 = (CTkMenuCtrlData_RePosition(0u, XI_CAST(unsigned char *, xi_ld32(self + (8))), t3, ecx, eax, in_ebp, in_ebx, (uint32_t)(uintptr_t)(xi_ld32(self + (8))), in_edi, (*out_edx), esi, eax, in_edi, (*out_edx), esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
            t5 = (*out_edx);
            eax = t4;
            edx = t5;
        }
    }
    *out_edi = in_edi;
    *out_edx = edx;
    return;
}
