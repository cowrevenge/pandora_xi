/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10226b20.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "KaLBoxNormalDraw_10226b20.h"

void KaLBoxNormalDraw(unsigned char *self, uint32_t arg_0x4, uint32_t arg_0x8, uint32_t *out_edx)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    if (xi_ld32(self + (100)) == 0u) goto L_10226b58;
    eax = xi_ld32(self + (100));
    if (eax == 1u) goto L_10226b43;
    eax = eax - 1u;
    if (eax != 1u)
    {
        eax = eax - 1u;
        goto L_10226b6d;
    }
    t1 = arg_0x8;
    t2 = arg_0x4;
    arg_0x8 = (uint32_t)(t1);
    arg_0x4 = (uint32_t)(t2);
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    *out_edx = t2;
    ((void (*)(uint32_t, uint32_t, uint32_t))(uintptr_t)0x10226ae0u)(t1, (uint32_t)(uintptr_t)(self), t2); return;
L_10226b43: ;
    t3 = arg_0x8;
    t4 = arg_0x4;
    arg_0x8 = (uint32_t)(t3);
    arg_0x4 = (uint32_t)(t4);
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    *out_edx = t4;
    ((void (*)(uint32_t, uint32_t, uint32_t))(uintptr_t)0x10226a70u)(t3, (uint32_t)(uintptr_t)(self), t4); return;
L_10226b58: ;
    t5 = arg_0x8;
    t6 = arg_0x4;
    arg_0x8 = (uint32_t)(t5);
    arg_0x4 = (uint32_t)(t6);
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    *out_edx = t6;
    ((void (*)(uint32_t, uint32_t, uint32_t))(uintptr_t)0x102269a0u)(t5, (uint32_t)(uintptr_t)(self), t6); return;
L_10226b6d: ;
    return;
}
