/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10313507.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "free_snprintf_10313507_10313507.h"
#include "free_flsbuf_10318b86_10318b86.h"
#include "free_output_10318c9e_10318c9e.h"

uint32_t free_snprintf_10313507(uint32_t arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_sf, uint32_t in_zf, uint32_t pnx_sp0_src, uint32_t *out_ecx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x100u;
(void)arg3;
    const unsigned char *frame = pnx_sp0 - (256);
    (void)frame;

    const uint32_t local_20 = (uint32_t)(pnx_sp0_src + (uint32_t)(-36)); /* [ebp - 0x20] */
    const uint32_t local_1c = (uint32_t)(pnx_sp0_src + (uint32_t)(-32)); /* [ebp - 0x1c] */
    const uint32_t local_18 = (uint32_t)(pnx_sp0_src + (uint32_t)(-28)); /* [ebp - 0x18] */
    const uint32_t local_14 = (uint32_t)(pnx_sp0_src + (uint32_t)(-24)); /* [ebp - 0x14] */
    const uint32_t arg3_addr = (uint32_t)(pnx_sp0_src + (uint32_t)(16));  /* [ebp + 0x14] */

    xi_st32(XI_PTR(unsigned char *, local_18) + (0), (uint32_t)(arg0));
    xi_st32(XI_PTR(unsigned char *, local_20) + (0), (uint32_t)(arg0));
    xi_st32(XI_PTR(unsigned char *, local_14) + (0), (uint32_t)(0x42u));
    xi_st32(XI_PTR(unsigned char *, local_1c) + (0), (uint32_t)(arg1));

    const uint32_t result = free_output_10318c9e(0u, local_20, arg2, arg3_addr, in_edi, in_edx, in_esi, in_sf, in_zf, in_ebx, in_edi, in_esi, (pnx_sp0_src - 0x38u), arg2, arg3_addr, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi);

    const uint32_t dec_val = xi_ld32(XI_PTR(unsigned char *, local_1c) + (0)) - 1u;
    xi_st32(XI_PTR(unsigned char *, local_1c) + (0), (uint32_t)(dec_val));

    if ((int32_t)dec_val < 0)
    {
        free_flsbuf_10318b86(XI_CAST(unsigned char *, (*out_ecx)), 0u, local_20, in_ebx, in_edi, in_edx, in_esi, (pnx_sp0_src - 0x34u), local_20, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edx);
    }
    else
    {
        const uint32_t ptr = xi_ld32(XI_PTR(unsigned char *, local_20) + (0));
        xi_st8(XI_PTR(unsigned char *, ptr) + (0), (uint8_t)(0u));
    }

    return result;
    return 0u;
}
