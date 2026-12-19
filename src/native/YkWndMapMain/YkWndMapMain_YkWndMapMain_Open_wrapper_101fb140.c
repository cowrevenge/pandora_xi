/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101fb140.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndMapMain_YkWndMapMain_Open_wrapper_101fb140.h"
#include "YkWndMapMain_Open_101f9a50.h"
#include "YkWndMapMain_Open_wrapper_inner_step_101fb180.h"

void YkWndMapMain_YkWndMapMain_Open_wrapper(struct YkWndMapMain *self, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_edi, uint32_t in_esi, uint32_t in_zf, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t t1;
    uint32_t t2;
    *out_eax = arg3;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
    t1 = (YkWndMapMain_Open_wrapper_inner_step(XI_PTRP(unsigned char *, self), arg1, arg2, arg3), 0u);
    t2 = (*out_edx);
    (YkWndMapMain_Open(0u, XI_PTRP(unsigned char *, self), 0xffffff9cu, 0u, 7u, 0u, 0u, 0u, 0u, in_zf, in_edi, in_esi, 0u, 0u, 0u, 0u, 0u, &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
    return;
}
