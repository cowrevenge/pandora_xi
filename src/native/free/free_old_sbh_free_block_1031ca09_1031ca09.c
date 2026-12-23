/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1031ca09.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "free_old_sbh_free_block_1031ca09_1031ca09.h"
#include "free_old_sbh_decommit_pages_1031c8f0_1031c8f0.h"

void free_old_sbh_free_block_1031ca09(uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    t1 = xi_ld32(XI_PTR(unsigned char *, arg1) + (16));
    t2 = xi_ld8(XI_PTR(unsigned char *, arg3) + (0));
    xi_st32(XI_PTR(unsigned char *, arg1 + (uint32_t)((int32_t)(arg2 - t1) >> 0xcu) * 8u + 0x18u), (uint32_t)(t2 + xi_ld32(XI_PTR(unsigned char *, arg1 + (uint32_t)((int32_t)(arg2 - t1) >> 0xcu) * 8u + 0x18u))));
    xi_st8(XI_PTR(unsigned char *, arg3) + (0), (uint8_t)(0u));
    t3 = xi_ld32(XI_PTR(unsigned char *, arg1 + (uint32_t)((int32_t)(arg2 - t1) >> 0xcu) * 8u + 0x18u));
    xi_st32(XI_PTR(unsigned char *, arg1 + (uint32_t)((int32_t)(arg2 - t1) >> 0xcu) * 8u + 0x1cu), (uint32_t)(0xf1u));
    if (t3 != 0xf0u)
    {
        eax = arg1 + (uint32_t)((int32_t)(arg2 - t1) >> 0xcu) * 8u + 0x18u;
        edx = t2;
    }
    else
    {
        eax = arg1 + (uint32_t)((int32_t)(arg2 - t1) >> 0xcu) * 8u + 0x18u;
        edx = t2;
        XI_GLOBAL(uint32_t, 0x109b2740u) = (uint32_t)((XI_GLOBAL(uint32_t, 0x109b2740u)) + 1u);
;
        if ((XI_GLOBAL(uint32_t, 0x109b2740u)) == 0x20u)
        {
            *out_eax = eax;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
            t4 = (free_old_sbh_decommit_pages_1031c8f0(0u, XI_CAST(unsigned char *, arg3), 0x10u, in_ebx, in_edi, edx, in_esi, in_ebx, in_edi, in_esi, (pnx_esp - 0x8u), 0x10u, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
            t5 = (*out_edx);
            eax = t4;
            edx = t5;
        }
    }
    *out_edx = edx;
    return;
}
