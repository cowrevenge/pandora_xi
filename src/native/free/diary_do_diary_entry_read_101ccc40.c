/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101ccc40.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "diary_do_diary_entry_read_101ccc40.h"
#include "TextInputFiles_FileMngSubmitPathKind3_wrapper_101cc7f0.h"
#include "diary_entry_delete_101ccba0.h"
#include "diary_entry_read_101cc720.h"

uint32_t diary_do_diary_entry_read(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x64u;
uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
;
    xi_st32(pnx_sp0 + (-88), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-92), (uint32_t)(in_edi));
    xi_st32(pnx_sp0 + (-96), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-84))));
    xi_st32(pnx_sp0 + (-100), (uint32_t)(arg1));
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src + 0x68u);
    t1 = (uint32_t)(uintptr_t)(diary_entry_read(0u, (unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), arg1, (uint32_t)(pnx_sp0_src + (uint32_t)(-84)), in_ebp, in_ebx, in_edi, in_esi, in_esi, (pnx_sp0_src - 0x68u), &pnx_callee_eax, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi));
    t2 = (*out_edx);
    if (t1 != 0u)
    {
        eax = t1;
        edx = t2;
    }
    else
    {
        eax = t1;
        edx = t2;
        xi_st32(pnx_sp0 + (-96), (uint32_t)(eax));
        xi_st32(pnx_sp0 + (-100), (uint32_t)(arg2));
        *out_edx = edx;
        pnx_esp = pnx_sp0_src - 0x5cu;
    t3 = (uint32_t)(uintptr_t)(diary_entry_read(0u, (unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), arg2, eax, in_ebp, in_ebx, in_edi, in_esi, in_esi, (pnx_esp - 0xcu), &pnx_callee_eax, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi));
        t4 = (*out_edx);
        if (t3 != 0u)
        {
            eax = t3;
            edx = t4;
        }
        else
        {
            eax = t3;
            edx = t4;
            xi_st32(pnx_sp0 + (-96), (uint32_t)(eax));
            xi_st32(pnx_sp0 + (-100), (uint32_t)(eax));
            *out_edx = edx;
            pnx_esp = pnx_sp0_src - 0x5cu;
    t5 = (uint32_t)(uintptr_t)(TextInputFiles_FileMngSubmitPathKind3_wrapper((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), eax, eax, (pnx_esp - 0xcu), &pnx_callee_eax));
            t6 = (*out_edx);
            if (t5 != 0u)
            {
                eax = t5;
                edx = t6;
            }
            else
            {
                edx = t6;
                xi_st32(pnx_sp0 + (-96), (uint32_t)(arg1));
                *out_edx = edx;
                pnx_esp = pnx_sp0_src - 0x5cu;
                diary_entry_delete((unsigned char *)(uintptr_t)(uintptr_t)(self), arg1, 0u, 0u, 0u, in_edi, in_esi, (pnx_esp - 0x8u), &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx));
                t7 = (*out_edx);
                eax = 0u;
                edx = t7;
            }
        }
    }
    *out_edx = edx;
    return eax;
    return eax;
}
