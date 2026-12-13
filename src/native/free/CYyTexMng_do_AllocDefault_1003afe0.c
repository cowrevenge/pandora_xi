/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1003afe0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CYyTexMng_do_AllocDefault_1003afe0.h"
#include "Mem_AllocDefault_1002c890.h"
#include "texture_object_ctor_10039920.h"

uint32_t CYyTexMng_do_AllocDefault(uint32_t arg4, uint32_t arg5, uint32_t arg6, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edx = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    *out_edx = in_edx;
    t1 = (Mem_AllocDefault(0x48u, edx, edx, &pnx_callee_edx), 0u);
    t2 = machine_edx;
    if (t1 == 0u)
    {
        edx = t2;
        goto L_1003aff9;
    }
    eax = t1;
    edx = t2;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    t3 = (texture_object_ctor(eax, eax, edx, &pnx_callee_eax), 0u);
    t4 = machine_edx;
    if (t3 != 0u)
    {
        eax = t3;
        goto L_1003affe;
    }
    edx = t4;
L_1003aff9: ;
    *out_edx = edx;
    return 0u;
L_1003affe: ;
    xi_st32(XI_PTR(unsigned char *, eax) + (28), (uint32_t)(arg2));
    xi_st32(XI_PTR(unsigned char *, eax) + (32), (uint32_t)(arg1));
    xi_st16(XI_PTR(unsigned char *, eax) + (36), (uint16_t)((uint16_t)arg3));
    xi_st16(XI_PTR(unsigned char *, eax) + (38), (uint16_t)((uint16_t)arg4));
    xi_st8(XI_PTR(unsigned char *, eax) + (40), (uint8_t)((uint8_t)arg5));
    xi_st8(XI_PTR(unsigned char *, eax) + (41), (uint8_t)((uint8_t)arg6));
    xi_st8(XI_PTR(unsigned char *, eax) + (42), (uint8_t)(0u));
    *out_edx = (((arg1 & 0xffff0000u) | (uint16_t)arg4) & 0xffffff00u) | (uint8_t)arg6;
    return eax;
    return eax;
}
