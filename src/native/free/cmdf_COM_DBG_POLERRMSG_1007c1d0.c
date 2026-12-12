/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1007c1d0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "cmdf_COM_DBG_POLERRMSG_1007c1d0.h"
#include "fn_103128b2_103128b2.h"

uint32_t cmdf_COM_DBG_POLERRMSG(uint32_t arg3, uint32_t in_ecx, uint32_t in_edx, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t ecx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    if (xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x103551e0u))) + (8)) == 0u)
    {
        eax = 0u;
        ecx = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x103551e0u))) + (8));
    }
    else
    {
        ecx = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x103551e0u))) + (8));
        *out_eax = 0u;
        xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
        t1 = (fn_103128b2(ecx), 0u);
        t2 = in_ecx;
        eax = t1;
        ecx = t2;
    }
    t3 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x103551e0u))) + (4));
    *out_ecx = ecx;
    *out_edx = (XI_GLOBAL(uint32_t, 0x103551e0u));
    t4 = (XI_GLOBAL(uint32_t, 0x103551e0u));
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    t5 = ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))(uintptr_t)0x1007a1c0u)(t3, 1u, 0u, 0u, eax, 0u, 0u, 0u);
    t6 = in_ecx;
    t7 = in_edx;
    *out_edx = t7;
    ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))(uintptr_t)0x1007bf30u)(t5, eax, 0u, 0u, 0u);
    t8 = in_edx;
    *out_edx = t8;
    return arg3;
    return eax;
}
