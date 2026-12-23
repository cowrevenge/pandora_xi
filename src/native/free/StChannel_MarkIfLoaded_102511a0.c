/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102511a0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "StChannel_MarkIfLoaded_102511a0.h"
#include "XiFileManager_fn_101c4a30_101c4a30.h"

uint32_t StChannel_MarkIfLoaded(uint32_t pnx_entry, uint32_t arg1, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_esi)
{
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x4u;
uint32_t eax;
    uint32_t t1;
    uint32_t t2;
    ;
    switch (pnx_entry)
    {
    case 0x102511aau: eax = (*out_eax); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_102511aa;
    case 0x102511b1u: eax = (*out_eax); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_102511b1;
    case 0x102511c1u: eax = (*out_eax); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_102511c1;
    case 0x102511c7u: eax = (*out_eax); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_102511c7;
    default: break;
    }
E_102511a0:
    if (xi_ld8(XI_PTR(unsigned char *, arg1) + (0)) & 1u)
    {
E_102511aa:
        if ((int32_t)xi_ld32(XI_PTR(unsigned char *, arg1) + (4)) >= 0)
        {
            eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (4));
E_102511b1:
            *out_eax = eax;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
            t1 = (XiFileManager_fn_101c4a30(eax, (pnx_esp - 0x8u), &pnx_callee_ecx, &pnx_callee_edx), 0u);
            if ((uint8_t)t1 != 0u)
            {
E_102511c1:
                t2 = (xi_ld32(XI_PTR(unsigned char *, arg1) + (0)) & 0xffffff00u) | (uint8_t)(xi_ld32(XI_PTR(unsigned char *, arg1) + (0)) | 0x20u);
                xi_st32(XI_PTR(unsigned char *, arg1) + (0), (uint32_t)(t2));
            }
        }
    }
E_102511c7:
    *out_esi = in_esi;
    return 0u;
    return eax;
}
