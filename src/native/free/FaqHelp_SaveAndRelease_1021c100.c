/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1021c100.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FaqHelp_SaveAndRelease_1021c100.h"
#include "KmItem_KmItem_save_user_data_1021bdb0.h"
#include "KmItem_Save_1021bcc0.h"
#include "operator_delete_10311bf0.h"

uint32_t FaqHelp_SaveAndRelease(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t in_eax, uint32_t in_ebx, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t reg_ebp = 0u;
    uint32_t reg_edi = 0u;
    uint32_t reg_esi = 0u;
    uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;

    if (xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 4u)) == 0u)
    {
        eax = (in_eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 4u));
    }
    else
    {
        if (arg1 == 0u)
        {
            ecx = (uint32_t)(uintptr_t)(self);
            edx = in_edx;
        }
        else
        {
            *out_edx = in_edx;
            KmItem_Save(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self)), arg1, 0u, 0u, 0u, reg_ebp, (*out_ebx), reg_edi, reg_esi, 0u, 0u, 0u, 0u, (pnx_sp0_src - 0xcu), &pnx_callee_eax, out_edx);
            t1 = (*out_ecx);
            t2 = (*out_edx);
            ecx = t1;
            edx = t2;
        }
        if (arg2 != 0u)
        {
            *out_ebx = (uint32_t)(uintptr_t)(self);
            KmItem_KmItem_save_user_data(XI_CAST(struct KmItem *, (uint32_t)(uintptr_t)(self)), arg2, 0u, 0u, 0u, (*out_ebx), reg_edi, edx, reg_esi, 0u, 0u, 0u, 0u, (pnx_sp0_src - 0xcu), out_edx);
            t3 = (*out_ecx);
            t4 = (*out_edx);
            ecx = t3;
            edx = t4;
        }
        esi = (uint32_t)(uintptr_t)(self) + 0x1224u;
        edi = 0x51u;
L_1021c135: ;
        if (xi_ld32(XI_PTR(unsigned char *, esi)) == 0u)
        {
            eax = xi_ld32(XI_PTR(unsigned char *, esi));
        }
        else
        {
            eax = xi_ld32(XI_PTR(unsigned char *, esi));
            *out_eax = eax;
            t5 = operator_delete(eax, (pnx_sp0_src - 0x14u), &pnx_callee_eax, out_ecx);
            t6 = (*out_ecx);
            t7 = (*out_edx);
            xi_st32(XI_PTR(unsigned char *, esi), (uint32_t)(0u));
            eax = t5;
            ecx = t6;
            edx = t7;
        }
        if (edi != 1u)
        {
            esi = esi + 4u;
            edi = edi - 1u;
            goto L_1021c135;
        }
        xi_st8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 4u), (uint8_t)(0u));
    }
    *out_ebx = in_ebx;
    return (eax & 0xffffff00u) | 1u;
}
