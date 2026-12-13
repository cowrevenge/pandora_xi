/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10298200.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "sqsnShadowVolumeBeginVB_10298200.h"
#include "sq_debug_printf_102858b0.h"

void sqsnShadowVolumeBeginVB(uint32_t in_ecx, uint32_t in_edx, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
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
        xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
        ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, XI_GLOBAL(uint32_t, 0x1066941cu)) + (0))) + (92))))((XI_GLOBAL(uint32_t, 0x1066941cu)), (XI_GLOBAL(uint32_t, 0x1066941cu)), 0xafc80u, 0x208u, 2u, 0u, eax);
    }
    t1 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1099d200u))) + (316));
    *out_eax = (XI_GLOBAL(uint32_t, 0x1066941cu));
    *out_edx = t1;
    t2 = (XI_GLOBAL(uint32_t, 0x1066941cu));
    t3 = xi_ld32(XI_PTR(unsigned char *, XI_GLOBAL(uint32_t, 0x1066941cu)) + (0));
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    t4 = ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t3) + (332))))(t3, t2, 0u, t1, 0xcu);
    t5 = in_ecx;
    t6 = in_edx;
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
        xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
        (sq_debug_printf(0x103bbc54u, ecx, edx, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx), 0u);
        t7 = in_edx;
        edx = t7;
    }
    *out_eax = (XI_GLOBAL(uint32_t, 0x1066941cu));
    *out_edx = edx;
    t8 = (XI_GLOBAL(uint32_t, 0x1066941cu));
    t9 = xi_ld32(XI_PTR(unsigned char *, XI_GLOBAL(uint32_t, 0x1066941cu)) + (0));
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    t10 = ((uint32_t (*)(uint32_t, uint32_t, uint32_t))(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t9) + (304))))(t9, t8, 2u);
    t11 = in_ecx;
    t12 = in_edx;
    if (t10 != 0u)
    {
        eax = t10;
        ecx = t11;
        edx = t12;
        xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
        (sq_debug_printf(0x103bbc38u, ecx, edx, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx), 0u);
    }
    t13 = (XI_GLOBAL(uint32_t, 0x1099d200u)) + 0x140u;
    t14 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1099d200u))) + (316));
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1099d200u))) + (316))) + (0))) + (44))))(t13, t14, 0u, 0u, t13, 0x2000u);
    return;
}
