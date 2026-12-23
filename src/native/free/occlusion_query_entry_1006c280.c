/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1006c280.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "occlusion_query_entry_1006c280.h"
#include "KO_MapLocation_fn_1000bb10_1000bb10.h"
#include "KO_MapLocation_fn_1000bb20_1000bb20.h"
#include "OcclusionMng_Prepare_1006c9b0.h"
#include "Occlusion_QueryScreenRectImpl_1006c300.h"

uint32_t occlusion_query_entry(unsigned char *self, uint32_t arg4, uint32_t arg5, uint32_t arg6, uint32_t arg7, uint32_t arg8, uint32_t arg9, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    t1 = (XI_GLOBAL(uint32_t, 0x1045666cu));
    t2 = xi_ld8(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (2088));
    xi_st8(XI_PTR(unsigned char *, t1) + (2088), (uint8_t)(0u));
    *out_eax = t1;
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t3 = (uint32_t)(uintptr_t)((OcclusionMng_Prepare((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), (*out_edx), 0u, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_edx)), 0u));
    t4 = (*out_edx);
    (KO_MapLocation_fn_1000bb20(), 0u);
    *out_edx = arg1;
    t5 = (uint32_t)(uintptr_t)(Occlusion_QueryScreenRectImpl((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), arg1, arg2, arg3, arg4, arg5, arg6, arg7, arg8, arg9, (*out_edx), 0u, (pnx_esp - 0x28u), arg1, arg2, &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi));
    t6 = (*out_edx);
    *out_edx = t6;
    (KO_MapLocation_fn_1000bb10(), 0u);
    t7 = (*out_edx);
    xi_st8(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (2088), (uint8_t)((uint8_t)t2));
    *out_edx = t7;
    return t5;
    return 0u;
}
