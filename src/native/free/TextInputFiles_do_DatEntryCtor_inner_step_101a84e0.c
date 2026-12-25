/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101a84e0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "TextInputFiles_do_DatEntryCtor_inner_step_101a84e0.h"
#include "fn_10312031_10312031.h"

void TextInputFiles_do_DatEntryCtor_inner_step(uint32_t arg1, uint32_t in_ebp, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t arg_0x8, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t edx;
    int64_t q1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    q1 = (int64_t)cow_muls(0x66666667u, (uint8_t)arg_0x8);
    t2 = (uint32_t)((int32_t)cow_qhi(q1) >> 3u);
    arg_0x8 = (uint32_t)((uint8_t)(t2 + (t2 >> 0x1fu)));
    if ((uint8_t)(t2 + (t2 >> 0x1fu)) >= 0xau)
    {
        edx = t2 + (t2 >> 0x1fu);
    }
    else
    {
        edx = t2 + (t2 >> 0x1fu);
        if (arg1 != 0u)
        {
            t3 = (uint8_t)arg_0x8;
            *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
            fn_10312031(0u, XI_CAST(unsigned char *, (*out_ecx)), arg1, 0x1037ab28u, in_ebp, edx, in_esi, in_esi, (pnx_esp - 0x18u), &pnx_callee_eax, &pnx_callee_ebp, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
            t4 = (*out_edx);
            edx = t4;
        }
    }
    *out_edx = edx;
    return;
}
