/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101a84e0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "TextInputFiles_do_DatEntryCtor_inner_step_101a84e0.h"
#include "fn_10312031_10312031.h"

void TextInputFiles_do_DatEntryCtor_inner_step(uint32_t arg1, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ecx, uint32_t in_edx, uint32_t in_esi, uint32_t arg_0x8, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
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
            xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
            fn_10312031(0u, XI_CAST(unsigned char *, arg1), 0x1037ab28u, 0x1037ab30u, in_eax, in_ebp, in_ecx, edx, in_esi, edx, in_esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ecx, &pnx_callee_edx, &pnx_callee_esi);
            t4 = in_edx;
            edx = t4;
        }
    }
    *out_edx = edx;
    return;
}
