/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102f7637.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "D3DX_png_malloc_102f7637.h"
#include "D3DX_png_error_102ef234.h"
#include "fn_10312fd6_10312fd6.h"

uint32_t D3DX_png_malloc(uint32_t arg1, uint32_t arg2, uint32_t in_eax, uint32_t in_edx, uint32_t machine_eax, uint32_t machine_edx, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    if (arg1 == 0u) goto L_102f766a;
    if (arg2 == 0u) goto L_102f766a;
    *out_eax = in_eax;
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
    t1 = fn_10312fd6(arg2);
    t2 = machine_edx;
    if (t1 != 0u)
    {
        edx = t2;
        esi = t1;
    }
    else
    {
        eax = t1;
        edx = t2;
        esi = t1;
        xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
        (D3DX_png_error(0u, XI_CAST(unsigned char *, arg2), arg1, 0x103488fcu, machine_eax, arg2, edx, edx, &pnx_callee_eax, &pnx_callee_edx, &pnx_callee_esi), 0u);
        t3 = machine_edx;
        edx = t3;
    }
    *out_edx = edx;
    return esi;
L_102f766a: ;
    return 0u;
    return eax;
}
