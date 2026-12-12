/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100eb5e0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "send_0x037_item_use_100eb5e0.h"

uint32_t send_0x037_item_use(unsigned char *self, uint32_t arg4, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_ecx, uint32_t *out_eax, uint32_t *out_ecx)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t ecx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    const unsigned char *sp0 = pnx_sp0 + (0);
    if ((XI_GLOBAL(uint32_t, 0x104dfd98u)) == 0u)
    {
        eax = (XI_GLOBAL(uint32_t, 0x104dfd98u));
        goto L_100eb5fb;
    }
    eax = (XI_GLOBAL(uint32_t, 0x104dfd98u));
    *out_eax = eax;
    *out_ecx = (uint32_t)(uintptr_t)(self);
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    t1 = ((uint32_t (*)(uint32_t, uint32_t, uint32_t))(uintptr_t)0x100fc3c0u)(0x37u, 0u, 0u);
    t2 = in_ecx;
    if (t1 != 0u)
    {
        eax = t1;
        ecx = t2;
        goto L_100eb5fe;
    }
    eax = t1;
L_100eb5fb: ;
    return eax & 0xffffff00u;
L_100eb5fe: ;
    xi_st32(XI_PTR(unsigned char *, eax) + (4), (uint32_t)(arg2));
    xi_st16(XI_PTR(unsigned char *, eax) + (12), (uint16_t)((uint16_t)arg3));
    xi_st8(XI_PTR(unsigned char *, eax) + (14), (uint8_t)((uint8_t)arg1));
    xi_st32(XI_PTR(unsigned char *, eax) + (16), (uint32_t)((uint8_t)arg4));
    xi_st32(XI_PTR(unsigned char *, eax) + (8), (uint32_t)(0u));
    *out_eax = eax;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    t3 = ((uint32_t (*)(uint32_t, uint32_t, uint32_t))(uintptr_t)0x100fc4d0u)(eax, 0x14u, 0u);
    return (t3 & 0xffffff00u) | 1u;
    return eax;
}
