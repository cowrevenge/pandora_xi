/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10086fa0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiAtelBuff_empty_b_wrapper_10086fa0.h"
#include "XiAtelBuff_empty_b_1008a9d0.h"

uint32_t XiAtelBuff_empty_b_wrapper(uint32_t edi, uint32_t esi, uint32_t in_edi, uint32_t in_esi, uint32_t saved_edi, uint32_t saved_esi, uint32_t pnx_sp0_src, uint32_t arg_0x4, uint32_t arg_0x8, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
/* push esi; push edi */
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
    arg_0x4 = (uint32_t)(saved_esi);
    pnx_esp = pnx_sp0_src - 0x8u;
    arg_0x8 = (uint32_t)(saved_edi);

    *out_esi = 0x1047FAACu;
    *out_edi = 0x901u;

    do
    {
        in_esi -= 4u;
        *out_ecx = in_esi;
        *out_eax = (XiAtelBuff_empty_b(), 0u);
        --in_edi;
    } while (in_edi != 0u);

    /* pop edi; pop esi */
    *out_edi = arg_0x8;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
    *out_esi = arg_0x4;
    pnx_esp = pnx_sp0_src - 0x0u;

    return (*out_eax);
    return 0u;
}
