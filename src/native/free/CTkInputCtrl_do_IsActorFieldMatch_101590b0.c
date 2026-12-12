/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101590b0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkInputCtrl_do_IsActorFieldMatch_101590b0.h"

uint32_t CTkInputCtrl_do_IsActorFieldMatch(unsigned char *self, uint32_t arg1, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_edx)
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
    uint32_t t5;
    const unsigned char *sp0 = pnx_sp0 + (0);
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-8)));
    t1 = ((uint32_t (*)(uint32_t))(uintptr_t)0x10159e10u)(arg1);
    t2 = machine_edx;
    if ((uint8_t)t1 != 0u)
    {
        edx = t2;
        goto L_1015970a;
    }
    eax = t1;
    edx = t2;
    *out_edx = edx;
    return eax;
L_1015970a: ;
    if (xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld32(XI_PTR(unsigned char *, arg1) + (0)) * 4u)) != 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld32(XI_PTR(unsigned char *, arg1) + (0)) * 4u));
        goto L_1015971e;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld32(XI_PTR(unsigned char *, arg1) + (0)) * 4u));
    *out_edx = edx;
    return eax & 0xffffff00u;
L_1015971e: ;
    t3 = xi_ld32(XI_PTR(unsigned char *, eax) + (160));
    *out_edx = edx;
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
    t4 = ((uint32_t (*)(uint32_t))(uintptr_t)0x10159660u)(t3);
    t5 = machine_edx;
    *out_edx = t5;
    return t4;
    return eax;
}
