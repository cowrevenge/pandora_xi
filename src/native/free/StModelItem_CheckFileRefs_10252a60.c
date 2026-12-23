/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10252a60.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "StModelItem_CheckFileRefs_10252a60.h"
#include "XiFileManager_fn_101c4a30_101c4a30.h"

uint32_t StModelItem_CheckFileRefs(uint32_t pnx_entry, uint32_t arg1, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_edi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_ecx = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x8u;
uint32_t eax;
    uint32_t edi;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    ;
    switch (pnx_entry)
    {
    case 0x10252a6au: eax = (*out_eax); in_edx = (*out_edx); in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10252a6a;
    case 0x10252a71u: eax = (*out_eax); in_edx = (*out_edx); in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10252a71;
    case 0x10252a85u: eax = (*out_eax); edx = (*out_edx); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10252a85;
    case 0x10252a8bu: eax = (*out_eax); edx = (*out_edx); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10252a8b;
    case 0x10252a9cu: eax = (*out_eax); edx = (*out_edx); in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10252a9c;
    case 0x10252aa2u: eax = (*out_eax); edx = (*out_edx); in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10252aa2;
    default: break;
    }
E_10252a60:
    if (xi_ld8(XI_PTR(unsigned char *, arg1) + (0)) & 1u)
    {
E_10252a6a:
        if ((int32_t)xi_ld32(XI_PTR(unsigned char *, arg1) + (4)) >= 0)
        {
            eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (4));
E_10252a71:
            *out_eax = eax;
            *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);
            t1 = (XiFileManager_fn_101c4a30(eax, (pnx_esp - 0x8u), &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx)), 0u);
            t2 = (*out_edx);
            if ((uint8_t)t1 == 0u)
            {
                edx = t2;
                edi = eax + 1u;
                eax = t1;
            }
            else
            {
                edx = t2;
                edi = eax + 1u;
E_10252a85:
                t3 = (xi_ld32(XI_PTR(unsigned char *, arg1) + (0)) & 0xffffff00u) | (uint8_t)(xi_ld32(XI_PTR(unsigned char *, arg1) + (0)) | 0x10u);
                xi_st32(XI_PTR(unsigned char *, arg1) + (0), (uint32_t)(t3));
                eax = t3;
            }
E_10252a8b:
            *out_eax = eax;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);
            t4 = (XiFileManager_fn_101c4a30(eax, (pnx_esp - 0x8u), &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx)), 0u);
            if ((uint8_t)t4 != 0u)
            {
E_10252a9c:
                t5 = (xi_ld32(XI_PTR(unsigned char *, arg1) + (0)) & 0xffffff00u) | (uint8_t)(xi_ld32(XI_PTR(unsigned char *, arg1) + (0)) | 0x10u);
                xi_st32(XI_PTR(unsigned char *, arg1) + (0), (uint32_t)(t5));
            }
        }
    }
E_10252aa2:
    *out_esi = in_esi;
    *out_edi = in_edi;
    return 0u;
    return eax;
}
