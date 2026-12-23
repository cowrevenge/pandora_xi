/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10298200.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "sqsnShadowVolumeBeginVB_10298200.h"
#include "sq_debug_printf_102858b0.h"

void sqsnShadowVolumeBeginVB(uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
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
    xi_st32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1099d200u))) + (324), (uint32_t)(0u));
    if (xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1099d200u))) + (316)) == 0u)
    {
        eax = (XI_GLOBAL(uint32_t, 0x1099d200u)) + 0x13cu;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
        pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, XI_GLOBAL(uint32_t, 0x1066941cu)) + (0))) + (92))), 0x10u, 0u, 0u, 0u, 7u, (uint32_t)(uintptr_t)((XI_GLOBAL(uint32_t, 0x1066941cu))), (uint32_t)(uintptr_t)((XI_GLOBAL(uint32_t, 0x1066941cu))), 0xafc80u, 0x208u, 2u, 0u, (uint32_t)(uintptr_t)(eax));
    }
    t1 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1099d200u))) + (316));
    *out_eax = (XI_GLOBAL(uint32_t, 0x1066941cu));
    *out_edx = t1;
    t2 = (XI_GLOBAL(uint32_t, 0x1066941cu));
    t3 = xi_ld32(XI_PTR(unsigned char *, XI_GLOBAL(uint32_t, 0x1066941cu)) + (0));
    pnx_esp = pnx_sp0_src - 0x0u;
    t4 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t3) + (332))), 0x10u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)(t3), (uint32_t)(uintptr_t)(t2), 0u, (uint32_t)(uintptr_t)(t1), 0xcu);
    t5 = (*out_ecx);
    t6 = (*out_edx);
    if (t4 == 0u)
    {
        edx = t6;
    }
    else
    {
        eax = t4;
        ecx = t5;
        edx = t6;
        *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
        sq_debug_printf(0x103bbc54u, (pnx_esp - 0x8u), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
        t7 = (*out_edx);
        edx = t7;
    }
    *out_eax = (XI_GLOBAL(uint32_t, 0x1066941cu));
    *out_edx = edx;
    t8 = (XI_GLOBAL(uint32_t, 0x1066941cu));
    t9 = xi_ld32(XI_PTR(unsigned char *, XI_GLOBAL(uint32_t, 0x1066941cu)) + (0));
    pnx_esp = pnx_sp0_src - 0x0u;
    t10 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t9) + (304))), 0x10u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(t9), (uint32_t)(uintptr_t)(t8), 2u);
    t11 = (*out_ecx);
    t12 = (*out_edx);
    if (t10 != 0u)
    {
        eax = t10;
        ecx = t11;
        edx = t12;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
        sq_debug_printf(0x103bbc38u, (pnx_esp - 0x8u), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    }
    t13 = (XI_GLOBAL(uint32_t, 0x1099d200u)) + 0x140u;
    t14 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1099d200u))) + (316));
    pnx_esp = pnx_sp0_src - 0x0u;
    pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1099d200u))) + (316))) + (0))) + (44))), 0x10u, 0u, 0u, 0u, 6u, (uint32_t)(uintptr_t)(t13), (uint32_t)(uintptr_t)(t14), 0u, 0u, (uint32_t)(uintptr_t)(t13), 0x2000u);
    return;
}
