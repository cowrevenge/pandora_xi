/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101c93c0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "format_hours_minutes_seconds_101c93c0.h"
#include "fn_10312031_10312031.h"

uint32_t format_hours_minutes_seconds(uint32_t arg1, uint32_t in_ebp, uint32_t in_edx, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_ecx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
int64_t q5;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    if ((int32_t)arg1 < 3600) goto L_101c9416;
    t1 = xi_divs(arg1, 0xe10u);
    t2 = xi_mods(arg1, 0xe10u);
    t3 = xi_divs(arg1, 0x3cu);
    t4 = xi_mods(arg1, 0x3cu);
    q5 = (int64_t)cow_muls(0x88888889u, t2);
    t6 = (uint32_t)((int32_t)(t2 + cow_qhi(q5)) >> 5u);
    t7 = t6 + (t6 >> 0x1fu);
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    fn_10312031(0u, XI_CAST(unsigned char *, (*out_ecx)), 0x10662f20u, 0x1037d4e0u, in_ebp, in_edx, in_esi, in_esi, (pnx_esp - 0x18u), &pnx_callee_eax, &pnx_callee_ebp, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edx, &pnx_callee_esi);
    return 0x10662f20u;
L_101c9416: ;
    t8 = xi_divs(arg1, 0x3cu);
    t9 = xi_mods(arg1, 0x3cu);
    pnx_esp = pnx_sp0_src - 0x8u;
    fn_10312031(0u, XI_CAST(unsigned char *, (*out_ecx)), 0x10662f20u, 0x1036f6d0u, in_ebp, in_edx, in_esi, in_esi, (pnx_esp - 0x18u), &pnx_callee_eax, &pnx_callee_ebp, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edx, &pnx_callee_esi);
    return 0x10662f20u;
    return 0u;
}
