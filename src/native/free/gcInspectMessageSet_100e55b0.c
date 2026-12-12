/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100e55b0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "gcInspectMessageSet_100e55b0.h"
#include "fn_10312090_10312090.h"

uint32_t gcInspectMessageSet(uint32_t arg1, uint32_t in_ecx, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_edx = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    const unsigned char *sp0 = pnx_sp0 + (0);
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
    t1 = ((uint32_t (*)(uint32_t, uint32_t, uint32_t))(uintptr_t)0x100fc3c0u)(0xdeu, 0u, 0u);
    t2 = machine_edx;
    if (t1 != 0u)
    {
        edx = t2;
        esi = t1;
        goto L_100e55cc;
    }
    eax = t1;
    return eax & 0xffffff00u;
L_100e55cc: ;
    *out_ecx = esi + 4u;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
    t3 = fn_10312090(esi + 4u, arg1, 0x7bu, arg1, machine_edx, &pnx_callee_edx);
    t4 = in_ecx;
    t5 = machine_edx;
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-16)));
    t6 = ((uint32_t (*)(uint32_t, uint32_t, uint32_t))(uintptr_t)0x100fc4d0u)(esi, 0x80u, 0u);
    return (t6 & 0xffffff00u) | 1u;
    return eax;
}
