/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100f7ac0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "POLSTAT_HandleStoreAutoCallBack_100f7ac0.h"

uint32_t POLSTAT_HandleStoreAutoCallBack(uint32_t arg1, uint32_t in_edx, uint32_t *out_edx)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    if ((int32_t)arg1 < 0)
    {
        eax = arg1;
        edx = in_edx;
        goto L_100f7af4;
    }
    if (xi_ld8(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104df90cu))) + (68)) != 0u)
    {
        eax = (XI_GLOBAL(uint32_t, 0x104df90cu));
        goto L_100f7ade;
    }
    eax = (XI_GLOBAL(uint32_t, 0x104df90cu));
    t1 = xi_ld32(XI_PTR(unsigned char *, eax) + (64));
    xi_st8(XI_PTR(unsigned char *, t1) + (1), (uint8_t)(0u));
    return (t1 & 0xffffff00u) | 1u;
L_100f7ade: ;
    t2 = xi_ld32(XI_PTR(unsigned char *, eax) + (60));
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    t3 = pnx_gcall(0x100f15f0u, 0x0u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(t2));
    t4 = (XI_GLOBAL(uint32_t, 0x104df90cu));
    xi_st8(XI_PTR(unsigned char *, t4) + (68), (uint8_t)(0u));
    eax = t3;
    edx = t4;
L_100f7af4: ;
    *out_edx = edx;
    return (eax & 0xffffff00u) | 1u;
    return eax;
}
