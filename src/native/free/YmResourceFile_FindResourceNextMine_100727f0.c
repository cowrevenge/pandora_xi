/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100727f0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YmResourceFile_FindResourceNextMine_100727f0.h"
#include "CMoResource_FindInScope_10072430.h"
#include "YmResourceFile_FindResourceNextMine_shared_step_10072850.h"

uint32_t YmResourceFile_FindResourceNextMine(uint32_t arg4, uint32_t arg5, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_ecx, uint32_t in_edx, uint32_t *out_edx)
{
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    const unsigned char *sp0 = pnx_sp0 + (0);
    if (arg5 != 0xffffffffu) goto L_10072819;
    *out_edx = arg3;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
    (CMoResource_FindInScope(XI_CAST(uint32_t *, arg1), arg2, arg3, arg4), 0u);
    t1 = in_edx;
    *out_edx = t1;
    return arg1;
L_10072819: ;
    t2 = (XI_GLOBAL(uint32_t, 0x1047d130u)) + 1u;
    XI_GLOBAL(uint32_t, 0x1047d130u) = (uint32_t)(t2);
;
    *out_edx = arg2;
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
    (YmResourceFile_FindResourceNextMine_shared_step(arg1, arg2, arg3, arg4 & arg5, arg5, t2, 0u, arg3, &pnx_callee_edi, &pnx_callee_esi), 0u);
    t3 = in_edx;
    *out_edx = t3;
    return arg1;
    return 0u;
}
