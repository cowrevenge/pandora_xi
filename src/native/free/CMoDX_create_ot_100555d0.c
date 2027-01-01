/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100555d0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CMoDX_create_ot_100555d0.h"
#include "CMoOT_ctor_100552a0.h"
#include "Mem_AllocDefault_1002c890.h"
#include "OtLink_Init_10055300.h"
#include "YmTask_fn_10074cc0_10074cc0.h"

void CMoDX_create_ot(uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t reg_esi = 0u;
    double pnx_callee_st[8] = {0.0};
    unsigned pnx_callee_top = 0u;
    uint32_t in0_edx = (*out_edx);
    uint32_t in_edx = in0_edx;
    uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;

    *out_edx = in_edx;
    t1 = Mem_AllocDefault(0x18u, (*out_edx), (pnx_sp0_src - 0x8u), out_ecx, out_edx);
    t2 = (*out_edx);
    eax = t1;
    edx = t2;
    if (eax == 0u)
    {
        eax = 0u;
    }
    else
    {
        *out_eax = eax;
        *out_edx = edx;
        { pnx_callee_eax = (*out_eax); t3 = (CMoOT_ctor(eax, &pnx_callee_eax, out_edx), pnx_callee_eax); }
        t4 = (*out_edx);
        eax = t3;
        edx = t4;
    }
    XI_GLOBAL(uint32_t, 0x1047bc94u) = (uint32_t)(eax);
    *out_eax = eax;
    *out_edx = edx;
    t5 = OtLink_Init(XI_CAST(unsigned char *, eax), (pnx_sp0_src - 0x10u), 0x200u, 0u, 0x44000000u, pnx_callee_st, &pnx_callee_top, 0x27fu, out_edx);
    t6 = (*out_edx);
    eax = t5;
    edx = t6;
    *out_eax = eax;
    t7 = YmTask_fn_10074cc0(XI_CAST(struct YmTask *, (XI_GLOBAL(uint32_t, 0x1047d140u))), reg_esi, (pnx_sp0_src - 0xcu), 0x10055620u, 0xcu, out_edx);
    eax = t7;
    { *out_eax = eax; return; }
}
