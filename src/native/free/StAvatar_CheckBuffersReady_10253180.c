/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10253180.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "StAvatar_CheckBuffersReady_10253180.h"
#include "XiFileManager_fn_101c4a30_101c4a30.h"

uint32_t StAvatar_CheckBuffersReady(uint32_t arg1, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_ecx = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    if (xi_ld8(XI_PTR(unsigned char *, arg1) + (0)) & 1u)
    {
        if ((int32_t)xi_ld32(XI_PTR(unsigned char *, arg1) + (16)) >= 0)
        {
            xi_st32(XI_PTR(unsigned char *, arg1) + (4), (uint32_t)(0u));
            xi_st32(XI_PTR(unsigned char *, arg1) + (8), (uint32_t)(0u));
            t1 = xi_ld32(XI_PTR(unsigned char *, arg1) + (12));
            *out_eax = t1;
            *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
            t2 = (XiFileManager_fn_101c4a30(eax, (pnx_esp - 0x8u), &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx)), 0u);
            t3 = (*out_edx);
            if ((uint8_t)t2 == 0u)
            {
                eax = t2;
                edx = t3;
            }
            else
            {
                edx = t3;
                t4 = (xi_ld32(XI_PTR(unsigned char *, arg1) + (0)) & 0xffffff00u) | (uint8_t)(xi_ld32(XI_PTR(unsigned char *, arg1) + (0)) | 0x10u);
                xi_st32(XI_PTR(unsigned char *, arg1) + (0), (uint32_t)(t4));
                eax = t4;
            }
            t5 = xi_ld32(XI_PTR(unsigned char *, arg1) + (16));
            *out_eax = eax;
            pnx_esp = pnx_sp0_src - 0x4u;
            t6 = (XiFileManager_fn_101c4a30(eax, (pnx_esp - 0x8u), &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx)), 0u);
            if ((uint8_t)t6 != 0u)
            {
                t7 = (xi_ld32(XI_PTR(unsigned char *, arg1) + (0)) & 0xffffff00u) | (uint8_t)(xi_ld32(XI_PTR(unsigned char *, arg1) + (0)) | 0x10u);
                xi_st32(XI_PTR(unsigned char *, arg1) + (0), (uint32_t)(t7));
            }
        }
    }
    return 0u;
    return eax;
}
