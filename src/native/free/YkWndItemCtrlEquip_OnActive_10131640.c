/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10131640.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndItemCtrlEquip_OnActive_10131640.h"

void YkWndItemCtrlEquip_OnActive(unsigned char *self, uint32_t in_edx, uint32_t arg_0x4, uint32_t *out_edx)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    if ((uint8_t)arg_0x4 == 0u) goto L_1013166c;
    eax = (uint8_t)arg_0x4;
    if (eax != 1u)
    {
        eax = eax - 1u;
        goto L_10131675;
    }
    t1 = (XI_GLOBAL(uint32_t, 0x1057876cu));
    arg_0x4 = (uint32_t)(1u);
    t2 = xi_ld8(XI_PTR(unsigned char *, t1) + (116));
    xi_st8(XI_PTR(unsigned char *, t1) + (116), (uint8_t)((uint8_t)(t2 | 1u)));
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    *out_edx = (in_edx & 0xffffff00u) | t2 | 1u;
    ((void)pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(self + (0))) + (76))), 0x10u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(xi_ld32(self + (0)))), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), (uint32_t)(uintptr_t)((in_edx & 0xffffff00u) | t2 | 1u))); return;
L_1013166c: ;
    t3 = (XI_GLOBAL(uint32_t, 0x1057876cu));
    xi_st8(XI_PTR(unsigned char *, t3) + (116), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, t3) + (116)) & 0xfeu));
    eax = t3;
L_10131675: ;
    return;
}
