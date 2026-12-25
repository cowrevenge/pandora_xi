/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10317f16.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "free_lc_lctostr_10317f16_10317f16.h"
#include "fn_10317500_10317500.h"
#include "free_strcats_10317e25_10317e25.h"

void free_lc_lctostr_10317f16(uint32_t arg1, uint32_t arg2, uint32_t in_edx, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    *out_edx = in_edx;
    fn_10317500(XI_CAST(unsigned char *, (*out_ecx)), arg1, 0u, 0u, edx, (pnx_esp - 0x10u), &pnx_callee_edi);
    t1 = (*out_edx);
    if (xi_ld8(XI_PTR(unsigned char *, arg2) + (64)) == 0u)
    {
        ecx = arg2;
        edx = t1;
    }
    else
    {
        edx = t1;
        *out_ecx = arg2;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
        (free_strcats_10317e25(XI_CAST(unsigned char *, (*out_ecx)), arg1, 2u, arg2 + 0x40u, 0u, edx, in_esi, (pnx_esp - 0x14u), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
        t2 = (*out_ecx);
        t3 = (*out_edx);
        ecx = t2;
        edx = t3;
    }
    if (xi_ld8(XI_PTR(unsigned char *, arg2) + (128)) != 0u)
    {
        pnx_esp = pnx_sp0_src - 0x4u;
        (free_strcats_10317e25(XI_CAST(unsigned char *, (*out_ecx)), arg1, 2u, arg2 + 0x80u, 0u, edx, in_esi, (pnx_esp - 0x14u), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
    }
    return;
}
