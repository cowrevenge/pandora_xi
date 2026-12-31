/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10116c90.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkDrawCtrlFrame_LocateCalc_10116c90.h"
#include "md5_init_second_copy_100d7420.h"

uint32_t CTkDrawCtrlFrame_LocateCalc(uint32_t arg1, uint32_t in_edi, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;

    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x88u;
uint32_t eax;
    uint32_t ecx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
;
    xi_st32(pnx_sp0 + (-108), (uint32_t)(in_edi));
    if (xi_ld32(XI_PTR(unsigned char *, arg1) + (0)) > 0xfc0u)
    {
        eax = 0xffffffffu;
    }
    else
    {
        ecx = xi_ld32(XI_PTR(unsigned char *, arg1) + (0));
        if (ecx < 0x1cu)
        {
            eax = 0xffffffffu;
        }
        else
        {
            xi_st32(pnx_sp0 + (-112), (uint32_t)(in_esi));
            xi_st32(XI_PTR(unsigned char *, arg1) + (12), (uint32_t)(0u));
            xi_st32(pnx_sp0 + (-116), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-88))));
            xi_st32(XI_PTR(unsigned char *, arg1) + (16), (uint32_t)(0u));
            xi_st32(XI_PTR(unsigned char *, arg1) + (20), (uint32_t)(0u));
            xi_st32(XI_PTR(unsigned char *, arg1) + (24), (uint32_t)(0u));
            *out_edx = (uint32_t)(pnx_sp0_src + (uint32_t)(-88));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src + 0x8cu);
            (md5_init_second_copy((uint32_t)(pnx_sp0_src + (uint32_t)(-88)), &pnx_callee_eax, &pnx_callee_ecx), 0u);
            t1 = (*out_edx);
            xi_st32(XI_PTR(unsigned char *, pnx_sp0_src) + (-120), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, arg1) + (0))));
            xi_st32(pnx_sp0 + (-124), (uint32_t)(arg1));
            xi_st32(pnx_sp0 + (-128), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-88))));
            *out_ecx = (uint32_t)(pnx_sp0_src + (uint32_t)(-88));
            pnx_esp = pnx_sp0_src - 0x70u;
            pnx_gcall_at(pnx_esp, 0x100d7450u, 0x0u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-88))), (uint32_t)(uintptr_t)(arg1), (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, arg1) + (0))));
            t2 = (*out_ecx);
            xi_st32(pnx_sp0 + (-132), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-88))));
            xi_st32(pnx_sp0 + (-136), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-104))));
            pnx_esp = pnx_sp0_src - 0x74u;
            pnx_gcall_at(pnx_esp, 0x100d7560u, 0x0u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-104))), (uint32_t)(uintptr_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-88))), (uint32_t)(uintptr_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-88))), (uint32_t)(uintptr_t)(arg1));
            t3 = xi_ld32(pnx_sp0 + (-104));
            t4 = xi_ld32(pnx_sp0 + (-96));
            t5 = xi_ld32(pnx_sp0 + (-100));
            xi_st32(XI_PTR(unsigned char *, arg1) + (12), (uint32_t)(t3));
            t6 = xi_ld32(pnx_sp0 + (-92));
            xi_st32(XI_PTR(unsigned char *, arg1) + (16), (uint32_t)(t5));
            xi_st32(XI_PTR(unsigned char *, arg1) + (20), (uint32_t)(t4));
            xi_st32(XI_PTR(unsigned char *, arg1) + (24), (uint32_t)(t6));
            eax = 0u;
        }
    }
    return eax;
    return eax;
}
