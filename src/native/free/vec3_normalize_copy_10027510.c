/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10027510.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "vec3_normalize_copy_10027510.h"
#include "VCalibrate2_fn_10026eb0_10026eb0.h"
#include "YmCameraManager_fn_100274b0_100274b0.h"

uint32_t vec3_normalize_copy(uint32_t arg0, uint32_t arg1, uint32_t eax, uint32_t esi, uint32_t in_esi, uint32_t saved_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_esi)
{
    uint32_t pnx_callee_edx = 0u;
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x4u;
/* Original:
       mov eax, [esp+8]   -> eax = arg1
       push esi           -> save caller esi at (uint32_t)(pnx_sp0_src + (uint32_t)(-4))
       mov esi, [esp+8]   -> esi = arg0
    */
    *out_eax = arg1;
    *out_esi = arg0;

    /* Reproduce the caller-side stack slot written by "push esi".
       This keeps the stack layout seen by the callee identical to the original. */
    xi_st32(pnx_sp0 + (-4), (uint32_t)(saved_esi));

    /* Before the first call, original esp is (uint32_t)(pnx_sp0_src + (uint32_t)(-12)) after pushing the two arguments.
       cow_cdecl starts from the caller esp before its own argument pushes, so use (uint32_t)(pnx_sp0_src + (uint32_t)(-4)). */
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
    *out_eax = VCalibrate2_fn_10026eb0(XI_CAST(uint32_t *, arg0), arg1, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_edx);

    /* After the first call, original esp is (uint32_t)(pnx_sp0_src + (uint32_t)(-12)).
       The second call pushes one argument, so cow_cdecl should start from (uint32_t)(pnx_sp0_src + (uint32_t)(-12)). */
    pnx_esp = pnx_sp0_src - 0xcu;
    *out_eax = (YmCameraManager_fn_100274b0(in_esi, (*out_eax), 0u, &pnx_callee_st, &pnx_callee_top, 0u), 0u);

    /* Original restores the saved esi with pop esi. */
    *out_esi = saved_esi;

    /* Original returns whatever eax the second callee left in eax. */
    return (*out_eax);
    return eax;
}
