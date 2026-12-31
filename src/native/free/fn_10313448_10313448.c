/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10313448.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "fn_10313448_10313448.h"
#include "fn_10313110_10313110.h"
#include "free_lockexit_103159d3_103159d3.h"
#include "free_msize_1031d1c9_1031d1c9.h"
#include "free_unlockexit_103159dc_103159dc.h"

uint32_t fn_10313448(unsigned char *self, uint32_t arg1, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax = (*out_eax);
    uint32_t ecx = (*out_ecx);
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    *out_eax = free_lockexit_103159d3(ecx, eax, 0u, 0u, esi, (pnx_sp0_src - 0x8u), (uint32_t *)(uintptr_t)(out_edx));
    t1 = (*out_ecx);
    t2 = (*out_edx);
    t3 = (XI_GLOBAL(uint32_t, 0x109f943cu));
    t4 = free_msize_1031d1c9(XI_CAST(unsigned char *, t1), t3, 0u, 0u, 0u, t2, esi, 0u, (pnx_sp0_src - 0xcu), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    if (t4 >= (XI_GLOBAL(uint32_t, 0x109f9438u)) - (XI_GLOBAL(uint32_t, 0x109f943cu)) + 4u)
    {
        ecx = (XI_GLOBAL(uint32_t, 0x109f9438u));
        edx = (XI_GLOBAL(uint32_t, 0x109f943cu));
        goto L_103134ae;
    }
    ecx = (XI_GLOBAL(uint32_t, 0x109f9438u));
    edx = (XI_GLOBAL(uint32_t, 0x109f943cu));
    pnx_esp = pnx_sp0_src - 0x4u;
    t5 = free_msize_1031d1c9(XI_CAST(unsigned char *, ecx), edx, 0u, 0u, 0u, edx, esi, 0u, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t6 = (*out_ecx);
    t7 = (*out_edx);
    t8 = fn_10313110(t6, XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x109f943cu))), t5 + 0x10u, edx, 0u, 0u, 0u, t7, esi, 0u, 0u, 0u, 0u, 0u, 0u, 0u, esi, (pnx_esp - 0x10u), t5 + 0x10u, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t9 = (*out_ecx);
    t10 = (*out_edx);
    if (t8 != 0u)
    {
        eax = t8;
        edx = t10;
        goto L_10313491;
    }
    eax = t8;
    ecx = t9;
    edx = t10;
    esi = 0u;
L_103134bd: ;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x4u;
    *out_eax = (free_unlockexit_103159dc(ecx, eax, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t14 = (*out_edx);
    *out_edx = t14;
    return esi;
L_10313491: ;
    t11 = (XI_GLOBAL(uint32_t, 0x109f9438u));
    t12 = (XI_GLOBAL(uint32_t, 0x109f943cu));
    XI_GLOBAL(uint32_t, 0x109f943cu) = (uint32_t)(eax);
;
    t13 = eax + (uint32_t)((int32_t)(t11 - t12) >> 2u) * 4u;
    XI_GLOBAL(uint32_t, 0x109f9438u) = (uint32_t)(t13);
;
    ecx = t13;
L_103134ae: ;
    xi_st32(XI_PTR(unsigned char *, ecx) + (0), (uint32_t)(arg1));
    XI_GLOBAL(uint32_t, 0x109f9438u) = (uint32_t)((XI_GLOBAL(uint32_t, 0x109f9438u)) + 4u);
;
    eax = arg1;
    esi = arg1;
    goto L_103134bd;
    return eax;
}
