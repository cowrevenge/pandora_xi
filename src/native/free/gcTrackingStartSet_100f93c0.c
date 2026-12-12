/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100f93c0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "gcTrackingStartSet_100f93c0.h"

uint32_t gcTrackingStartSet(unsigned char *self, uint32_t arg1, uint32_t in_ecx, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    const unsigned char *sp0 = pnx_sp0 + (0);
    if ((XI_GLOBAL(uint32_t, 0x104dfd98u)) == 0u)
    {
        eax = (XI_GLOBAL(uint32_t, 0x104dfd98u));
        goto L_100f93de;
    }
    eax = (XI_GLOBAL(uint32_t, 0x104dfd98u));
    *out_eax = eax;
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    t1 = ((uint32_t (*)(uint32_t, uint32_t, uint32_t))(uintptr_t)0x100fc3c0u)(0xf5u, 0u, 0u);
    t2 = in_ecx;
    t3 = machine_edx;
    if (t1 != 0u)
    {
        eax = t1;
        ecx = t2;
        edx = t3;
        goto L_100f93e1;
    }
    eax = t1;
L_100f93de: ;
    return eax & 0xffffff00u;
L_100f93e1: ;
    xi_st32(XI_PTR(unsigned char *, eax) + (4), (uint32_t)(arg1));
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
    ((uint32_t (*)(uint32_t, uint32_t, uint32_t))(uintptr_t)0x100fc4d0u)(eax, 8u, 0u);
    t4 = (XI_GLOBAL(uint32_t, 0x104dfd98u));
    xi_st32(XI_PTR(unsigned char *, t4) + (241304), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, t4) + (241308), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, t4) + (241312), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, t4) + (241316), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, t4) + (241320), (uint32_t)(0u));
    xi_st16(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104dfd98u))) + (241320), (uint16_t)((uint16_t)arg1));
    return 1u;
    return eax;
}
