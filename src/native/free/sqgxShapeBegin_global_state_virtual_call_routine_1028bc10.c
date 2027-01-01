/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1028bc10.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "sqgxShapeBegin_global_state_virtual_call_routine_1028bc10.h"

uint32_t sqgxShapeBegin_global_state_virtual_call_routine(uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_edx)
{
    uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;

    edx = in_edx;
    esi = 0x968u;
L_1028bc19: ;
    if (xi_ld32(XI_PTR(unsigned char *, esi + (XI_GLOBAL(uint32_t, 0x1099d200u)))) != 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, esi + (XI_GLOBAL(uint32_t, 0x1099d200u))));
        pnx_gcall_at((pnx_sp0_src - 0x8u), xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, eax)) + 8u)), 0x12u, 0u, xi_ld32(XI_PTR(unsigned char *, eax)), 0u, 1u, eax);
    }
    t1 = (XI_GLOBAL(uint32_t, 0x1099d200u));
    xi_st32(XI_PTR(unsigned char *, esi + t1), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, esi + (XI_GLOBAL(uint32_t, 0x1099d200u)) + 8u), (uint32_t)(0u));
    if ((int32_t)(esi + 4u) < 2416)
    {
        edx = t1;
        esi = esi + 4u;
        goto L_1028bc19;
    }
    if (xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1099d200u)) + 0x958u)) != 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1099d200u)) + 0x958u));
        ecx = (XI_GLOBAL(uint32_t, 0x1099d200u));
        pnx_gcall_at((pnx_sp0_src - 0x8u), xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, eax)) + 8u)), 0x12u, 0u, ecx, 0u, 1u, eax);
    }
    xi_st32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1099d200u)) + 0x958u), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1099d200u)) + 0x95cu), (uint32_t)(0u));
    if (xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1099d200u)) + 0x960u)) != 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1099d200u)) + 0x960u));
        edx = (XI_GLOBAL(uint32_t, 0x1099d200u));
        pnx_gcall_at((pnx_sp0_src - 0x8u), xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, eax)) + 8u)), 0x12u, 0u, xi_ld32(XI_PTR(unsigned char *, eax)), 0u, 1u, eax);
    }
    xi_st32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1099d200u)) + 0x960u), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1099d200u)) + 0x964u), (uint32_t)(0u));
    if (xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1099d200u)) + 0x988u)) != 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1099d200u)) + 0x988u));
        ecx = (XI_GLOBAL(uint32_t, 0x1099d200u));
        pnx_gcall_at((pnx_sp0_src - 0x8u), xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, eax)) + 8u)), 0x12u, 0u, ecx, 0u, 1u, eax);
    }
    xi_st32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1099d200u)) + 0x988u), (uint32_t)(0u));
    t2 = (XI_GLOBAL(uint32_t, 0x1099d200u));
    xi_st32(XI_PTR(unsigned char *, t2 + 0x98cu), (uint32_t)(0u));
    if (xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1099d200u)) + 0x994u)) == 0u)
    {
        eax = (XI_GLOBAL(uint32_t, 0x1099d200u));
        goto L_1028bd03;
    }
    eax = (XI_GLOBAL(uint32_t, 0x1099d200u));
    ecx = t2;
    t3 = xi_ld32(XI_PTR(unsigned char *, eax + 0x990u));
    *out_edx = xi_ld32(XI_PTR(unsigned char *, t3));
    t4 = xi_ld32(XI_PTR(unsigned char *, t3));
    pnx_gcall_at((pnx_sp0_src - 0x8u), xi_ld32(XI_PTR(unsigned char *, t4 + 8u)), 0x12u, 0u, ecx, 0u, 1u, t3);
    t5 = (*out_edx);
    t6 = (XI_GLOBAL(uint32_t, 0x1099d200u));
    xi_st32(XI_PTR(unsigned char *, t6 + 0x990u), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1099d200u)) + 0x994u), (uint32_t)(0u));
    *out_edx = t5;
    return t6;
L_1028bd03: ;
    xi_st32(XI_PTR(unsigned char *, eax + 0x990u), (uint32_t)(0u));
    t7 = (XI_GLOBAL(uint32_t, 0x1099d200u));
    xi_st32(XI_PTR(unsigned char *, t7 + 0x994u), (uint32_t)(0u));
    *out_edx = t7;
    return eax;
}
