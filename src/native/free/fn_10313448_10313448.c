/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10313448.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "fn_10313448_10313448.h"

uint32_t fn_10313448(unsigned char *self, uint32_t arg1, uint32_t in_eax, uint32_t in_ecx, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_ecx, uint32_t *out_edx)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t ecx;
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
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
    pnx_gcall(0x103159d3u, 0x0u, 0u, 0u, 0u, 0u);
    t1 = in_ecx;
    t2 = machine_edx;
    t3 = (XI_GLOBAL(uint32_t, 0x109f943cu));
    t4 = pnx_gcall(0x1031d1c9u, 0x0u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(t3));
    if (t4 >= (XI_GLOBAL(uint32_t, 0x109f9438u)) - (XI_GLOBAL(uint32_t, 0x109f943cu)) + 4u)
    {
        ecx = (XI_GLOBAL(uint32_t, 0x109f9438u));
        edx = (XI_GLOBAL(uint32_t, 0x109f943cu));
        goto L_103134ae;
    }
    ecx = (XI_GLOBAL(uint32_t, 0x109f9438u));
    edx = (XI_GLOBAL(uint32_t, 0x109f943cu));
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
    t5 = pnx_gcall(0x1031d1c9u, 0x0u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(edx));
    t6 = in_ecx;
    t7 = machine_edx;
    t8 = pnx_gcall(0x10313110u, 0x0u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)((XI_GLOBAL(uint32_t, 0x109f943cu))), (uint32_t)(uintptr_t)(t5 + 0x10u), (uint32_t)(uintptr_t)(edx));
    t9 = in_ecx;
    t10 = machine_edx;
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
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
    pnx_gcall(0x103159dcu, 0x0u, 0u, 0u, 0u, 0u);
    t14 = machine_edx;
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
