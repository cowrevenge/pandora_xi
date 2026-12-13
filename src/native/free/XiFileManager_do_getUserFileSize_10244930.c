/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10244930.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiFileManager_do_getUserFileSize_10244930.h"
#include "XiFileManager_getUserFileSize_101c4b60.h"
#include "operator_delete_10311bf0.h"

uint32_t XiFileManager_do_getUserFileSize(uint32_t arg1, uint32_t arg2, uint32_t in_ecx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_edx, uint32_t *out_eax, uint32_t *out_edx)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t esi;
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
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-16)));
    t3 = (XiFileManager_getUserFileSize(eax, t2, edx), 0u);
    t4 = in_ecx;
    t5 = machine_edx;
    *out_edx = t5;
    xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-8)));
    t6 = ((uint32_t (*)(uint32_t, uint32_t, uint32_t))(uintptr_t)0x10311bfbu)(t3, in_edi, in_esi);
    t7 = machine_edx;
    t8 = xi_ld32(XI_PTR(unsigned char *, arg2) + (8));
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-16)));
    t9 = ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))(uintptr_t)0x101c4790u)(arg1, t6, t3, 0u, t8);
    t10 = xi_ld32(XI_PTR(unsigned char *, arg2) + (20));
    *out_edx = t10;
    t11 = xi_ld32(XI_PTR(unsigned char *, arg2) + (12));
    t12 = ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t))(uintptr_t)0x10211990u)(t6, t3, t10, arg1);
    t13 = in_ecx;
    t14 = machine_edx;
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
        xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-16)));
        t15 = operator_delete(esi, eax);
        t16 = machine_edx;
        eax = t15;
        edx = t16;
    }
    *out_edx = edx;
    return (eax & 0xffffff00u) | 1u;
    return eax;
}
