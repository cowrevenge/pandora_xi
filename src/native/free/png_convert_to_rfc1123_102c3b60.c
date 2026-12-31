/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102c3b60.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "png_convert_to_rfc1123_102c3b60.h"
#include "fn_10312031_10312031.h"
#include "png_malloc_102c43fc.h"

uint32_t png_convert_to_rfc1123(unsigned char *self, uint32_t *data, uint32_t entry_edi, uint32_t entry_esi, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    uint32_t v = 0u;
    uint32_t rem6 = 0u;
    uint32_t rem5 = 0u;
    uint32_t rem4 = 0u;
    uint32_t word0 = 0u;
    uint32_t rem3 = 0u;
if (xi_ld32(self + (528)) == 0u)
    {
    v = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(png_malloc(0u, XI_CAST(unsigned char *, (*out_ecx)), (uint32_t)(uintptr_t)(self), 0x1du, in_ebx, in_edi, (*out_edx), in_esi, in_edi, (pnx_sp0_src - 0x14u), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi)));
        xi_st32(self + (528), (uint32_t)(v));
    }

    rem6 = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(int32_t)((int32_t)(uint32_t)(*(uint8_t *)((char *)(data) + 6u)) % 61)));
    rem5 = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(int32_t)((int32_t)(uint32_t)(*(uint8_t *)((char *)(data) + 5u)) % 60)));
    rem4 = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(int32_t)((int32_t)(uint32_t)(*(uint8_t *)((char *)(data) + 4u)) % 24)));
    word0 = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(*(uint16_t *)((char *)(data) + 0u))));
    int32_t d2 = (int32_t)(uint32_t)(*(uint8_t *)((char *)(data) + 2u)) - 1;
    const uint32_t rem2 = (uint32_t)(d2 % 12);

    const uint32_t table_addr = (uint32_t)(0x10342f54u + (rem2 * 4u));
    rem3 = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(int32_t)((int32_t)(uint32_t)(*(uint8_t *)((char *)(data) + 3u)) % 32)));
    fn_10312031(0u, XI_CAST(unsigned char *, (*out_ecx)), (uint32_t)(uintptr_t)(xi_ld32(self + (528))), 0x103c8458u, in_ebp, (*out_edx), in_esi, in_esi, (pnx_sp0_src - 0x2cu), &pnx_callee_eax, &pnx_callee_ebp, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);

    const uint32_t result = xi_ld32(self + (528));

    *out_esi = entry_esi;
    *out_edi = entry_edi;
    *out_edx = (*out_edx);

    return result;
    return 0u;
}
