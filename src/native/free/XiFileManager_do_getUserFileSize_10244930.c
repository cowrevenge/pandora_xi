/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10244930.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiFileManager_do_getUserFileSize_10244930.h"
#include "Allocator_Generic_10311bfb.h"
#include "TextInputFiles_FileMngSubmitPathKind1_101c4790.h"
#include "XiFileManager_getUserFileSize_101c4b60.h"
#include "YkZip_Close_10211990.h"
#include "operator_delete_10311bf0.h"

uint32_t XiFileManager_do_getUserFileSize(uint32_t arg1, uint32_t arg2, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_ebx = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax = (*out_eax);
    uint32_t ecx;
    uint32_t edx;
    uint32_t esi = in_esi;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t15;
    uint32_t t16;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    t1 = xi_ld32(XI_PTR(unsigned char *, arg2) + (8));
    *out_eax = t1;
    *out_edx = in_edx;
    t2 = (XI_GLOBAL(uint32_t, 0x10662dccu));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t3 = (XiFileManager_getUserFileSize(eax, (pnx_sp0_src - 0x1cu), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t4 = (*out_ecx);
    t5 = (*out_edx);
    *out_edx = t5;
    pnx_esp = pnx_sp0_src - 0x10u;
    t6 = Allocator_Generic(t3, pnx_esp, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx);
    t7 = (*out_edx);
    t8 = xi_ld32(XI_PTR(unsigned char *, arg2) + (8));
    pnx_esp = pnx_sp0_src - 0x8u;
    t9 = (TextInputFiles_FileMngSubmitPathKind1((XI_GLOBAL(uint32_t, 0x10662dccu)), arg1, arg1, t6, t3, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t10 = xi_ld32(XI_PTR(unsigned char *, arg2) + (20));
    *out_edx = t10;
    t11 = xi_ld32(XI_PTR(unsigned char *, arg2) + (12));
    t12 = (YkZip_Close(XI_CAST(unsigned char *, t11), arg1, t6, t3, t10, 0u, t9, 0u, 0u, in_edi, (*out_edx), esi, (pnx_sp0_src - 0x24u), out_eax, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t13 = (*out_ecx);
    t14 = (*out_edx);
    if (t6 == 0u)
    {
        eax = t12;
        edx = t14;
    }
    else
    {
        eax = t12;
        ecx = t13;
        edx = t14;
        esi = t6;
        *out_eax = eax;
        *out_edx = edx;
        pnx_esp = pnx_sp0_src - 0x10u;
        t15 = operator_delete(esi, (pnx_esp - 0x8u), out_eax, (uint32_t *)(uintptr_t)(out_ecx));
        t16 = (*out_edx);
        eax = t15;
        edx = t16;
    }
    *out_edx = edx;
    return (eax & 0xffffff00u) | 1u;
    return eax;
}
