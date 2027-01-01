/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10031010.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CYyOsmTask_ctor_wrapper_10031010.h"
#include "CYyOsmTask_CYyOsmTask_ctor_10030c20.h"
#include "MathVector_ReturnThis_10027990.h"

void CYyOsmTask_ctor_wrapper(uint32_t param_1, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t reg_ebx = 0u;
    uint32_t reg_esi = 0u;
    uint32_t in0_edx = (*out_edx);
    uint32_t in_edx = in0_edx;
    uint32_t in_ebx = 0u;
    uint32_t in_esi = 0u;
    uint32_t in0_edi = (*out_edi);
    uint32_t in_edi = in0_edi;
    uint32_t eax;
    uint32_t ebx;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;

    *out_edx = in_edx;
    { pnx_callee_eax = (*out_eax); t1 = (CYyOsmTask_CYyOsmTask_ctor(XI_CAST(uint32_t *, param_1), &pnx_callee_eax, out_ecx), pnx_callee_eax); }
    t2 = (*out_edx);
    eax = t1;
    edx = t2;
    ebx = 0x101u;
    esi = param_1 + 0x18u;
L_10031022: ;
    *out_eax = eax;
    *out_edx = edx;
    { pnx_callee_eax = (*out_eax); t3 = (MathVector_ReturnThis(esi, &pnx_callee_eax), pnx_callee_eax); }
    t4 = (*out_edx);
    eax = t3;
    edx = t4;
    if (ebx != 1u)
    {
        ebx = ebx - 1u;
        esi = esi + 0x40u;
        goto L_10031022;
    }
    xi_st32(XI_PTR(unsigned char *, param_1), (uint32_t)(0x1032a81cu));
    t5 = (param_1 + 0x27u & 0xffffff00u) | (param_1 + 0x27u & 0xf0u);
    xi_st32(XI_PTR(unsigned char *, param_1 + 0x14u), (uint32_t)(t5));
    reg_ebx = in_ebx;
    reg_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = edx;
    { *out_eax = param_1; return; }
}
