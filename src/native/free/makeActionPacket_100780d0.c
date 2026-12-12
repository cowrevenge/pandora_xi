/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100780d0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "makeActionPacket_100780d0.h"

uint32_t makeActionPacket(unsigned char *self, uint32_t arg4, uint32_t arg5, uint32_t arg6, uint32_t arg7, uint32_t arg8, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_ecx, uint32_t *out_eax, uint32_t *out_ecx)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t ecx;
    uint32_t t1;
    uint32_t t2;
    const unsigned char *sp0 = pnx_sp0 + (0);
    *out_eax = arg8;
    *out_ecx = (uint32_t)(uintptr_t)(self);
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
    t1 = ((uint32_t (*)(uint32_t, uint32_t, uint32_t))(uintptr_t)0x100fc3c0u)(0x1au, arg8, 0u);
    t2 = in_ecx;
    if (t1 == 0u)
    {
        eax = t1;
        goto L_1007812c;
    }
    eax = t1;
    ecx = t2;
    xi_st16(XI_PTR(unsigned char *, eax) + (8), (uint16_t)((uint16_t)arg1));
    xi_st32(XI_PTR(unsigned char *, eax) + (4), (uint32_t)(arg2));
    xi_st16(XI_PTR(unsigned char *, eax) + (10), (uint16_t)((uint16_t)arg3));
    xi_st32(XI_PTR(unsigned char *, eax) + (12), (uint32_t)(arg4));
    xi_st32(XI_PTR(unsigned char *, eax) + (16), (uint32_t)(arg5));
    xi_st32(XI_PTR(unsigned char *, eax) + (20), (uint32_t)(arg6));
    xi_st32(XI_PTR(unsigned char *, eax) + (24), (uint32_t)(arg7));
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
    ((uint32_t (*)(uint32_t, uint32_t, uint32_t))(uintptr_t)0x100fc4d0u)(eax, 0x1cu, 0u);
    return 0u;
L_1007812c: ;
    return 0xffffffffu;
    return eax;
}
