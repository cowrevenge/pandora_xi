/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101af0f0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FsSkb_OnDestroyPrimitive_101af0f0.h"
#include "CTkMenuCtrlData_EnableDrawButton_101192e0.h"
#include "operator_delete_10311bf0.h"

void FsSkb_OnDestroyPrimitive(unsigned char *self, uint32_t in_edi, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t15;
    uint32_t t16;
    uint32_t t17;
    uint32_t t18;
    uint32_t t19;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    if (xi_ld32(self + (8)) == 0u)
    {
        eax = xi_ld32(self + (8));
        edx = in_edx;
    }
    else
    {
        eax = xi_ld32(self + (8));
        edx = in_edx;
        edi = 8u;
L_101af104: ;
        *out_edi = edi;
        *out_eax = eax;
        *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
        t1 = (CTkMenuCtrlData_EnableDrawButton((uint32_t)(uintptr_t)(xi_ld32(self + (8))), edi, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx)), 0u);
        t2 = (*out_edx);
        if ((int32_t)(edi + 1u) < 83)
        {
            eax = t1;
            edx = t2;
            edi = edi + 1u;
            goto L_101af104;
        }
        edx = t2;
        if (xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10456a28u))) + (8)) != 0u)
        {
            ecx = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10456a28u))) + (8));
        }
        else
        {
            eax = (XI_GLOBAL(uint32_t, 0x10456a28u));
            *out_edi = in_edi;
            *out_eax = eax;
            *out_edx = edx;
            pnx_esp = pnx_sp0_src - 0x8u;
            t3 = (CTkMenuCtrlData_EnableDrawButton((uint32_t)(uintptr_t)(xi_ld32(self + (8))), 4u, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx)), 0u);
            t4 = (*out_edx);
            *out_edi = in_edi;
            *out_edx = t4;
            t5 = (CTkMenuCtrlData_EnableDrawButton((uint32_t)(uintptr_t)(xi_ld32(self + (8))), 0x55u, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx)), 0u);
            t6 = (*out_edx);
            *out_edi = in_edi;
            *out_edx = t6;
            t7 = (CTkMenuCtrlData_EnableDrawButton((uint32_t)(uintptr_t)(xi_ld32(self + (8))), 0x56u, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx)), 0u);
            t8 = (*out_edx);
            *out_edi = in_edi;
            *out_edx = t8;
            t9 = (CTkMenuCtrlData_EnableDrawButton((uint32_t)(uintptr_t)(xi_ld32(self + (8))), 0x57u, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx)), 0u);
            t10 = (*out_edx);
            *out_edi = in_edi;
            *out_edx = t10;
            t11 = (CTkMenuCtrlData_EnableDrawButton((uint32_t)(uintptr_t)(xi_ld32(self + (8))), 1u, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx)), 0u);
            t12 = (*out_edx);
            *out_edi = in_edi;
            *out_edx = t12;
            t13 = (CTkMenuCtrlData_EnableDrawButton((uint32_t)(uintptr_t)(xi_ld32(self + (8))), 2u, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx)), 0u);
            t14 = (*out_edx);
            *out_edi = in_edi;
            *out_edx = t14;
            t15 = xi_ld32(self + (8));
            *out_eax = (CTkMenuCtrlData_EnableDrawButton(t15, 3u, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx)), 0u);
            t16 = (*out_ecx);
            t17 = (*out_edx);
            ecx = t16;
            edx = t17;
        }
        if (xi_ld32(self + (48)) == 0u)
        {
            eax = xi_ld32(self + (48));
        }
        else
        {
            eax = xi_ld32(self + (48));
            *out_eax = eax - 4u;
            pnx_esp = pnx_sp0_src - 0x4u;
            t18 = operator_delete(eax - 4u, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx));
            t19 = (*out_edx);
            eax = t18;
            edx = t19;
        }
        xi_st32(self + (48), (uint32_t)(0u));
    }
    *out_edi = in_edi;
    *out_edx = edx;
    return;
}
