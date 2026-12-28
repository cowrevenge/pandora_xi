/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10319e02.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "free_getdrive_10319e02_10319e02.h"
#include "toupper_10313bb4.h"

uint32_t free_getdrive_10319e02(unsigned char *self, uint32_t in_ebp, uint32_t in_edx, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x114u;
uint32_t ecx;
    uint32_t edx;
    uint32_t esi = in_esi;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
;
    xi_st32(pnx_sp0 + (-4), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-268), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-272), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-264))));
    xi_st32(pnx_sp0 + (-276), (uint32_t)(0x104u));
    *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-264));
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src + 0x118u);
    t1 = (uint32_t)(uintptr_t)(pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)((XI_GLOBAL(uint32_t, 0x10329118u))), 0x10u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), 0x104u, (uint32_t)(uintptr_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-264)))));
    t2 = (*out_ecx);
    t3 = (*out_edx);
    if (t1 == 0u)
    {
        edx = t3;
        esi = 0u;
    }
    else
    {
        ecx = t2;
        edx = t3;
        if (xi_ld8(pnx_sp0 + (-263)) != 0x3au)
        {
            esi = 0u;
        }
        else
        {
            t4 = xi_ld8(pnx_sp0 + (-264));
            xi_st32(pnx_sp0 + (-272), (uint32_t)(t4));
            pnx_esp = pnx_sp0_src - 0x10cu;
            t5 = toupper(XI_CAST(unsigned char *, ecx), t4, in_ebp, ecx, 0u, edx, esi, (*out_eax), edx, t4, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
            t6 = (*out_edx);
            edx = t6;
            esi = t5 - 0x40u;
        }
    }
    *out_edx = edx;
    return esi;
    return 0u;
}
